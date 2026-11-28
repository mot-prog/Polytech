run:main 
	./main 

%.o: %.c
	gcc -Wall -Wextra -c -o $@ $< 

main: main.o alea.o lexicon.o
	gcc $^ -o $@


.PHONY: run
