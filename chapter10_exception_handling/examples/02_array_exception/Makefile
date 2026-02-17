CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = array_exception
OBJS = main.o SafeArray.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp SafeArray.h
	$(CXX) $(CXXFLAGS) -c main.cpp

SafeArray.o: SafeArray.cpp SafeArray.h
	$(CXX) $(CXXFLAGS) -c SafeArray.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean
