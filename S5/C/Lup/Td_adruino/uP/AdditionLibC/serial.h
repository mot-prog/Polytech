/** Definitions for serial port **/

void serial_init(int speed);
void stdio_init(int speed);
char serial_get(void);
void serial_put(char c);
void serial_print(char *s);
