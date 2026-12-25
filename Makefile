CC = gcc
CFLAGS = -Wall -Wextra -O2 -I. -Iinclude -std=c11

SRC = src/leitura.c src/processamento.c src/saida.c src/menu.c src/main.c src/tabuleiro.c 
OBJ = $(SRC:.c=.o)
BIN_DIR = bin
TARGET = $(BIN_DIR)/caca_palavras

.PHONY: all clean

all: $(TARGET)

$(BIN_DIR):
	mkdir -p $(BIN_DIR)

$(TARGET): $(BIN_DIR) $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(TARGET)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	-rm -f src/*.o $(TARGET)