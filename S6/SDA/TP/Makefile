CFLAGS = -Wall -Wextra -MMD -MP

all: build/alloc build/lists build/trees

alloc: build/alloc
	./build/alloc

lists: build/lists
	./build/lists

trees: build/trees
	./build/trees

build/%: build/%.o | build
	gcc $(CFLAGS) $< -o $@

build/%.o: %.c | build
	gcc $(CFLAGS) -c -o $@ $<

build:
	mkdir -p build

clean:
	rm -rf build

-include $(wildcard build/*.d)

.PHONY: clean

