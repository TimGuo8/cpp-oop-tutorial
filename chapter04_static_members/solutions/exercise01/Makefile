CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -g
TARGET = main
OBJS = main.o IDGenerator.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp IDGenerator.h
	$(CXX) $(CXXFLAGS) -c main.cpp

IDGenerator.o: IDGenerator.cpp IDGenerator.h
	$(CXX) $(CXXFLAGS) -c IDGenerator.cpp

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
