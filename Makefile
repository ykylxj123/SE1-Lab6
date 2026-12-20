# Makefile для программы «Комплексное число»
CC = g++
CCFLAGS = -std=c++17 -Wall -Wextra -g
LD = g++
LDFLAGS =

PROG = prog.exe
OBJ = testcmp.o complex.o

.PHONY: all clean

all: $(PROG)

$(PROG): $(OBJ)
	$(LD) $(LDFLAGS) -o $(PROG) $(OBJ)

testcmp.o: testcmp.cpp complex.h
	$(CC) $(CCFLAGS) -c testcmp.cpp

complex.o: complex.cpp complex.h
	$(CC) $(CCFLAGS) -c complex.cpp

clean:
	rm -f *.o $(PROG)
