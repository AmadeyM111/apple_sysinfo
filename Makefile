# Makefile for Apple System Information Tool

# Compiler and flags
CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = apple_sysinfo
SOURCE = apple_sysinfo.cpp

# Default target
all: $(TARGET)

# Build target
$(TARGET): $(SOURCE)
	$(CXX) $(CXXFLAGS) $(SOURCE) -o $(TARGET)
	@echo "✅ Compilation successful! Run with: ./$(TARGET)"

# Clean build files
clean:
	rm -f $(TARGET)
	@echo "🧹 Cleaned build files"

# Run the program
run: $(TARGET)
	./$(TARGET)

# Run with test environment variables
test: $(TARGET)
	@echo "🧪 Running with test environment variables..."
	APP_ID_IOS="com.test.app-ios" APP_ID_MACOS="com.test.app-macos" ./$(TARGET)

# Help
help:
	@echo "Available targets:"
	@echo "  make          - Compile the program"
	@echo "  make clean    - Remove compiled binary"
	@echo "  make run      - Compile and run"
	@echo "  make test     - Compile and run with test variables"
	@echo "  make help     - Show this help message"

.PHONY: all clean run test help
