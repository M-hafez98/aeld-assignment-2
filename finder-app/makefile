# Variables
CC := gcc
CROSS_COMPILE ?=  # Leave empty for native compile, set prefix for cross compile
CC := $(CROSS_COMPILE)gcc
CFLAGS := -Wall -Wextra -g
TARGET := writer
SRCS := writer.c
OBJS := $(SRCS:.c=.o)

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(TARGET) $(OBJS)