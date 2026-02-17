CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = vector2d
OBJS = Vector2D.o main.o

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

Vector2D.o: Vector2D.cpp Vector2D.h
	$(CXX) $(CXXFLAGS) -c Vector2D.cpp

main.o: main.cpp Vector2D.h
	$(CXX) $(CXXFLAGS) -c main.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: clean
