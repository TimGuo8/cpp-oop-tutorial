CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = table
OBJS = Table.o main.o

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

Table.o: Table.cpp Table.h
	$(CXX) $(CXXFLAGS) -c Table.cpp

main.o: main.cpp Table.h
	$(CXX) $(CXXFLAGS) -c main.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: clean
