CC = gcc
CFLAGS = -Wall -Wextra -pedantic -std=c11

TARGET = hash_table
SRC = hashing.c

all:
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

run:
	./$(TARGET)

clean:
	rm -f $(TARGET)
