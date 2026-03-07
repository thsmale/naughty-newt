FILE_NAME = main.c
all: naught-newt

program: $(FILE_NAME)
	gcc $(FILE_NAME) -l newt -o naughty-newt

run: program
	./naughty-newt

clean:
	rm -f program
