#include <stdio.h>
#include <stdlib.h>

class Packet
{
    private:
        int sqn_num = 0;
    public:
    bool createPacket(const char *data, int dataLen, char * packet, int * packetLen)
    {
        memset(packet, 0, (*packetLen)*sizeof(*packet)); 

        int header = 2 + 4 + 2;
        int checksum = 4;
        int packet_length = header + dataLen + checksum;
        *packetLen = packet_length;     // updating packet size

        if(packet_length > 100)
        {
            return false;
        }

        packet[0] = 0x02;
        packet[1] = 0x02;

        sqn_num++;
        packet[2] = (sqn_num & 0xF000) >> 12;
        packet[3] = (sqn_num & 0xF00) >> 8;
        packet[4] = (sqn_num & 0xF0) >> 4;
        packet[5] = (sqn_num & 0x0F);
        packet[6] = (dataLen & 0xF0) >> 4;
        packet[7] = (dataLen & 0x0F);

        int i, j;
        for(i = 8, j = 0; i < 8 + dataLen; i++, j++)
        {
            packet[i] = data[j];
        }
        
        uint32_t const checksum_data = crc32.calc((uint8_t const *)packet, 5 + dataLen);

        packet[i] = (checksum_data & 0xF000) >> 12;
        packet[i + 1] = (checksum_data & 0xF00) >> 8;
        packet[i + 2] = (checksum_data & 0xF0) >> 4;
        packet[i + 3] = (checksum_data & 0x0F);
        
        return true;
    }
};