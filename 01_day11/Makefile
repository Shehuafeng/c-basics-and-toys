.PHONY: all clean print

CC = gcc
CFLAGS = -Wall -Wextra -g
TARGET = my_app
SRCS = main.c parser.c
OBJS = $(SRCS:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $^ -o $@

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)

print:
	@echo "SRCS=$(SRCS)"
	@echo "OBJS=$(OBJS)"