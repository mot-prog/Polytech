CC      = gcc
CFLAGS  = -Wall -Wextra -g -MMD -MP -Iinc
TARGET  = build/datastats
SRCS = main.c stats.c io.c
OBJS = $(addprefix build/, $(SRCS:.c=.o))

run: $(TARGET) | build
	@echo "3 7 1 9 4" | $(TARGET)

valgrind: debug
	@echo "3 7 1 9 4" | valgrind --leak-check=full $(TARGET)

$(TARGET): $(OBJS) | build
	$(CC) $(OBJS) -o $@

build/%.o: %.c | build
	$(CC) $(CFLAGS) -c $< -o $@

build:
	mkdir -p build

clean:
	rm -rf build

-include $(wildcard build/*.d)

debug: CFLAGS += -O0 -DDEBUG -fsanitize=address
debug: $(TARGET)

release: CFLAGS += -O2 -DNDEBUG
release: $(TARGET)

.PHONY: clean
