CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -g
TARGET = main
OBJS = main.o Rectangle.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp Rectangle.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Rectangle.o: Rectangle.cpp Rectangle.h
	$(CXX) $(CXXFLAGS) -c Rectangle.cpp

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
