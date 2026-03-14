#include<lpc214x.h>

int main(void)
{
       PINSEL0=5;
       U0LCR=0x83;
       U0DLM=0x00;
       U0DLL=97;
       U0LCR=0x03;
       while(1)
       {
              while(!(U0LSR & 0x20));
              U0THR='a';
       }
}
