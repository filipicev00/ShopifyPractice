# Makefile for Tic-Tac-Toe game
CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -O2
TARGET = tic_tac_toe
SOURCE = tic_tac_toe.cpp

$(TARGET): $(SOURCE)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SOURCE)

clean:
	rm -f $(TARGET)

.PHONY: clean
