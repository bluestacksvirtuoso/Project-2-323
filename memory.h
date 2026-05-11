#ifndef clox_memory_h
#define clox_memory_h

#include "common.h"
#include "object.h"

#define ALLOCATE(type, count) \
    (type*)reallocate(NULL, 0, sizeof(type) * (count))

// calculates the new capacity for the array, if the current capacity is less than 8, it returns 8, otherwise it doubles the capacity
#define GROW_CAPACITY(capacity) \
    ((capacity) < 8 ? 8 : (capacity) * 2)
// reallocates the array to the new capacity, if the new capacity is 0, it frees the array
#define GROW_ARRAY(type, pointer, oldCount, newCount) \
    (type*)realloc(pointer, sizeof(type) * (newCount))
    // this function used for all dynamic memory management 
// macro for freeing an array, it calls the reallocate function with a new size of 0, which frees the memory
#define FREE_ARRAY(type, pointer, oldCount) \
    reallocate(pointer, sizeof(type) * (oldCount), 0)
void *reallocate(void *pointer, size_t oldSize, size_t newSize);
void freeObjects();
#endif
