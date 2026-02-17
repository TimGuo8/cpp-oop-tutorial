CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = time
OBJS = Time.o main.o

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

Time.o: Time.cpp Time.h
	$(CXX) $(CXXFLAGS) -c Time.cpp

main.o: main.cpp Time.h
	$(CXX) $(CXXFLAGS) -c main.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: clean
