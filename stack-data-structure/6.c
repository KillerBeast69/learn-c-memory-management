#include "snekstack.h"
#include "stdlib.h"
#include <string.h>

void stack_push_multiple_types(stack_t *s) {
  float *fptr = malloc(sizeof(float));
  *fptr = 3.14;
  stack_push(s, (void *)fptr);
  char *string = "Sneklang is blazingly slow!";
  int length =  strlen(string);
  char *new_string = malloc(length + 1);
  strcpy(new_string, string);
  stack_push(s, (void *)new_string);

}
