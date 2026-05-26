#include <stdio.h>
#include <assert.h>

#include "map.h"

int main() {
    Map *m = map_create(5, 5);
    FILE *arq = stdout;
    map_print(m, arq);
}