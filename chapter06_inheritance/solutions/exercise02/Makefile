CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra
TARGET = account_demo
OBJS = Account.o main.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

Account.o: Account.cpp Account.h
	$(CXX) $(CXXFLAGS) -c Account.cpp

main.o: main.cpp Account.h
	$(CXX) $(CXXFLAGS) -c main.cpp

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all clean
