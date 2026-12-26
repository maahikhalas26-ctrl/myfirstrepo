#include <stdio.h>
int main()
 {
    int n, tq, i;
    printf("Enter number of processes: ");
    scanf("%d", &n);
    int at[n], bt[n], rem[n], ct[n], tat[n], wt[n], seen[n];
    for (i = 0; i < n; i++)
    {
        printf("P%d - arrival time, burst time: ", i + 1);
        scanf("%d %d", &at[i], &bt[i]);
        rem[i] = bt[i];
        seen[i] = 0;
        /* enter in arrival order */
    }
    printf("Enter time quantum: ");
    scanf("%d", &tq);
    int queue[1000], front = 0, rear = 0;
    int time = at[0], completed = 0;
    float total_wt = 0, total_tat = 0;
    queue[rear++] = 0;
    seen[0] = 1;
    printf("\nGantt chart: ");
    while (completed < n) 
    {
        if (front == rear) {
            for (i = 0; i < n; i++)                 /* queue empty: jump to next arrival */
                if (!seen[i])                       /* has it entered the queue yet? */
                {
                    if (time < at[i]) time = at[i];
                    queue[rear++] = i; seen[i] = 1;
                    break;
                }
        }
        int p = queue[front++];
        int run = (rem[p] < tq) ? rem[p] : tq;     /* run one quantum or less */
        printf("P%d(%d-%d) ", p + 1, time, time + run);
        time += run;
        rem[p] -= run;
        
        for (i = 0; i < n; i++)            /* new arrivals join BEFORE p goes back */
            if (!seen[i] && at[i] <= time) 
            { 
                queue[rear++] = i; seen[i] = 1; 
            }
            if (rem[p] > 0) 
                queue[rear++] = p; /* not finished: back of the queue */
                else 
            {
                ct[p]  = time;
                tat[p] = ct[p] - at[p];
                wt[p]  = tat[p] - bt[p];
                total_wt += wt[p];
                total_tat += tat[p];
                completed++;
            } 
        }
    printf("\n\nProcess  AT  BT  CT  TAT  WT\n");
    for (i = 0; i < n; i++)
    {
        printf("P%-6d %3d %3d %3d %4d %3d\n", i + 1, at[i], bt[i], ct[i], tat[i], wt[i]);
    }
    printf("\nAverage WT  = %.2f\n", total_wt / n);
    printf("Average TAT = %.2f\n", total_tat / n);
    return 0;
}