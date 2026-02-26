CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic

SRCS = main.cc character.cc warrior.cc mage.cc archer.cc
TARGET = battle

all: $(TARGET)

$(TARGET): $(SRCS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SRCS)

clean:
	rm -f $(TARGET)

.PHONY: all clean
