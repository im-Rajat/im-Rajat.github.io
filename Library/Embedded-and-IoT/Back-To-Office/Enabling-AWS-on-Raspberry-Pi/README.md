# Enabling AWS on Raspberry Pi

### Tasks :-
- Requirement Understanding
- Installing AWS IoT Device SDK
- Application Creation

Hello,  
You now have access to the AWS Management Console for the account ending in --------

### Sign-in Details:
- **Sign-in URL:** https://12345678.signin.aws.amazon.com/console
- **User name:** Administrator
- **Password:** password
- Add User
- Success  
  
You successfully created the users shown below. You can view and download user security credentials.  

You can also email users instructions for signing in to the AWS Management Console. This is the last time these credentials will be available to download. However, you can create new credentials at any time.



## Audio Configuration

### Changing the Audio Output
1. Run the following command:
   ```sh
   sudo raspi-config
   ```
2. Select **Advanced Options** and press **Enter**.
3. Now select the option named **Audio** and press **Enter**.
4. Select **1 - Headphones** and press **Enter**.
5. Reboot.

### Installation

Run the following commands to install the required packages:
```sh
sudo apt-get install libasound2-dev
pip3 install simpleaudio
```

### Audio Python Code

```python
import simpleaudio as sa
wavFile = input("Enter a wav filename: ")

w_object = sa.WaveObject.from_wave_file(wavFile)
p_object = w_object.play()
```

### Reference

- https://www.raspberrypi.org/documentation/configuration/audio-config.md#:~:text=If%20your%20HDMI%20monitor%20or,output%20via%20the%20headphone%20jack
- https://linuxhint.com/play_sound_python/