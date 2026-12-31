CC = g++

CFLAGS = -c -Wall
LDFLAGS =

SOURCES = main.cpp Animal.cpp Dog.cpp
OBJECTS = $(SOURCES:.cpp=.o)

EXECUTABLE = animal

all: $(SOURCES) $(EXECUTABLE)

.cpp.o:
	$(CC) $(CFLAGS) $< -o $@

$(EXECUTABLE): $(OBJECTS)
	$(CC) $(LDFLAGS) -o $@ $^

clean:
	rm -rf *.o $(EXECUTABLE) 

install:
	./$(EXECUTABLE)