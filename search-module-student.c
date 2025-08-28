#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

#include "listSearcher.h"

// Function Prototypes
static int findMaxInteger(int list[], int startingIndex, int numbrOfEntries);


// ################################################################
void searchIntegerList(int list[], int nbrOfListEntries, int childrenCount)
{
    int chunkSize = (nbrOfListEntries / childrenCount);
    int remainder = nbrOfListEntries % childrenCount;

    for ( int i =0; i < childrenCount; i++)
    {pid_t pid = fork();

        if (pid< 0)
        {
            fprintf(stderr, "Error in fork()\n",i);
            exit(1);
        }// end if

        if (pid == 0) {
            int startIndex = i * chunkSize;
            int entriesToSearch = (i == childrenCount -1 ) ? chunkSize + remainder : chunkSize;

            int maxVaule = findMaxInteger(list, startIndex, entriesToSearch);
            exit(maxVaule);
        }
    }
} // End searchIntegerList


// ################################################################
static int findMaxInteger(int list[], int startingIndex, int nbrOfEntries)
{
    int max =0;
    for (int i = 0; i < nbrOfEntries; i++)
    {
        if (list[startingIndex + i] > max)
        {
            max = list[startingIndex + i];
        }// end if
    }// emd for
return 0;
} // End findMaxInteger


