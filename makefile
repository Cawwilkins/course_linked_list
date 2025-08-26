CXX = g++
CXXFLAGS = -Wall

driver: course.o driver.cpp
	$(CXX) $(CXXFLAGS) course.o driver.cpp -o driver

test: course.o mytest.cpp
	$(CXX) $(CXXFLAGS) course.o mytest.cpp -o test

course.o: course.h course.cpp
	$(CXX) $(CXXFLAGS) -c course.cpp

run:
	./test

val:
	valgrind ./test


clean:
	rm *~
	rm *.o
