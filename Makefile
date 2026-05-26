all: test_2 test_1  draw_map


map.o: map.c map.h
	gcc -Wall map.c -c -o map.o

test_2.o: test_2.c map.h
	gcc -Wall test_2.c -c -o test_2.o

test_1.o: test_1.c map.h
	gcc -Wall test_1.c -c -o test_1.o

#_________________________________________#


test_2: test_2.o map.o
	gcc test_2.o map.o -o test_2

test_1: test_1.o map.o
	gcc test_1.o map.o -o test_1


draw_map: draw_map.o map.o rpng.o
	gcc draw_map.o map.o rpng.o -o draw_map

draw_map.o: draw_map.c map.h
	gcc -Wall draw_map.c -c -o draw_map.o

rpng.o: rpng.c rpng.h
	gcc -Wall rpng.c -c -o rpng.o
