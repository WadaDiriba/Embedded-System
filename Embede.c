// this light smart system 

// Rewritten to compile as standard C on a host machine (no reg51.h required)


#include <reg51.h>

sbit s1=p1^2;
sbit s2=p1^3;
sbit s3=P1^4;


sbit l1=P2^4;
sbit l2=P2^5;
sbit l3=P2^6;


void delay(unsigned int ms){
    unsigned int i,j;

    for(i=0;i<ms;i++)

    for(j=0;j<1234;j++)
}

void main(){

    l1=0;
    l2=0;
    l3=0;

    while(1){

        l1=1;
        l2=0;
        l3=0;


    }

    else if( s2==0){
        l1=0;
        l2=1;
        l3=0



    }
    else if(s3==0){


        l1=0;
        l2=0;
        l3=1;

    }

    delay(300);

}


//Fire Alert System with LCD

//#include <reg51.h>
sbit RS=P1^0; 
sbit EN=P1^2;
sbit Sensor=P1^3;
sbit Buzzer=P3^0;

void delay() {
  unsigned int i;
  for(i=0;i<50000;i++);
}

void lcd(unsigned char d, bit rs) {
  P2 = d;
  RS = rs;
  EN = 1;
  delay();
  EN = 0;
}

void main() {
  lcd(0x38,0); lcd(0x0C,0); lcd(0x01,0);   // LCD init
  lcd(0x80,0);
  lcd('F',1); lcd('i',1); lcd('r',1); lcd('e',1);

  while(1) {
    if(Sensor) {
      Buzzer = 1;
      lcd(0xC0,0);
      lcd('A',1); lcd('l',1); lcd('e',1); lcd('r',1); lcd('t',1);
    } else {
      Buzzer = 0;
    }
  }
}

// 7 segment display C programme

void delay(unsigned int t)
{
    unsigned int i, j;
    for(i = 0; i < t; i++)
        for(j = 0; j < 1275; j++);
}

// Common Anode values (LOW turns ON segment)
unsigned char digit[10] = {
    0xC0, // 0
    0xF9, // 1
    0xA4, // 2
    0xB0, // 3
    0x99, // 4
    0x92, // 5
    0x82, // 6
    0xF8, // 7
    0x80, // 8
    0x90  // 9
};

void main()
{
    unsigned char i;
    while(1)
    {
        for(i = 0; i < 10; i++)
        {
            P1 = digit[i];   // Send data to 7-segment
            delay(500);      // Delay
        }
    }
}




