#
# add your files to the _SRC lines. other lines shoudl remain untouched
#

CCC = g++
CCFLAGS = -Werror -pedantic -Wall -Wextra -Wvla -std=c++17
LIBS = -lglut -lGL 
PMS_SRC = pms.cpp pmsFunc.cpp # add more files here (management)
PMS = pms
IPA_SRC = ipa.cpp parkLot.cpp locFunction.cpp machine.cpp others.cpp shape.cpp figure.cpp VecPoint.cpp teleporter.cpp # add more files here (interstellar)
IPA = ipa

#
# do not modify anything below
#

.PHONY: clean

all: pms ipa

pms: 
	$(CCC) $(CCFLAGS) -o $(PMS) $(PMS_SRC) $(LIBS)

ipa:
	$(CCC) $(CCFLAGS) -o $(IPA) $(IPA_SRC) $(LIBS)

clean: 
	$(RM) *.o *.a *~ $(PMS) $(IPA)
