CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = binarytree
OBJS = BinaryTree.o main.o

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

BinaryTree.o: BinaryTree.cpp BinaryTree.h
	$(CXX) $(CXXFLAGS) -c BinaryTree.cpp

main.o: main.cpp BinaryTree.h
	$(CXX) $(CXXFLAGS) -c main.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: clean
