CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = linkedlist_demo
OBJS = LinkedList.o main.o

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

LinkedList.o: LinkedList.cpp LinkedList.h
	$(CXX) $(CXXFLAGS) -c LinkedList.cpp

main.o: main.cpp LinkedList.h
	$(CXX) $(CXXFLAGS) -c main.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: clean
