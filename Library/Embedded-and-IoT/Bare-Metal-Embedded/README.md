# Bare Metal Embedded

Following : [Bare metal embedded](https://www.youtube.com/playlist?list=PLERTijJOmYrDiiWd10iRHY0VRHdJwUH4g)  
YouTube Channel : https://www.youtube.com/channel/UCa1REBV9hyrzGp2mjJCagBg/videos



## Understanding Hex Files

```
:BBaaAATTDDCC
```
BB contains the number of data bytes on the line.
aaAA is the address in memory where the bytes will be stored. This number is actually doubled, which I’ll cover in a bit. Also, the lower byte is first (aa) followed by the upper byte (AA).

TT is the data type:
- `00` - means program data.
- `01` - means End of File (EOF).
- `04` - means extended address. It indicates the data value is the upper 16 bits of the address.

DD represents actual data bytes containing the machine code that your program created. There can be numerous bytes in one line. The BB value indicates how many bytes are included in the line.

CC is the calculated checksum value for error monitoring. It’s a 2's-complement calculation of:

```
BB + AAAA + TT + DD
```

### Example Hex Record

```
:100000000C9434000C943E000C943E000C943E0082
```

- `10` - Number of bytes on the line (16 bytes).
- `0010` - Memory address to place the bytes (but its value was multiplied by 2). Normally, we would divide the address by 2, but in this case:
  
  ```
  0010 / 2 = 0005
  ```
  
  So, the address is `0005`.
- `00` - Means program data.
- `0C94` - The first two data bytes. Since the lower byte is first, this translates to `940C` hex.

This byte is followed by 14 more:

```
003E
940C
0040
940C
003E
940C
003E
```

- `66` - The 2's complement checksum.

### Additional Hex Records

```
:100010000C943E000C9440000C943E000C943E0066
:100020000C943E000C943E000C943E000C943E0058
:100030000C943E000C943E000C943E000C943E0048
:100040000C943E000C943E000C943E000C943E0038
:100050000C943E000C943E000C943E000C943E0028
:100060000C943E000C943E0011241FBECFEFD8E04C
:10007000DEBFCDBF0E9446000C9455000C940000DA
:100080004A9B02C02D9818952D9AFDCF259A52981B
:100090005A9A80916D00846080936D008091680011
:0E00A0008460809368007894FFCFF894FFCFBF
:00000001FF
```



## 1) Bare metal embedded lecture-1: Build process

### Section Deliverables

- Toolchain installation
- Understand compiling a `C` program for an embedded target without using an IDE
- Writing microcontroller startup file for STM32F4 MCU
- Writing your own `C` startup code (code which runs before `main()`)
- Understanding different sections of the relocatable object file (`.o` files)
- Writing linker script file from scratch and understanding section placements
- Linking multiple `.o` files using linker script and generating application executable (`.elf`, `bin`, `hex`)
- Loading the final executable on the target using OpenOCD and GDB client

Process:  
<img src="images/build_process_1.png" alt="Build Process 1" width="500">

<img src="images/build_process_2.png" alt="Build Process 2" width="500">

### What is cross compilation?  
Cross-compilation is a process in which the cross-toolchain runs on the host machine (PC) and creates executables that run on a different machine (ARM).

<img src="images/build_process_3.png" alt="Build Process 3" width="500">

1st Stage :-

<img src="images/stage_1.png" alt="Stage 1" width="500">

<img src="images/stage_2.png" alt="Stage 2" width="500">

<img src="images/stage_3.png" alt="Stage 3" width="500">

<img src="images/stage_4.png" alt="Stage 4" width="500">

<img src="images/stage_4.png" alt="Stage 5" width="500">


### Commands:
```sh
# This is just for compilation, there is no linking :- (We have stopped linking using -c)
arm-none-eabi-gcc -c -mcpu=cortex-m4 -mthumb main.c -o main.o

# If we want to just create assembly file, stop compilation at code generator state .s file then we can use -S instead of -c
arm-none-eabi-gcc -S -mcpu=cortex-m4 -mthumb main.c -o main.s
```



## 2) Bare metal embedded lecture-2: Makefile and analyzing relocatable obj file

### Simple Makefile

```make
CC=arm-none-eabi-gcc
MACH=cortex-m4
CFLAGS= -c -mcpu=$(MACH) -mthumb -std=gnu11 -O0

main.o: main.c
	$(CC) $(CFLAGS) -o $@ $^

# We can run Makefile using make command
```

### Analyzing `.o` Files (Relocatable Object Files)

- `main.o` is in ELF format (Executable and Linkable Format).
- ELF is a standard file format for object files and executable files when you use GCC.
- A file format standard describes a way of organizing various elements (data, read-only data, code, uninitialized data, etc.) of a program in different sections.

<img src="images/relocatable_object_files.png" alt="Relocatable object files" width=500>

### Analyze Object file :

```sh
arm-none-eabi-objdump -h main.o 
arm-none-eabi-objdump -d main.o > main_log
arm-none-eabi-objdump -s main.o
arm-none-eabi-objdump -D main.o > main_log    # to get disassembly of all the sections
```



## 3) Bare metal embedded lecture-3: Writing MCU startup file from scratch 

### Importance of Start-up File

- The startup file is responsible for setting up the right environment for the main user code to run.
- Code written in the startup file runs before `main()`. So, you can say the startup file calls `main()`.
- Some parts of the startup code file are target (Processor) dependent.
- Startup code takes care of vector table placement in code memory as required by the ARM Cortex-Mx processor.
- Startup code may also take care of stack reinitialization.
- Startup code is responsible for `.data`, `.bss` section initialization in main memory.

### Start-up File

1. Create a vector table for your microcontroller. Vector tables are MCU specific.
2. Write a start-up code which initializes `.data` and `.bss` section in SRAM.
3. Call `main()`.

Our own created data will do to data section, we need to instruct the compiler not to put this data in data section, rather in a different section (called user-defined section):

#### Defining a Custom Section in Code

`section ("section-name")`

Normally, the compiler places the objects it generates in sections like `.data` and `.bss`. Sometimes, however, additional sections are needed, or certain variables must appear in specific sections, such as for mapping to special hardware. The `section` attribute specifies that a variable (or function) resides in a particular section.

For example, the following program uses several specific section names:

```c
struct duart a __attribute__ ((section ("DUART_A"))) = { 0 };
struct duart b __attribute__ ((section ("DUART_B"))) = { 0 };
char stack[10000] __attribute__ ((section ("STACK"))) = { 0 };
int init_data __attribute__ ((section ("INITDATA"))); 
```

To check created section:-    (file_name = stm32_startup.c)  
`arm-none-eabi-objdump -h stm32_startup.o`

### Function Attribute: Weak and Alias

#### Weak
- Allows the programmer to override an already defined weak function (dummy) with the same function name.

#### Alias
- Allows the programmer to give an alias name for a function.


Reset handler is the first function which gets executed whenever the processor undergoes rest. Will write code in reset handler of startup code which initializes .data and .bss section in SRAM.



## 4) Bare metal embedded lecture-4: Writing linker scripts and section placement

### Linker Scripts
- A linker script is a text file that explains how different sections of object files should be merged to create an output file.
- Linker and locator combination assigns unique absolute addresses to different sections of the output file by referring to address information mentioned in the linker script.
- A linker script also includes the code and data memory address and size information.
- Linker scripts are written using the GNU linker command language.
- The GNU linker script has the file extension `.ld`.
- You must supply the linker script at the linking phase to the linker using the `-T` option.

### Linker Script Commands
- `ENTRY`
- `MEMORY`
- `SECTIONS`
- `KEEP`
- `ALIGN`
- `AT>`

### ENTRY Command
- This command is used to set the **entry point address** information in the header of the final ELF file generated.

#### Syntax:
```c
Entry(_symbol_name_)
Entry(Reset_Handler)
```

### Memory Command

- This command allows you to describe the different memories present in the target and their start address and size information.

#### Syntax
<img src="images/memory_command_syntax.png" alt="Memory command syntax" width=500>

#### MEMORY
```
{
    FLASH(rx):ORIGIN=0x08000000, LENGTH=1024K
    SRAM1(rwx):ORIGIN=0x20000000, LENGTH=116K
    SRAM2(rwx):ORIGIN=0x20000000+116K-4, LENGTH=16K
}
```

### Sections Command

- The `SECTIONS` command is used to create different output sections in the final ELF executable generated.

#### Example Syntax:
```c
/* Sections */
SECTIONS
{
    /* This section should include .text section of all input files */
    .text :
    {
        // merge all .isr_vector section of all input files
        // merge all .text section of all input files
        // merge all .rodata section of all input files
    }> (vma) AT>(lma)

    /* This section should include .data section of all input files */
    .data :
    {
        // here merge all .data section of all input files
    }> (vma) AT>(lma)
}

// Practical Example:
SECTIONS
{
    .text : 
    {
        *(.isr_vector)
        *(.text)
        *(.rodata)
    }> FLASH

    .data
    {
        *(.data)
    }> SRAM AT> FLASH

    .bss
    {
        *(.bss)
    }> SRAM
}
```

### Location Counter (.)

- This is a special linker symbol denoted by a dot `.`.
- This symbol is called **"location counter"** since the linker automatically updates this symbol with location (address) information.

<img src="images/linker_script_symbol.png" alt="Linker script symbol" width=500>

<img src="images/data_section_to_ram.png" alt=".Data section to RAM" width=500>

A symbol is the name given for an address.

### Linker Script

```sh
ENTRY(Rest_Handler)

MEMORY
{
    FLASH(rx):ORIGIN=0x08000000, LENGTH=1024K
    SRAM(rwx):ORIGIN=0x20000000, LENGTH=128K
}

SECTIONS
{
    .text : 
    {
        *(.isr_vector)
        *(.text)
        *(.rodata)
        _etext = .;
    }> FLASH

    .data
    {
        _sdata = .;
        *(.data)
        _edata - .;
    }> SRAM AT> FLASH

    .bss
    {
        _sbss = .;
        *(.bss)
        _ebss = .;
    }> SRAM
}
```

### Commands

```sh
make clean
make all
arm-none-eabi-gcc -nostdlib -T stm32_ls.ld *.o -o final.elf
arm-none-eabi-objdump -h final.elf
```


## 6) Bare metal embedded lecture-6: Downloading and debugging executable

### Downloading and debugging executable
<img src="images/flash.png" alt="Downloading and debugging executable" width=500>

### Downloading executable to Target
<img src="images/target.png" alt="Downloading executable to Target" width=500>


### OpenOCD (Open On Chip Debugger)

- The Open On-Chip Debugger (OpenOCD) aims to provide debugging, in-system programming, and boundary-scan testing for embedded target devices.
- It is **free** and open-source host application that allows you to program, debug, and analyze your applications using GDB.
- It supports various target boards based on different processor architectures.
- OpenOCD currently supports many types of debug adapters: USB-based, parallel port-based, and other standalone boxes that run OpenOCD internally.
- **GDB Debug:** It allows ARM7 (ARM7TDMI and ARM720t), ARM9 (ARM920T, ARM922T, ARM926EJ-S, ARM966E-S), XScale (PXA25x, IXP42x), Cortex-M3 (Stellaris LM3, ST STM32, and Energy Micro EFM32) and Intel Quark (x10xx) based cores to be debugged via the GDB protocol.
- **Flash Programming:** Flash writing is supported for external CFI-compatible NOR flashes (Intel and AMD/Spansion command set) and several internal flashes (LPC1700, LPC1800, LPC2000, LPC4300, AT91SAM7, AT91SAM3U, STR7x, STR9x, LM3, STM32x, and EFM32). Preliminary support for various NAND flash controllers (LPC3180, Orion, S3C24xx, more) is included.

### Programming Adapters

- Programming adapters are used to get access to the debug interface of the target with native protocol signaling such as SWD or JTAG since the **HOST doesn’t support such interfaces**.
- It does protocol conversion. For example, commands and messages coming from the host application in the form of USB packets will be converted to equivalent debug interface signaling (SWD or JTAG) and vice versa.
- Mainly, debug adapters help you to **download and debug the code**.
- Some advanced debug adapters will also help you to capture trace events, such as **on-the-fly instruction trace and profiling information**.


**How does code get downloaded into the internal flash of the microcontroller?:-**
<img src="images/internal_flash.png" alt="Downloaded into the internal flash of the microcontroller" width="500">


- Openocd

- https://openocd.org/pages/getting-openocd.html
- https://github.com/xpack-dev-tools/openocd-xpack/releases
- https://github.com/ilg-archived/openocd/releases



## Bare Metal Embedded on Arduino :

https://baremetalmicro.com/tutorial_avr_digital_io/index.html

### Introduction:- (Blink LED)

- https://create.arduino.cc/projecthub/milanistef/introduction-to-bare-metal-programming-in-arduino-uno-f3e2b4  
- https://maker.pro/arduino/tutorial/introduction-to-bare-metal-programming-for-arduino  
- https://medium.com/geekculture/avr-c-for-arduino-uno-6118bbf3a951  

### Interrupts:-

- https://baremetalmicro.com/tutorial_avr_digital_io/06-Pin-Change-Interrupts.html  
- https://baremetalmicro.com/tutorial_avr_digital_io/07-External-Interrupts.html  
**Interrupts 🔴 ATmega328P Programming #6 AVR microcontroller with Atmel Studio**  
- https://forum.arduino.cc/t/solved-int0-external-interrupt-register-based-approach-leonardo/291414  
- https://www.arxterra.com/10-atmega328p-interrupts/  

- http://www.elproducts.com/understanding-hex-files.html  

### UART :-

- http://www.rjhcoding.com/avrc-uart.php  
- https://www.xanthium.in/how-to-avr-atmega328p-microcontroller-usart-uart-embedded-programming-avrgcc  
- https://embedds.com/programming-avr-usart-with-avr-gcc-part-1/  
- https://embedds.com/programming-avr-usart-with-avr-gcc-part-2/  



## Miscellaneous
1. Try same code with rising/falling edge
2. Explanation of ISR
3. Analyse the hex binary
4. Create a binary and understand the difference between hex and binary file

#### Commands
```sh
avr-objcopy -O binary -R .eeprom interrupts_external interrupts_external.bin

# Compilation Options
-S                       Compile only; do not assemble or link.
-c                       Compile and assemble, but do not link.
-o <file>                Place the output into <file>.

# Example Compilation Command
avr-gcc  -Os -DF_CPU=16000000UL -mmcu=atmega328p -S -o interrupts_external.s interrupts_external.c

# Check Size
du -shc /var/*
```
