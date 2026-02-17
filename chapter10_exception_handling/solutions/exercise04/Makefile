CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = network_connection
OBJS = main.o NetworkConnection.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp NetworkConnection.h
	$(CXX) $(CXXFLAGS) -c main.cpp

NetworkConnection.o: NetworkConnection.cpp NetworkConnection.h
	$(CXX) $(CXXFLAGS) -c NetworkConnection.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean
