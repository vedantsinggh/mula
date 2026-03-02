CXX = g++
CXXFLAGS = -std=c++17 -Wall -O2

JASMIN = jasmin.jar
CLASS = Example

SRC = main.cpp lexer.generated.cpp src/codegen.cpp
OBJ = $(SRC:src/.cpp=.o)

all: mula

lexer.generated.cpp: src/lexer.cpp
	re2c -o lexer.generated.cpp lexer.cpp

mula: lexer.generated.cpp main.cpp src/codegen.cpp
	$(CXX) $(CXXFLAGS) -Iinclude main.cpp lexer.generated.cpp src/codegen.cpp -o mula

compile: mula
	./mula input.mula

assemble:
	java -jar $(JASMIN) $(CLASS).j

run:
	java $(CLASS)

inspect:
	javap -c $(CLASS)

clean:
	rm -f *.o mula *.class *.j lexer.generated.cpp
