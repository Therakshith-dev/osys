#include <stdio.h>

int main()
{
    int bt[10], rem[10], wt[10], tat[10];
    int n, tq;
    int i, time = 0, done;

    printf("Enter number of processes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter Burst Time for P%d: ", i + 1);
        scanf("%d", &bt[i]);

        rem[i] = bt[i];
    }

    printf("Enter Time Quantum: ");
    scanf("%d", &tq);

    do
    {
        done = 1;

        for(i = 0; i < n; i++)
        {
            if(rem[i] > 0)
            {
                done = 0;

                if(rem[i] <= tq)
                {
                    time = time + rem[i];

                    tat[i] = time;

                    rem[i] = 0;
                }
                else
                {
                    rem[i] = rem[i] - tq;

                    time = time + tq;
                }
            }
        }

    } while(done == 0);

    for(i = 0; i < n; i++)
    {
        wt[i] = tat[i] - bt[i];
    }

    printf("\nPROCESS\tBT\tWT\tTAT\n");

    for(i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\n",
               i + 1,
               bt[i],
               wt[i],
               tat[i]);
    }

    return 0;
}