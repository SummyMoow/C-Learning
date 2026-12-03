/* 
   Location：第几位（1~8）
   Number  ：显示什么（0~15，对应 0~9 A~F）
   dot     ：0=不带点，1=带点
 */

unsigned char code SegCode[16] = {
        0x3F,0x06,0x5B,0x4F,0x66,0x6D,0x7D,0x07,0x7F,0x6F,0x77,0x7C,0x39,0x5E,0x79,0x71
    };
unsigned char code SegCodeDot[16] = {
        0xBF,0x86,0xDB,0xCF,0xE6,0xED,0xFD,0x87,0xFF,0xEF,0xF7,0xFC,0xB9,0xDE,0xF9,0xF1
    };

void Nixie(unsigned char Location, Number, dot){
    if (Location < 1 || Location > 8) return;
    if (Number >= 16) Number = 15;

    P0 = 0x00;                   

    switch(Location){            
        case 1: P2_4=1; P2_3=1; P2_2=1; break;
        case 2: P2_4=1; P2_3=1; P2_2=0; break;
        case 3: P2_4=1; P2_3=0; P2_2=1; break;
        case 4: P2_4=1; P2_3=0; P2_2=0; break;
        case 5: P2_4=0; P2_3=1; P2_2=1; break;
        case 6: P2_4=0; P2_3=1; P2_2=0; break;
        case 7: P2_4=0; P2_3=0; P2_2=1; break;
        case 8: P2_4=0; P2_3=0; P2_2=0; break;
    }

    if (!dot) P0 = SegCode[Number];
    else P0 = SegCodeDot[Number];
}