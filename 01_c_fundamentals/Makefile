CC = gcc
CFLAGS = -std=c17 -Wall -Wextra -Wpedantic -gcc

build/adc_demo : main.c
	mkdir -p build
	$(CC) $(CFLAGS) main.c -o build/adc_demo

clean:
	rm -f build/adc_demo

.PHONY : clean