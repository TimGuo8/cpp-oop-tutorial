CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = vehicle_demo
OBJS = Vehicle.o main.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

Vehicle.o: Vehicle.cpp Vehicle.h
	$(CXX) $(CXXFLAGS) -c Vehicle.cpp

main.o: main.cpp Vehicle.h
	$(CXX) $(CXXFLAGS) -c main.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean
