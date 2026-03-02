#include<stdio.h>

int main()
{
    int n,at[20], bt[20], tat[20], wt[20], ct[20];
    float twt=0.0, ttat=0.0, awt, att;
    int i;

    printf("enter  number of proccesors ");
    scanf(" %d", &n);

    for(i=0; i<n; i++)
    {
        printf("Enter arrival time of proccesor %d: ", (i+1));
        scanf("%d", &at[i]);
        printf("Enter burst time of proccesor %d: ", (i+1));
        scanf("%d", &bt[i]);

    }

    ct[0]=bt[0]+at[0];
    wt[0]=0;
    tat[0]=bt[0];

    for(i=1; i<n; i++)
    {
        if(ct[i-1]<at[i])
        {
            ct[i]=at[i]+bt[i];
            wt[i]=0;
        }
        else
        {
            ct[i]=ct[i-1]+bt[i];
            wt[i]=ct[i-1]-at[i];
        }
        tat[i]=wt[i]+bt[i];

    }

    for(i=0; i<n; i++)
    {
        twt=twt+wt[i];
        ttat=ttat+tat[i];
    }

    awt=twt/n;
    att=ttat/n;

    printf("PROCESS\tAT\tBT\tCT\tTAT\tWT");
    for(i=0; i<n; i++)
    {
        printf("\nP%d\t%d\t%d\t%d\t%d\t%d", i+1,at[i],bt[i],ct[i],tat[i],wt[i]);
    }

    printf("\naverage waiting time is %f",awt);
    printf("\naverage turn around time is %f",att);
    return 0;
}
