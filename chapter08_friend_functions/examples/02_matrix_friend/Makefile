CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = matrix_demo
OBJS = Matrix.o main.o

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

Matrix.o: Matrix.cpp Matrix.h
	$(CXX) $(CXXFLAGS) -c Matrix.cpp

main.o: main.cpp Matrix.h
	$(CXX) $(CXXFLAGS) -c main.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: clean
