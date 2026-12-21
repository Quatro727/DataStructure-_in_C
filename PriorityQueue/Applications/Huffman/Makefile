CC=gcc
CFLAGS=-g -Wall
OBJS=test.o huffman.o
TARGET=test

$(TARGET): $(OBJS)
			 $(CC) -o $@ $(OBJS)

test.o: test.c huffman.h
huffman.o: huffman.c huffman.h

clean:
	rm -f *.o
	rm -f $(TARGET)
