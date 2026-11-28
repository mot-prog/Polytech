CC = gcc
CC-FLAGS = -Wall -Werror -Wextra

TARGET = ex1.o ex2.o ex3.o

all: $(TARGET)

ex1.o:ex1.c
	$(CC) $(CC-FLAGS) -o $@ $<
ex2.o:ex2.c
	$(CC) $(CC-FLAGS) -o $@ $<
ex3.o:ex3.c
	$(CC) $(CC-FLAGS) -o $@ $<

clean:
	rm -rf $(TARGET)
