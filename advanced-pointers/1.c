#include "exercise.h"
#include "stdlib.h"

void allocate_int(int **pointer_pointer, int value) {
    int *single_int = malloc(sizeof(int));
    *pointer_pointer = single_int;
    **pointer_pointer = value;
}
