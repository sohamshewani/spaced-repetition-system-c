# Makefile for Spaced Repetition System - c version

CFLAGS = -Wall -Werror -g
SRCS = $(wildcard src/*.c) $(wildcard src/*.h)
OBJS = $(SRCS:.c=.o)
EXEC = spaced-repetition-system-c

all: $(EXEC)

$(EXEC): $(OBJS)		rl -o $@ $(OBJS)

%.o: %.c %.h
	$(CC) $(CFLAGS) -c $< -o $@

run-tests: 
	make && ./src/test_unit && ./src/test_integration

clean:
	rm -f $(EXEC) $(OBJS)

