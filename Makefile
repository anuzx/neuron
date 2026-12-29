CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17 -O2

TARGET = build/main
SOURCE = src/main.cpp

all: $(TARGET)

$(TARGET): $(SOURCE)
	mkdir -p build
	$(CXX) $(CXXFLAGS) $(SOURCE) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -rf build

.PHONY: all run clean
