#ifndef clox_vm_h
#define clox_vm_h
#define STACK_MAX 256
#include "object.h"
#include "chunk.h"  
#include "table.h"
#include "value.h"

#define FRAMES_MAX 64
#define STACK_MAX (FRAMES_MAX * UINT8_COUNT)


typedef struct {
  ObjClosure* closure;
   CallFrame frames[FRAMES_MAX];
   int frameCount;
    Value stack[STACK_MAX];
    Value* stackTop;
    Table globals;
    Table strings;
    Obj* objects;
} VM;

typedef enum {
    INTERPRET_OK,
    INTERPRET_COMPILE_ERROR,
    INTERPRET_RUNTIME_ERROR
} InterpretResult;

extern VM vm;

void initVM();
void freeVM();
InterpretResult interpret(const char* source) {
    compile(source);
    return INTERPRET_OK;
}
void push(Value value);
Value pop();
#endif

