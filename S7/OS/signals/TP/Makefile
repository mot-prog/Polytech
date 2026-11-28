CC = gcc
CC-FLAGS = -Wall -Wextra -Werror

TARGET = perdu.o oups.o ex2.o ex3.o ex4.o ex5.o

all: $(TARGET)

perdu.o:ex1.c
	$(CC) $(CC-FLAGS) -o $@ $< -DMSG='"\nperdu\n"'

oups.o:ex1.c
	$(CC) $(CC-FLAGS) -o $@ $< -DMSG='"\noups, encore perdu\n"'

ex2.o:ex2.c
	$(CC) $(CC-FLAGS) -o $@ $<
ex3.o:ex3.c
	$(CC) $(CC-FLAGS) -o $@ $<
ex4.o:ex4.c
	$(CC) $(CC-FLAGS) -o $@ $<
ex5.o:ex5.c
	$(CC) $(CC-FLAGS) -o $@ $<

clean:
	rm -rf $(TARGET)
