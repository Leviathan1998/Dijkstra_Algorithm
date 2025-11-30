

/* Includes --------------------------------------------------------------------------------------*/
#include "dijkstra.h"

#include "heap.h"

/* Private types ---------------------------------------------------------------------------------*/
/* Private macros --------------------------------------------------------------------------------*/
/* Private variables -----------------------------------------------------------------------------*/
/* Private function declarations -----------------------------------------------------------------*/
/* Exported functions definitions ----------------------------------------------------------------*/
bool Dijkstra_Init(tDijkstra *dijkstra, unsigned cityCount, unsigned sourceCityID)
{
  (void)dijkstra;
  (void)cityCount;
  (void)sourceCityID;
  return false;
}

void Dijkstra_Destruct(tDijkstra *dijkstra)
{
  (void)dijkstra;
}

bool Dijkstra_Dist(Data_t *mapHeap,
                   tDijkstra *dijkstra,
                   unsigned sourceCityID,
                   unsigned destination)
{
  (void)mapHeap;
  (void)dijkstra;
  (void)sourceCityID;
  (void)destination;
  return false;
}

/* Private function definitions ------------------------------------------------------------------*/
