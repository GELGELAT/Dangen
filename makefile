CC = gcc #компелятор
CFLAGS = -Wall -Wextra -Wpedantic -std=c99 # четыре параметра компиляции
LDFLAGS = -lkernel32 -luser32

# Режимы сборки
ifeq ($(BUILD),d)
    CFLAGS += -g -O0 -DDEBUG
    TARGET = dangen_debug.exe
else
    CFLAGS += -O2 -DNDEBUG
    TARGET = dangen.exe
endif

SRCS = main.c misc.c doors.c rooms.c geometry.c canvas.c menu.c
OBJS = $(SRCS:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^ $(LDFLAGS)

%.o: %.c dangen.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) *.exe

run: $(TARGET)
	./$(TARGET)

debug:
	$(MAKE) BUILD=debug

.PHONY: all clean run debug