#include<stdio.h>
#include<stdlib.h>
#include<sys/stat.h>
int main () {
    
int n,i,j,bt[20],wt[20],tat[20];
float avgwt=0,avgtat=0;

printf ("enter total no of processs :");
scanf("%d",&n);

printf("\n enter burst time :");
for(i=0;i<n;i++) {
    printf("\n burst time of %d is : ",i+1);
    scanf("%d",&bt[i]);
}
    
wt[i]=0;
for(i=0;i<n;i++) {
    wt[i]=0;
    for(j=0;j<i;j++) {
        wt[i]+=bt[j];
    }
}

printf("\n process \t bt \t tat \t wt\n");
for(i=0;i<n;i++) {
tat[i]=bt[i]+wt[i];
avgwt+=wt[i];
avgtat+=tat[i];
printf("\n P%d\t%d\t%d\t%d\t ",i+1,bt[i],tat[i],wt[i]);
}
printf("\n average wt is %f",(avgwt/n));
printf("\n average tat is %f",(avgtat/n));
}

