CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -g
TARGET = main
OBJS = main.o Book.o Library.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp Book.h Library.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Book.o: Book.cpp Book.h
	$(CXX) $(CXXFLAGS) -c Book.cpp

Library.o: Library.cpp Library.h Book.h
	$(CXX) $(CXXFLAGS) -c Library.cpp

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
