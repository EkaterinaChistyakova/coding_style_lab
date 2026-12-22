# Makefile для программы «Комплексное число»
# Исполняемый файл — в bin/, объектные — в bin/obj/

CXX = g++
CXXFLAGS = -Wall -pedantic -std=c++17

PROG = bin/complex.exe
OBJ = bin/obj/testcmp.o bin/obj/mycomplex.o

.PHONY: all clean

all: $(PROG)

$(PROG): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(PROG) $(OBJ)

bin/obj/testcmp.o: testcmp.cpp mycomplex.h | bin/obj
	$(CXX) $(CXXFLAGS) -c testcmp.cpp -o bin/obj/testcmp.o

bin/obj/mycomplex.o: mycomplex.cpp mycomplex.h | bin/obj
	$(CXX) $(CXXFLAGS) -c mycomplex.cpp -o bin/obj/mycomplex.o

bin/obj:
	mkdir bin\obj

clean:
	if exist bin rmdir /S /Q bin