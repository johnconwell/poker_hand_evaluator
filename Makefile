BDIR = ./bin
IDIR = ./include
ODIR = ./obj
SDIR = ./src

CC = g++
CFLAGS = -I$(IDIR) -L$(LDIR) -Wall -std=c++26

LIBS = 

# list of headers (dependencies) and rule to format them as [INCLUDE_DIR]/[HEADER]
_DEPS = card.h deck.h hand.h
DEPS = $(patsubst %,$(IDIR)/%,$(_DEPS))

# list of objects and rule to format them as [OBJECT_DIR]/[OBJECT]
_OBJ = card.o deck.o hand.o main.o
OBJ = $(patsubst %,$(ODIR)/%,$(_OBJ))

# rule to make each object with corresponding named cpp file and headers as dependencies
$(ODIR)/%.o :  $(SDIR)/%.cpp $(DEPS)
	$(CC) -c -o $@ $< $(CFLAGS)

# rule to make all objects and build the result as main.exe
main : $(OBJ)
	$(CC) -o $(BDIR)/$@ $^ $(CFLAGS) $(LIBS)

.PHONY : clean

clean:
	rm -f $(ODIR)/*.o $(BDIR)/*.exe