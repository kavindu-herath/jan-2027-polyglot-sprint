#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    size_t size;
    size_t capacity;
} IntArray;

int init_array(IntArray *arr, size_t initial_cap) {
    arr->data = (int *)malloc(initial_cap * sizeof(int));
    if (!arr->data) return 0;
    arr->size = 0;
    arr->capacity = initial_cap;
    return 1;
}

void free_array(IntArray *arr) {
    free(arr->data);
    arr->data = NULL;
    arr->size = 0;
    arr->capacity = 0;
}

int main(void) {
    IntArray arr;
    if (!init_array(&arr, 4)) {
        printf("Memory allocation failed.\n");
        return 1;
    }
    printf("Dynamic array initialized with capacity %zu\n", arr.capacity);
    free_array(&arr);
    return 0;
}
