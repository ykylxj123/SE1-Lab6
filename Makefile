# Makefile для программы «Комплексное число»
# Исполняемый файл - в bin/, объектные файлы - в bin/obj/
CC = g++
CCFLAGS = -std=c++17 -Wall -Wextra -g
LD = g++
LDFLAGS =

PROG = bin/prog.exe
OBJDIR = bin/obj
OBJ = $(OBJDIR)/testcmp.o $(OBJDIR)/complex.o

.PHONY: all clean

all: $(PROG)

$(PROG): $(OBJ)
	mkdir -p bin
	$(LD) $(LDFLAGS) -o $(PROG) $(OBJ)

$(OBJDIR)/%.o: %.cpp complex.h
	mkdir -p $(OBJDIR)
	$(CC) $(CCFLAGS) -c $< -o $@

clean:
	rm -rf bin
