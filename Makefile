CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -Iheaders
TARGET = main

SRCS = main.c modules/login.c modules/checkPassword.c modules/checkUsername.c modules/getData.c modules/hashValue.c
OBJS = main.o login.o checkPassword.o checkUsername.o getData.o hashValue.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS)
	del /Q *.o

main.o: main.c
	$(CC) $(CFLAGS) -c main.c -o main.o

login.o: modules/login.c
	$(CC) $(CFLAGS) -c modules/login.c -o login.o

checkPassword.o: modules/checkPassword.c
	$(CC) $(CFLAGS) -c modules/checkPassword.c -o checkPassword.o

checkUsername.o: modules/checkUsername.c
	$(CC) $(CFLAGS) -c modules/checkUsername.c -o checkUsername.o

getData.o: modules/getData.c
	$(CC) $(CFLAGS) -c modules/getData.c -o getData.o

hashValue.o: modules/hashValue.c
	$(CC) $(CFLAGS) -c modules/hashValue.c -o hashValue.o

clean:
	del /Q *.o $(TARGET).exe 2>nul || echo Clean completed

run: $(TARGET)
	$(TARGET).exe

.PHONY: all clean run
