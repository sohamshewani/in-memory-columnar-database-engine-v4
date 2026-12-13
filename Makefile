CXX=g++
CXXFLAGS=-std=c++17 -Wall -Wextra -Wpedantic -g
INCDIRS=-Iinclude
SRCDIRS=src
OBJS=$(wildcard $(SRCDIRS)/*.cpp)
TARGET=columnar_db

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(INCDIRS) $^ -o $@

%.o: %.cpp
	$(CXX) $(CXXFLAGS) $(INCDIRS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)