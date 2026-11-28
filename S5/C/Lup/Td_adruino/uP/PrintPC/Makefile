MCU = atmega328p
FCPU = 16000000

CC = avr-gcc
LD = avr-gcc
FLAGS = -mmcu=$(MCU)
CFLAGS = -Wall $(FLAGS) -DF_CPU=$(FCPU)
LDFLAGS = $(FLAGS)

DUDE = avrdude
PROTOCOL = arduino	# stk500  / stk500v1 / stk500v2
SPEED = 115200		# 57600   / 115200   / 115200
SERIAL = /dev/ttyACM0	# ttyUSB0 / ttyACM0  / 115200

TARGET = main
SOURCES = $(wildcard *.c)
OBJECTS = $(SOURCES:.c=.o)

all: $(TARGET).hex

clean:
	rm -f *.o $(TARGET).hex $(TARGET)

$(TARGET): $(OBJECTS)

$(TARGET).hex: $(TARGET)
	avr-strip -w -N .Loc* $(TARGET)
	avr-objcopy -j .text -j .data -O ihex $(TARGET) $(TARGET).hex

upload: $(TARGET).hex
	stty -F $(SERIAL) hupcl
	$(DUDE) -F -v -p $(MCU) -c $(PROTOCOL) -b $(SPEED) -P $(SERIAL) -U flash:w:$(TARGET).hex

size: $(TARGET)
	avr-size --format=avr --mcu=$(MCU) $(TARGET)
