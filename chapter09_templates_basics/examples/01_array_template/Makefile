CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -g
TARGET = main

all: $(TARGET)

$(TARGET): main.cpp Array.h
	$(CXX) $(CXXFLAGS) main.cpp -o $(TARGET)

clean:
	rm -f $(TARGET) $(TARGET).exe

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
