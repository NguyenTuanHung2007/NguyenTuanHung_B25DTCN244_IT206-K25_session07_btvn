# Makefile để biên dịch project Bai_7 và benchmark
# Sử dụng: make (hoặc make all) để biên dịch main
# Sử dụng: make benchmark để biên dịch benchmark
# Sử dụng: make clean để xóa file object và executable

# Compiler và flags
CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -O2

# Tên chương trình
MAIN_TARGET = main
BENCHMARK_TARGET = benchmark

# Các file source cho main
MAIN_SOURCES = main.c utils1.c utils2.c utils3.c utils4.c
MAIN_OBJECTS = $(MAIN_SOURCES:.c=.o)

# Các file source cho benchmark
BENCHMARK_SOURCES = benchmark.c utils4.c
BENCHMARK_OBJECTS = $(BENCHMARK_SOURCES:.c=.o)

# Mục tiêu mặc định
all: $(MAIN_TARGET)

# Biên dịch main
$(MAIN_TARGET): $(MAIN_OBJECTS)
	$(CC) $(CFLAGS) -o $(MAIN_TARGET) $(MAIN_OBJECTS)
	@echo "✓ Bien dich main thanh cong! Chay: ./$(MAIN_TARGET)"

# Biên dịch benchmark
benchmark: $(BENCHMARK_TARGET)

$(BENCHMARK_TARGET): $(BENCHMARK_OBJECTS)
	$(CC) $(CFLAGS) -o $(BENCHMARK_TARGET) $(BENCHMARK_OBJECTS)
	@echo "✓ Bien dich benchmark thanh cong! Chay: ./$(BENCHMARK_TARGET)"

# Biên dịch từng file .c thành .o
%.o: %.c utils.h
	$(CC) $(CFLAGS) -c $< -o $@

# Xóa các file object và executable
clean:
	rm -f $(MAIN_OBJECTS) $(BENCHMARK_OBJECTS) $(MAIN_TARGET) $(BENCHMARK_TARGET)
	@echo "✓ Da xoa cac file object va executable"

# Phụ thuộc
main.o: main.c utils.h
benchmark.o: benchmark.c utils.h
utils1.o: utils1.c utils.h
utils2.o: utils2.c utils.h
utils3.o: utils3.c utils.h
utils4.o: utils4.c utils.h

.PHONY: all benchmark clean

