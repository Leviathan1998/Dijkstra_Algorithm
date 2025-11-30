

/* Includes --------------------------------------------------------------------------------------*/
#include "data.h"

#include "ioutils.h"

#include <stdio.h>
#include <string.h>

/* Private types ---------------------------------------------------------------------------------*/
/* Private macros --------------------------------------------------------------------------------*/
/* Private variables -----------------------------------------------------------------------------*/
/* Private function declarations -----------------------------------------------------------------*/
/* Exported functions definitions ----------------------------------------------------------------*/
int Data_Cmp(const Data_t *d1, const Data_t *d2)
{
  return d1->distanceToCity - d2->distanceToCity;
}

void Data_Print(Data_t *data)
{
  printf("ID=%d, name=%s\n", data->id, data->name);
}

/* Private function definitions ------------------------------------------------------------------*/