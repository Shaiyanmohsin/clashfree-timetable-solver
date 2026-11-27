CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic -Iinclude

all: clashfree

clashfree: src/main.cpp src/Scheduler.cpp include/Scheduler.h
	$(CXX) $(CXXFLAGS) src/main.cpp src/Scheduler.cpp -o clashfree

test: tests/scheduler_test.cpp src/Scheduler.cpp include/Scheduler.h
	$(CXX) $(CXXFLAGS) tests/scheduler_test.cpp src/Scheduler.cpp -o scheduler_test
	./scheduler_test

clean:
	rm -f clashfree scheduler_test
