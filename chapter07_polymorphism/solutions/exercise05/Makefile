CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -g
TARGET = main
OBJS = main.o GameObject.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp GameObject.h
	$(CXX) $(CXXFLAGS) -c main.cpp

GameObject.o: GameObject.cpp GameObject.h
	$(CXX) $(CXXFLAGS) -c GameObject.cpp

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
