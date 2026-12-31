Compile-

gcc -Wall -o ssl-server ssl-server.c -L/usr/lib -lssl -lcrypto

gcc -Wall -o ssl-client ssl-client.c -L/usr/lib -lssl -lcrypto


Run Command in Terminal-

$sudo ./ssl-server port
For example: 
$sudo ./ssl-server 443


in another terminal- Run Client 
$./ssl-client serverip port 
For example: 
$./ssl-client 192.168.43.101 443 


To generate the key and certificate use:
openssl req -x509 -nodes -days 365 -newkey rsa:2048 -keyout certi.pem -out certi.pem


References for study are :
https://www.hackanons.com/2018/09/full-duplex-encrypted-chat-server-using.html
http://h30266.www3.hpe.com/odl/axpos/opsys/vmsos84/BA554_90007/ch05.html?btnNext=next%A0%BB
https://sandilands.info/sgordon/https-and-certificates-with-apache-openssl-tcpdump



