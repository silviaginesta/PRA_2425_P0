all: brazo

BrazoRobotico.o: BrazoRobotico.cpp BrazoRobotico.h
	g++ -c BrazoRobotico.cpp

main.o: main.cpp BrazoRobotico.h
	g++ -c main.cpp

brazo: main.o BrazoRobotico.o
	g++ -o brazo main.o BrazoRobotico.o

clean:
	rm -f *.o brazo

test: all
	./brazo

