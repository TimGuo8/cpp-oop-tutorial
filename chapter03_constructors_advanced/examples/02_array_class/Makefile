CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -g
TARGET = main
OBJS = main.o Array.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp Array.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Array.o: Array.cpp Array.h
	$(CXX) $(CXXFLAGS) -c Array.cpp

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
