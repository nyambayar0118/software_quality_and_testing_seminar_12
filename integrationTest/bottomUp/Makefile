# -------------------------------
# Compiler settings
# -------------------------------
CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -I../../headers

# -------------------------------
# Paths
# -------------------------------
MODULE_DIR = ../../modules
HEADER_DIR = ../../headers

# -------------------------------
# Module source files
# -------------------------------
MODULE_SRCS = \
	$(MODULE_DIR)/checkPassword.c \
	$(MODULE_DIR)/checkUsername.c \
	$(MODULE_DIR)/getData.c \
	$(MODULE_DIR)/hashValue.c \
	$(MODULE_DIR)/login.c

MODULE_OBJS = $(MODULE_SRCS:.c=.o)

# -------------------------------
# Test drivers (executables)
# -------------------------------
TESTS = \
	driver_reverseHash \
	driver_checkPassword \
	driver_getData \
	driver_checkUsername \
	driver_login

# -------------------------------
# Default target
# -------------------------------
all: $(TESTS)

# -------------------------------
# Compile module objects
# -------------------------------
$(MODULE_DIR)/%.o: $(MODULE_DIR)/%.c
	$(CC) $(CFLAGS) -c $< -o $@

# -------------------------------
# LEVEL 0 – reverseHash
# -------------------------------
driver_reverseHash: driver_reverseHash.c $(MODULE_DIR)/hashValue.o
	$(CC) $(CFLAGS) -o $@ $^

# -------------------------------
# LEVEL 1 – checkPassword
# -------------------------------
driver_checkPassword: driver_checkPassword.c \
	$(MODULE_DIR)/checkPassword.o \
	$(MODULE_DIR)/hashValue.o
	$(CC) $(CFLAGS) -o $@ $^

# -------------------------------
# LEVEL 2 – getData
# -------------------------------
driver_getData: driver_getData.c $(MODULE_DIR)/getData.o
	$(CC) $(CFLAGS) -o $@ $^

# -------------------------------
# LEVEL 3 – checkUsername
# -------------------------------
driver_checkUsername: driver_checkUsername.c \
	$(MODULE_DIR)/checkUsername.o \
	$(MODULE_DIR)/getData.o
	$(CC) $(CFLAGS) -o $@ $^

# -------------------------------
# LEVEL 4 – loginModule
# -------------------------------
driver_login: driver_login.c $(MODULE_OBJS)
	$(CC) $(CFLAGS) -o $@ $^

# -------------------------------
# Clean
# -------------------------------
clean:
	rm -f $(TESTS)
	rm -f $(MODULE_OBJS)

.PHONY: all clean
