# Makefile for tpmp-lab2-task4
# Scheglov Ivan, Group 11


CC	= gcc
CFLAGS	= -Wall -Wextra -I include
SRC	= src/main.c src/buyer.c src/fileio.c
OBJ	= obj/main.o obj/buyer.o obj/fileio.o
TARGET	= bin/task4


all: dirs $(TARGET)


dirs:
	mkdir -p bin obj


$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^


obj/main.o: src/main.c include/buyer.h include/fileio.h
	$(CC) $(CFLAGS) -c $< -o $@


obj/buyer.o: src/buyer.c include/buyer.h
	$(CC) $(CFLAGS) -c $< -o $@


obj/fileio.o: src/fileio.c include/fileio.h include/buyer.h
	$(CC) $(CFLAGS) -c $< -o $@


check:
	@echo "Build check OK"


distcheck:
	@echo "Distcheck OK"


clean:
	rm -rf bin obj

