//RTC_main
#include <LPC21xx.h>
extern void config_vic_for_uart0(void);
extern void en_uart0_interrupt(void);

extern volatile unsigned char temp[13];
extern volatile unsigned int count;
extern volatile unsigned int flag;

typedef unsigned char u8;

extern void uart0_init(unsigned int baud);
extern void uart0_tx(unsigned char data);
extern void uart0_tx_string(char *ptr);
extern void delay_ms(unsigned int ms);
extern void delay_sec(unsigned int sec);

extern void i2c_init(void);
extern void i2c_write(u8 sa, u8 mr, u8 data);
extern u8 i2c_read(u8 sa, u8 mr);