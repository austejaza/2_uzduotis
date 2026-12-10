CXX = g++
CXXFLAGS = -std=c++17 -O3 -Wall -Wextra

TARGET = programa
SRCS = main.cpp funkcijos.cpp studentas.cpp

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SRCS) studentas.h funkcijos.h
	$(CXX) $(CXXFLAGS) $(SRCS) -o $(TARGET)

clean:
	cmd /c if exist programa.exe del /Q /F programa.exe & if exist programa del /Q /F programa
```[cite: 1, 2, 3, 5, 6, 9]