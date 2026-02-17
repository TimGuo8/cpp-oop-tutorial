CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = file_processor
OBJS = main.o FileProcessor.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp FileProcessor.h
	$(CXX) $(CXXFLAGS) -c main.cpp

FileProcessor.o: FileProcessor.cpp FileProcessor.h
	$(CXX) $(CXXFLAGS) -c FileProcessor.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean
