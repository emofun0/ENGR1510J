#
# add your files to the _SRC lines. other lines shoudl remain untouched
#
CCC = g++
CCFLAGS = -Werror -pedantic -Wall -Wextra -Wvla -std=c++17
LIBS = -lglut -lGL 
EX1_SRC = ex1.cpp # add more files here (ex1)
EX1 = ex1
EX2_SRC = ex2.cpp CableCar.cpp shapes.cpp # add more files here (ex2)
EX2 = ex2

#
# do not modify anything below
#
.PHONY: clean

all: ex1 ex2

ex1:
	$(CCC) $(CCFLAGS) -o $(EX1) $(EX1_SRC) $(LIBS)

ex2:
	$(CCC) $(CCFLAGS) -o $(EX2) $(EX2_SRC) $(LIBS)

clean: 
	$(RM) *.o *.a *~ $(EX1) $(EX2)