CC      := gcc
CFLAGS  := -Wall -Wextra -std=c11 -O2 -Iinclude
SRC     := $(wildcard src/*.c)
OBJ     := $(SRC:.c=.o)
TARGET  := textdiff

.PHONY: all clean test

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^

src/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@

test: $(TARGET)
	@echo "Chua co test. Them test vao thu muc tests/."

clean:
	rm -f $(OBJ) $(TARGET)
