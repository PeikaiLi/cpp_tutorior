# Compiler
CXX = g++
CXXFLAGS = -O2 -std=c++17

# Target executable name
TARGET = test.exe

# Source file(s)
SRC = lapack_test.cpp

# Libraries to link against (OpenBLAS includes LAPACKE)
LIBS = -lopenblas

# Default target: build the executable
all: $(TARGET)

# Build rule: how to build the target from the source
$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRC) $(LIBS)

# Clean rule: remove build artifacts
clean:
	rm -f $(TARGET) *.o
