CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = character_demo
OBJS = Character.o main.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

Character.o: Character.cpp Character.h
	$(CXX) $(CXXFLAGS) -c Character.cpp

main.o: main.cpp Character.h
	$(CXX) $(CXXFLAGS) -c main.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean
