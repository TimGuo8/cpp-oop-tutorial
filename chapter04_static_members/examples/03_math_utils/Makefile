CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -g
TARGET = main
OBJS = main.o MathUtils.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp MathUtils.h
	$(CXX) $(CXXFLAGS) -c main.cpp

MathUtils.o: MathUtils.cpp MathUtils.h
	$(CXX) $(CXXFLAGS) -c MathUtils.cpp

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
