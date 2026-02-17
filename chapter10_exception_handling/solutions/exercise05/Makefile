CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = resource_manager
OBJS = main.o ResourceManager.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp ResourceManager.h
	$(CXX) $(CXXFLAGS) -c main.cpp

ResourceManager.o: ResourceManager.cpp ResourceManager.h
	$(CXX) $(CXXFLAGS) -c ResourceManager.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean
