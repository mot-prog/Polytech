run:build/main 
	./build/main
build/%.o: %.c | build
	gcc -Wall -Wextra -c -o $@ $< 

build/main: build/nba_season.o build/main.o | build
	gcc $^ -o $@

build/main.o: nba_season.h

build: 
	mkdir -p build

.PHONY: run
