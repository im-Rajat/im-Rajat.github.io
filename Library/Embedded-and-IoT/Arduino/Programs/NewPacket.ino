#include <Arduino_CRC32.h>
Arduino_CRC32 crc32;
#include <AUnit.h>
using namespace aunit;

#include "createPacket.h"


void setup()
{
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop()
{
  // put your main code here, to run repeatedly:
    int dataLen = 5;
    char data[dataLen];

    data[0] = 'a';
    data[1] = 'b';
    data[2] = 'c';
    data[3] = 'd';
    data[4] = 'e';

    int packetLen = 100;    // assuming maximum packet size
    char packet[packetLen];

    bool success;

    Packet p1;
    /*for (int j = 0; j < 1000; j++)
    {
        success = p1.createPacket(data, dataLen, packet, &packetLen);

        if(success == true)
        {
//            Serial.println("Sequence Number + 1");
            for(int i = 0; i < packetLen; i++)
            {
                printf("%x ", packet[i]);
                Serial.print(packet[i], HEX);
                Serial.print(" ");
            }
            Serial.print("\n");
            delay(1000);
        }
        else
        {
            printf("Create Packet is Unsuccessful\n");
            Serial.print("Create Packet is Unsuccessful\n");
        }
    }*/
    
    TestRunner::run();

}

test(packetCreated)
{
    int dataLen = 5;
    char data[dataLen];

    data[0] = 'a';
    data[1] = 'b';
    data[2] = 'c';
    data[3] = 'd';
    data[4] = 'e';

    int packetLen = 100;    // assuming maximum packet size
    char packet[packetLen];

    bool success;

    Packet p1;
    
    assertEqual(p1.createPacket(data, dataLen, packet, &packetLen), true);
}

test(packetNotCreated)
{
    int dataLen = 100;
    char data[dataLen];

    data[0] = 'a';
    data[1] = 'b';
    data[2] = 'c';
    data[3] = 'd';
    data[4] = 'e';

    int packetLen = 100;    // assuming maximum packet size
    char packet[packetLen];

    bool success;

    Packet p1;
    
    assertEqual(p1.createPacket(data, dataLen, packet, &packetLen), false);
}
