#include "snekobject.h"
#include <stdlib.h>
#include <string.h>

snek_object_t *new_snek_string(char *value) {
  snek_object_t *ptr = malloc(sizeof(snek_object_t));
  if (!ptr) {return NULL;}
  size_t length = strlen(value) + 1;
  char* string = malloc(sizeof(char) * length);
  if (!string) {
    free(ptr);
    return NULL;
  }
  strcpy(string, value);
  ptr->kind = STRING;
  ptr->data.v_string = string;
  return ptr; 
}

// don't touch below this line

snek_object_t *new_snek_integer(int value) {
  snek_object_t *obj = malloc(sizeof(snek_object_t));
  if (obj == NULL) {
    return NULL;
  }

  obj->kind = INTEGER;
  obj->data.v_int = value;
  return obj;
}

snek_object_t *new_snek_float(float value) {
  snek_object_t *obj = malloc(sizeof(snek_object_t));
  if (obj == NULL) {
    return NULL;
  }

  obj->kind = FLOAT;
  obj->data.v_float = value;
  return obj;
}

