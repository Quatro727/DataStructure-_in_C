CC=gcc
CFLAGS=-g -Wall
OBJS=test.o heap.o
TARGET=test

$(TARGET): $(OBJS)
	$(CC) -o $@ $(OBJS)

test.o: test.c heap.h
heap.o: heap.c heap.h

clean:
	rm -f *.o
	rm -f $(TARGET)
