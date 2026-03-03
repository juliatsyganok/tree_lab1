CC = gcc
CFLAGS = -Werror

all: tree

tree: main.o tree.o
	$(CC) main.o tree.o -o tree

main.o: main.c tree.h
	$(CC) $(CFLAGS) -c main.c -o main.o

tree.o: tree.c tree.h
	$(CC) $(CFLAGS) -c tree.c -o tree.o

run: tree
	./tree

clean:
	rm -f *.o tree

.PHONY: all run clean