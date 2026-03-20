#include "vm.h"

vm_t *vm_new() {
  vm_t *ptr = malloc(sizeof(vm_t));
  if (!ptr) {return NULL;}
  ptr->frames = stack_new(8);
  if (!ptr->frames) {
    free(ptr);
    return NULL;
  }
  ptr->objects = stack_new(8);
  if (!ptr->objects) {
    free(ptr);
    return NULL;
  }
  return ptr;
}

void vm_free(vm_t *vm) {
  if (!vm) {return NULL;}
  stack_free(ptr->frames);
  stack_free(ptr->objects);
  free(vm);
}

