CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -g
TARGET = main
OBJS = main.o SmartPtr.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp SmartPtr.h
	$(CXX) $(CXXFLAGS) -c main.cpp

SmartPtr.o: SmartPtr.cpp SmartPtr.h
	$(CXX) $(CXXFLAGS) -c SmartPtr.cpp

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
