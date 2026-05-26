#include "map.h"
#include <stdlib.h>


Map *map_create(int rows, int cols){

    Map *m = malloc(sizeof(Map));

    m->vet = malloc(rows * cols * sizeof(char));
    m->rows = rows;
    m->cols = cols;


    for(int i = 0; i<cols; i++){
        for (int j = 0; j< rows; j++){

            m->vet[j * cols + i] = OPEN;

        }
    }
    return m;
}


int map_rows(const Map *m){

    return m-> rows;
}

int map_cols(const Map *m){

    return m -> cols;

}

char map_get(const Map *m, int r, int c){

    int indice = r * m->cols + c;
    char simbolo = m->vet[indice];
    return simbolo; 
}

void map_set(Map *m, int r, int c, char ch){

    int indice = r * m->cols + c;
    m->vet[indice] = ch;

}

void map_print(const Map *m, FILE *out){

    for(int i=0; i<  m->rows; i++){

        for(int j = 0; j < m->cols; j++){

            int simbolos = i * m->cols + j;
            char simb = m->vet[simbolos];

            fprintf(out, "%c", simb);

        }
        fprintf(out, "\n");
    }
}

void map_free(Map *m){

    free(m -> vet);
    free(m);

}

Map *map_load(const char *filename){
    FILE *file = fopen(filename, "r");
    if (file == NULL){
        return NULL;
    }

    int rows;
    int cols;

    fscanf(file, "%d %d", &rows, &cols);
    Map *m = map_create(rows, cols);


    for (int i =0; i< rows; i++){
        for(int j= 0; j< cols; j++){

            char ch;
            fscanf( file,"%c", &ch);

            if (ch == '\n'){

                fscanf(file, "%c", &ch);
            }

            map_set(m, i, j, ch);


        }
    }
    fclose(file);
    return m;
}