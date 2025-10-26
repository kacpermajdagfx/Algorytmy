CXX = g++
CXXFLAGS = -Wall -std=c++11
OBJECTS = main.o 
HFILES = arraylist.h
TARGET = main.out

%.o: %.cpp $(HFILES) Makefile
	$(CXX) $(CXXFLAGS) -c $< -o $@

$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) $(LIBS) $(OBJECTS) -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET) *.o core

.PHONY: clean run