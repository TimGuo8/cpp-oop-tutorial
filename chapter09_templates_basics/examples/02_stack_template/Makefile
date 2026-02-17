CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = stack_demo

$(TARGET): main.cpp Stack.h
	$(CXX) $(CXXFLAGS) main.cpp -o $(TARGET)

clean:
	rm -f $(TARGET)
