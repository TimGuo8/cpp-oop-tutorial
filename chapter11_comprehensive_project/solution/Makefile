# Makefile for Student Management System
# Demonstrates compilation of multiple source files

CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -pedantic
TARGET = student_system
OBJDIR = obj

# Source files
SOURCES = main.cpp Person.cpp Student.cpp Teacher.cpp Course.cpp Grade.cpp FileManager.cpp CustomExceptions.cpp

# Object files
OBJECTS = $(SOURCES:%.cpp=$(OBJDIR)/%.o)

# Default target
all: $(OBJDIR) $(TARGET)

# Create object directory
$(OBJDIR):
	mkdir -p $(OBJDIR)

# Link object files to create executable
$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJECTS)
	@echo "Build successful! Run with: ./$(TARGET)"

# Compile source files to object files
$(OBJDIR)/%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean build artifacts
clean:
	rm -rf $(OBJDIR) $(TARGET)
	@echo "Clean complete"

# Run the program
run: $(TARGET)
	./$(TARGET)

# Phony targets
.PHONY: all clean run

# Dependencies
$(OBJDIR)/main.o: main.cpp Student.h Teacher.h Course.h FileManager.h CustomExceptions.h
$(OBJDIR)/Person.o: Person.cpp Person.h CustomExceptions.h
$(OBJDIR)/Student.o: Student.cpp Student.h Person.h Grade.h CustomExceptions.h
$(OBJDIR)/Teacher.o: Teacher.cpp Teacher.h Person.h CustomExceptions.h
$(OBJDIR)/Course.o: Course.cpp Course.h CustomExceptions.h
$(OBJDIR)/Grade.o: Grade.cpp Grade.h CustomExceptions.h
$(OBJDIR)/FileManager.o: FileManager.cpp FileManager.h Student.h Teacher.h Course.h CustomExceptions.h
$(OBJDIR)/CustomExceptions.o: CustomExceptions.cpp CustomExceptions.h
