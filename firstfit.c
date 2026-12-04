
#include <stdio.h>

int main()
{
    int bsize[10], psize[10], bno, pno;
    int flags[10], allocation[10], i, j;

    for(i = 0; i < 10; i++)
    {
        flags[i] = 0;
        allocation[i] = -1;
    }

    printf("Enter no. of blocks: ");
    scanf("%d", &bno);

    printf("Enter no. of processes: ");
    scanf("%d", &pno);

    printf("Enter size of each block:\n");

    for(i = 0; i < bno; i++)
    {
        printf("Block %d: ", i);
        scanf("%d", &bsize[i]);
    }

    printf("\nEnter size of each process:\n");

    for(i = 0; i < pno; i++)
    {
        printf("Process %d: ", i);
        scanf("%d", &psize[i]);
    }

    // Allocation as per First Fit
    for(j = 0; j < bno; j++)
    {
        for(i = 0; i < pno; i++)
        {
            if((flags[i] == 0) && (bsize[j] >= psize[i]))
            {
                allocation[i] = j;
                flags[i] = 1;
                break;
            }
        }
    }

    // Display allocation details
   printf("\n%-12s %-14s %-12s %-14s %-10s",
       "Process No", "Process Size", "Block No", "Block Size", "Fragment");

for(i = 0; i < pno; i++)
{
    if(flags[i] == 1)
    {
        printf("\n%-12d %-14d %-12d %-14d %-10d",
               i + 1, psize[i], allocation[i] + 1,
               bsize[allocation[i]],
               bsize[allocation[i]] - psize[i]);
    }
    else
    {
        printf("\n%-12d %-14d %-12d %-14d %-10d",
               i + 1, psize[i], 0, 0, 0);
    }

}

return 0;
}