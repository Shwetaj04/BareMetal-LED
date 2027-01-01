
CC = arm-none-eabi-gcc

CFLAGS = -mcpu=cortex-m4 -mthumb \
         -ffreestanding -nostdlib \
         -Wall -Wextra -O0

LDFLAGS = -T linker.ld -nostdlib

all: led.elf

led.elf: main.o startup.o
	$(CC) $(CFLAGS) $(LDFLAGS) main.o startup.o -o led.elf

main.o: main.c
	$(CC) $(CFLAGS) -c main.c -o main.o

startup.o: startup.s
	$(CC) $(CFLAGS) -c startup.s -o startup.o

clean:
	del /Q *.o *.elf 2>NUL
