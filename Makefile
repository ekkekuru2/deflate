
CFLAGS = -Iinclude

encode: lib/main.o lib/encode.o
	gcc -o bin/encode lib/main.o lib/encode.o

lib/main.o: src/main.c
	gcc -c src/main.c -o lib/main.o $(CFLAGS)
lib/encode.o: src/encode.c
	gcc -c src/encode.c -o lib/encode.o $(CFLAGS)
