CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = custom_exception
OBJS = main.o CustomExceptions.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp CustomExceptions.h
	$(CXX) $(CXXFLAGS) -c main.cpp

CustomExceptions.o: CustomExceptions.cpp CustomExceptions.h
	$(CXX) $(CXXFLAGS) -c CustomExceptions.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean
