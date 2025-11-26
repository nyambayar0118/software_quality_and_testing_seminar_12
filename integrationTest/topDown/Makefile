# ================================================
#       TOP-DOWN INTEGRATION TEST MAKEFILE
# ================================================

CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -I../../headers

MODULE_DIR = ../../modules

# Real top-level module (only)
TOP_MODULE = $(MODULE_DIR)/login.o

# Stub source files (local)
STUBS = \
    stub_checkUsername.c \
    stub_checkPassword.c \
    stub_getData.c \
    stub_hashValue.c

STUB_OBJS = $(STUBS:.c=.o)

DRIVER = driver_login_topDown
DRIVER_SRC = driver_login_topDown.c

# --------------------------------
# Default: build test
# --------------------------------
all: $(DRIVER)

# --------------------------------
# Build the top-down driver with stubs + real loginModule
# --------------------------------
$(DRIVER): $(DRIVER_SRC) $(STUB_OBJS) $(TOP_MODULE)
	$(CC) $(CFLAGS) -o $(DRIVER) $(DRIVER_SRC) $(STUB_OBJS) $(TOP_MODULE)

# --------------------------------
# Compile stubs
# --------------------------------
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# --------------------------------
# Clean
# --------------------------------
clean:
	rm -f *.o $(DRIVER)

.PHONY: all clean
