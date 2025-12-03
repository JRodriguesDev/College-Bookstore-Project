compile = gcc
gflags = -Wall -Wextra -g3
output = -o output/main.exe
code_paths = $(wildcard src/utils/*.c)

db:
	mkdir db

output: 
	mkdir output

build:
	$(compile) $(gflags) main.c $(code_paths) $(output)

run:
	./output/main.exe
