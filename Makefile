GXX 	    := g++
STD_VERSION := -std=c++20
WARNINGS    := -Wall
FLAGS       := $(STD_VERSION) $(WARNINGS)
SRC_FILES   := main.cpp utilities.cpp
EXEC        := main

all: main

main: $(SRC_FILES)
	$(GXX) $(FLAGS) $(SRC_FILES) -o $(EXEC)

clean:
	rm -f $(EXEC)


