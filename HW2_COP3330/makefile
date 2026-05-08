date: driver.o  date.o
	g++ -o date driver.o date.o
driver.o: driver.cpp date.h
	g++ -c driver.cpp
date.o: date.cpp date.h
	g++ -c date.cpp
clean:
	rm * .o driver
