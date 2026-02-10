#define CS     (1<<7)
float Read_ADC_MCP3204(unsigned char channel) {
    
    unsigned char hByte,lByte;
	unsigned int adcVal = 0;

    IOCLR0=CS;  

    SPI0(0x06);
    hByte=SPI0(channel<<6);
    lByte=SPI0(0x00);                        
    IOSET0=CS;  

    adcVal=((hByte&0x0f)<<8)|lByte;

  return ( ((adcVal*3.3)/4096)*100);
}

