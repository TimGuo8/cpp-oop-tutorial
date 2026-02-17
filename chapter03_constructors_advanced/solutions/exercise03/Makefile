CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -g
TARGET = main
OBJS = main.o DynamicArray.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp DynamicArray.h
	$(CXX) $(CXXFLAGS) -c main.cpp

DynamicArray.o: DynamicArray.cpp DynamicArray.h
	$(CXX) $(CXXFLAGS) -c DynamicArray.cpp

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
