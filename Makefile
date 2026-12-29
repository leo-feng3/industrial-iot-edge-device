CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
LDFLAGS = -pthread

TARGET = iot_device

SRC = src/main.c src/sensor.c
OBJ = $(SRC:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $@ $(LDFLAGS)

clean:
	rm -f $(OBJ) $(TARGET)

.PHONY: all clean