COMPILER = gcc
SOURCES = lexx.c
OUTPUT = lexx

.PHONY: default build run clear

default: build

build:
	$(COMPILER) $(SOURCES) -o $(OUTPUT)

run: build
	./$(OUTPUT)

clean:
	rm -rf $(OUTPUT)

