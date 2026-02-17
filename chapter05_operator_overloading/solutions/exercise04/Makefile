CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -g
TARGET = main
OBJS = main.o BigInteger.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp BigInteger.h
	$(CXX) $(CXXFLAGS) -c main.cpp

BigInteger.o: BigInteger.cpp BigInteger.h
	$(CXX) $(CXXFLAGS) -c BigInteger.cpp

clean:
	rm -f $(OBJS) $(TARGET) $(TARGET).exe

run: $(TARGET)
	./$(TARGET)

.PHONY: all clean run
