CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -g
TARGET = main
OBJS = main.o MyString.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp MyString.h
	$(CXX) $(CXXFLAGS) -c main.cpp

MyString.o: MyString.cpp MyString.h
	$(CXX) $(CXXFLAGS) -c MyString.cpp

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
