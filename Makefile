CC=gcc
CFLAGS=-Wall -Wextra -Wpedantic -std=c17
SRC= src/main.c src/conversion.c src/length.c  src/mass.c src/temp.c src/menu.c
OBJ= $(SRC:.c=.o)
TARGET= build/app

DEBUG = 1
ifeq ($(DEBUG), 1)
	CFLAGS += -g -DDEBUG
else
	CFLAGS += -O2
endif

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $^ -o $@ 

src/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -Iinclude -o $@

clean:
	rm -f $(OBJ) $(TARGET)
	
.PHONY: all clean