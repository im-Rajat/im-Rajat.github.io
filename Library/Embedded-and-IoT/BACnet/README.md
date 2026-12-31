# BACnet


### Integrating Bacnet

```sh
export BACNET_BBMD_ADDRESS=192.168.0.10
export BACNET_BBMD_PORT=47808
sudo tcpdump -a -n udp port 47809 -X
```

```
System information as of Mon Aug 10 05:58:51 UTC 2020

  System load:  0.04              Processes:              102
  Usage of /:   46.3% of 7.69GB   Users logged in:        1
  Memory usage: 29%               IP address for eth0:    172.31.20.221
  Swap usage:   0%                IP address for docker0: 172.17.0.1
```

`scp -r -i C:\Users\rajat\Downloads\ubuntu18.pem ./folder_name ubuntu@3.14.153.69:/home/ubuntu`

`ssh -i "ubuntu18.pem" ubuntu@ec2-18-224-171-177.us-east-2.compute.amazonaws.com`

```sh
Local (aws emulation)
set BACNET_IP_PORT=47811
./bacserv 11
```

```sh
PS1=$
PROMPT_COMMAND=
echo -en "\033]0;Title\a"
```

```sh
Changing Terminal Title :-

PS1=$
PROMPT_COMMAND=
echo -en "\033]0;AWS\a"


tput setab 6
```

```sh
Client :-
export BACNET_SSL_IP_ADDRESS=192.168.0.30
export BACNET_SSL_PORT=443
export BACNET_FAILOVER_SSL_IP_ADDRESS=192.168.0.30
export BACNET_FAILOVER_SSL_PORT=448

Server:-
export BACNET_SSL_PORT=446
export BACNET_HUB_SSL_IP_ADDRESS=192.168.100.3
export BACNET_HUB_SSL_PORT=455
export BACNET_FAILOVER_HUB_SSL_IP_ADDRESS=192.168.100.3
export BACNET_FAILOVER_HUB_SSL_PORT=456 
```

### ModBus - BACnet Bridge

```sh
./autogen.sh: 10: ./autogen.sh: autoreconf: not found #804

It looks like you have not installed the autoreconf package
sudo apt-get install dh-autoreconf

C:\Users\rajatkumar\Downloads\cygwin64\bin

lcov --capture --directory project-dir --output-file coverage.info

genhtml coverage.info --output-directory out
```



