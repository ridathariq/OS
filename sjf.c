#include<stdio.h>
struct process {
   int  pid,bt,ct,tat,wt;
}p[20],s;
int main() {
int i,j,n;
float avgtat=0,avgwt=0;

printf("enter no of process : ");
scanf("%d",&n);

for(i=0;i<n;i++) {
    pid[i].pid=i;
    printf("burst time of procees %d is :",i);
    scanf("%d",&p[i].bt);
}
for(i=0;i<n-1;i++) {
    for(j=0;j<n-i-1;j++) {
        if(p[j].bt>p[j+1].bt) {
            s=p[j];
            p[j]=p[j+1];
            p[j+1]=p[j];
        }
    }
}
p[-1].ct=0;
for(i=0;i<n;i++) {
    p[i].ct=p[i-1].ct+p[i].bt;
    p[i].tat=p[i].ct;
}
p[0].wt=0;
for(i=0;i<n;i++) {
p[i].wt=p[i].tat-p[i].bt;

            avgtat+=p[i].tat;
            avgwt+=p[i].wt;
}

            printf("\nprocess execution order is : ");
            for(i=0;i<n;i++) {
                printf("p%d->",p[i].pid);
          for(i=0;i<n-1;i++) {
           for(j=0;j<n-i-1;j++) {
               if(p[j].pid>p[j+1].pid) {
    
          s=p[j];
            p[j]=p[j+1];
            p[j+1]=s;
               }
           }
          }
          
            printf("\n process \t bt \t tat \t wt \n");
            for(i=0;i<n;i++) {
            printf("p%d\t\%d\t%d\t%d\t",p[i].pid,p[i].bt,p[i].tat,p[i].wt);
            printf("average tat is %.2f",avgtat);
              printf("average wt is %.2f",avgwt);
            }
            }}
          
