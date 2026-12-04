
CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -Isrc

SRC = src/main.c src/heap.c
TARGET = min_heap

ifeq ($(OS),Windows_NT)
    TARGET = min_heap.exe
endif

all: $(TARGET)

$(TARGET): $(SRC) src/heap.h
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all run clean
