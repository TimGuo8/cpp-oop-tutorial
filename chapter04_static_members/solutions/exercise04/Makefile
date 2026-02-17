CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -g
TARGET = main
OBJS = main.o ConnectionPool.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp ConnectionPool.h
	$(CXX) $(CXXFLAGS) -c main.cpp

ConnectionPool.o: ConnectionPool.cpp ConnectionPool.h
	$(CXX) $(CXXFLAGS) -c ConnectionPool.cpp

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
