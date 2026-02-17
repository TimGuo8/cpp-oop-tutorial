CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -g
TARGET = main
OBJS = main.o Vector2D.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp Vector2D.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Vector2D.o: Vector2D.cpp Vector2D.h
	$(CXX) $(CXXFLAGS) -c Vector2D.cpp

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
