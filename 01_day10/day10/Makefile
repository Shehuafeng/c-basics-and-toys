CC = gcc
TARGET = my_app

$(TARGET): main.o parser.o
	$(CC) main.o parser.o -o $(TARGET)

main.o: main.c parser.h
	$(CC) -c main.c -o main.o

parser.o: parser.c parser.h
	$(CC) -c parser.c -o parser.o

clean:
	rm -f main.o parser.o $(TARGET)