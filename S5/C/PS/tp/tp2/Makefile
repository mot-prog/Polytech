all: exe

tp2.o: tp2.c
	gcc tp2.c -Wall -Wextra -o tp2.o -c 

quizz.o: quizz.c
	gcc quizz.c -Wall -Wextra -o quizz.o -c

tp2 : tp2.o quizz.o
	gcc quizz.o tp2.o -o tp2

exe: tp2
	./tp2

.PHONY: all exe
