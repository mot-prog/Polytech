# run : main
# 	./main

# main.o: main.c
# 	gcc main.c -Wall -Wextra -o main.o -c

# ascii.o:ascii.c 
# 	gcc ascii.c -Wall -Wextra -o ascii.o -c

# main: main.o ascii.o alea.o
# 	gcc main.o ascii.o alea.o -o main

# alea.o: alea.c 
# 	gcc alea.c -Wall -Wextra -o alea.o -c
	
# .PHONY: run 

#plus rapide
run:main 
	./main
%.o: %.c
	gcc -Wall -Wextra -c -o $@ $< 

main: *.o
	gcc $^ -o $@

.PHONY: run
