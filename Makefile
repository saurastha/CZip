flags := -Wall -I. -std=c23
ldflags := 

.PHONY: clean

all: zz

zz: zipper.o
	cc $(flags) $^ -o $@ $(ldflags)

zipper.o: zipper.c
	cc $(flags) -c $^

clean:
	rm -f zz *.o

