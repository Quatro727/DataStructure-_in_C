CC=gcc
CFLAGS=-g -Wall
OBJS=test_lpt.o heap.o
TARGET=test_lpt

$(TARGET): $(OBJS)
			 $(CC) -o $@ $(OBJS)

test_lpt.o: test_lpt.c heap.h
heap.o: heap.c heap.h

clean:
	rm -f *.o
	rm -f $(TARGET)
