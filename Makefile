run: src/main.c
	gcc -o target/main src/main.c
	./target/main

build: src/main.c
	gcc -o target/main src/main.c
