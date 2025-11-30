

/* Includes --------------------------------------------------------------------------------------*/
#include "heap.h"

#include <stdlib.h>
#include <string.h>

/* Private macro ---------------------------------------------------------------------------------*/
#define UNUSED(x) (void)x

/* Private types ---------------------------------------------------------------------------------*/
/* Private variables -----------------------------------------------------------------------------*/
/* Private function declarations -----------------------------------------------------------------*/
/* Exported functions definitions ----------------------------------------------------------------*/
bool Heap_Init(tHeap *heap) {
  UNUSED(heap);
  return false;
}

bool Heap_Insert(tHeap *heap, Data_t insertData) {
  UNUSED(heap);
  UNUSED(insertData);
  return true;
}

void Heap_Destruct(tHeap *heap) {
  UNUSED(heap);
}

bool Heap_FindMin(tHeap heap, Data_t *value) {
  UNUSED(heap);
  UNUSED(value);
  return false;
}

bool Heap_DeleteMin(tHeap *heap, Data_t *deletedValue) {
  UNUSED(heap);
  UNUSED(deletedValue);
  return false;
}
void Heap_Print(tHeap heap) {
  UNUSED(heap);
}

bool Heap_Empty(tHeap heap) {
  UNUSED(heap);
  return false;
}

unsigned Heap_Count(tHeap heap) {
  UNUSED(heap);
  return 0;
}
/* Private function definitions ------------------------------------------------------------------*/
