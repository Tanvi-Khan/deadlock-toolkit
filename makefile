CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -g
TARGET = deadlock-toolkit
SRC = src/main.c src/bankers.c
INC = -Iinclude

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(INC) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)
