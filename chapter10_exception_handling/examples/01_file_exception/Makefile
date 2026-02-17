CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = file_exception
OBJS = main.o FileHandler.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp FileHandler.h
	$(CXX) $(CXXFLAGS) -c main.cpp

FileHandler.o: FileHandler.cpp FileHandler.h
	$(CXX) $(CXXFLAGS) -c FileHandler.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean
