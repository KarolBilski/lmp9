all:
	gcc -Wall --pedantic src/*.c -o bin/gauss -lm

test: all
	@echo "Test 1: uklad 2x2 z paczki"
	bin/gauss dane/A dane/b
	@echo "Test 2: uklad 3x3, oczekiwane x = 2, 3, -1"
	bin/gauss dane/A2 dane/b2
	@echo "Test 3: zero na diagonali, oczekiwane x = 1, 2, 3"
	bin/gauss dane/A3 dane/b3
