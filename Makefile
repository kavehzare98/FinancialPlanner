GXX 	    := g++
STD_VERSION := -std=c++20
WARNINGS    := -Wall -Wextra
FLAGS       := $(STD_VERSION) $(WARNINGS) -Iinc
SRC_FILES   := src/main.cpp src/utilities.cpp
EXEC        := main

all: main

main: $(SRC_FILES)
	$(GXX) $(FLAGS) $(SRC_FILES) -o $(EXEC)

clean:
	rm -f $(EXEC)


