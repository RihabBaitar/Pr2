CXX = g++
CXXFLAGS = -Wall -std=c++11

OBJS = Point2D.o Shape.o Circle.o Rectangle.o Square.o Drawing.o

all: testCircle testDrawing

%.o: %.cpp %.h
	$(CXX) $(CXXFLAGS) -c $<

testCircle: testCircle.cpp $(OBJS)
	$(CXX) $(CXXFLAGS) -o bin/testCircle testCircle.cpp $(OBJS)

testDrawing: testDrawing.cpp $(OBJS)
	$(CXX) $(CXXFLAGS) -o bin/testDrawing testDrawing.cpp $(OBJS)

clean:
	rm -f *.o
	rm -rf bin

