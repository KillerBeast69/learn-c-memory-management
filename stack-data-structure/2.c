#include "snekstack.h"
#include <assert.h>
#include <stddef.h>
#include <stdlib.h>

void stack_push(stack_t *stack, void *obj) {
  if (stack->count == stack->capacity){
    stack_t old_cap = stack->capacity;
    stack->capacity = 2 * old_cap;
    void **new_data = realloc(stack->data, sizeof(void *) * stack->capacity);
    if (!new_data){
        stack->capacity = old_cap;
        return;
    }
    stack->data = new_data;
  }
  stack->data[stack->count] = obj;
  stack->count++;
}

// don't touch below this line

stack_t *stack_new(size_t capacity) {
  stack_t *stack = malloc(sizeof(stack_t));
  if (stack == NULL) {
    return NULL;
  }

  stack->count = 0;
  stack->capacity = capacity;
  stack->data = malloc(stack->capacity * sizeof(void *));
  if (stack->data == NULL) {
    free(stack);
    return NULL;
  }

  return stack;
}
