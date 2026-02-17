CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -g
TARGET = main
OBJS = main.o Polynomial.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp Polynomial.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Polynomial.o: Polynomial.cpp Polynomial.h
	$(CXX) $(CXXFLAGS) -c Polynomial.cpp

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
