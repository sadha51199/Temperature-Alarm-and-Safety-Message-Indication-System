#include"header.h"
int main(){
    float adc_value;
    char msg[50];
	LCD_INIT();   
    SPI0_Init();
    IODIR0 |= BUZZER | LED;
    IOSET0 |= BUZZER | LED;
    UART0_CONFIG();
    UART0_STRING("System Ready\r\n");
	LCD_STRING("System Ready");	
    while(1) {
		LCD_CMD(0x01);
		LCD_CMD(0x80);
    	LCD_STRING("TEMPERATUR");
        adc_value = Read_ADC_MCP3204(0);
		LCD_CMD(0xc0);
		LCD_FLOAT(adc_value);
		LCD_CMD(0xc6);
		LCD_DATA('C');		    
	     if(adc_value > TEMP) {
            sprintf(msg, "FIRE ALERT! Temp: %.2f C\r\n",adc_value);
            GSM_SendSMS("+919698309987", msg);   
            IOCLR0 |= BUZZER | LED;
			delay_ms(2000);
			LCD_CMD(0xc0);
			LCD_STRING("      ");
        }
    }
}
