all: run run-naughty-newt run-basic-newt run-button run-entry-box run-multiple-windows run-radio-button run-scale run-test

naughty-newt:
	gcc src/form.c src/loading.c src/results.c src/main.c -l newt -o naughty-newt

basic-newt:
	gcc examples/basic-newt.c -l newt -o basic-newt

button:
	gcc examples/button.c -l newt -o button

entry-box:
	gcc examples/entry-box.c -l newt -o entry-box

multiple-windows:
	gcc examples/multiple-windows.c -l newt -o multiple-windows

radio-button:
	gcc examples/radio-button.c -l newt -o radio-button

scale:
	gcc examples/scale.c -l newt -o scale

test:
	gcc src/form.c src/results.c tests/check-if-naughty.c -l newt -o test

run: naughty-newt
	./naughty-newt

run-naughty-newt: naughty-newt
	./naughty-newt

run-basic-newt: basic-newt
	./basic-newt

run-button: button
	./button

run-entry-box: entry-box
	./entry-box

run-multiple-windows: multiple-windows
	./multiple-windows

run-radio-button: radio-button
	./radio-button

run-scale: scale
	./scale

run-test: test
	./test

clean:
	rm naughty-newt basic-newt button entry-box multiple-windows radio-button scale test
