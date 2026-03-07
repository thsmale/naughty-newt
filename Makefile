all: naughty-newt

naughty-newt: $(FILE_NAME)
	gcc form.c main.c -l newt -o naughty-newt

run: naughty-newt
	./naughty-newt

clean:
	rm -f program
