#include<stdio.h>

int TRUE=0;
int FALSE=-1;

int tbt[30],tat[30],bt[30],wt[30],time=0,n=0,qt=0,tqt=0,lmore;
float t_tat=0,t_wt=0;

void main() {
    int i,j;
    
    printf("total no of process :");
    scanf("%d",&n);
    printf("enter time quantum : ");
    scanf("%d",&qt);
    for(i=0;i<n;i++) {
        printf("\nburst time of %d is : ",i+1);
        scanf("%d",&bt[i]);
    }
    
    tbt[i]=bt[i];
    wt[i]=tat[i]=0;
    
    lmore=TRUE;
    while(lmore==TRUE) {
        lmore=FALSE;
        for(i=0;i<n;i++) {
            if(bt[i]!=0) {
                wt[i]=wt[i]+(time-(tat[i]));
                tqt=1;
            }
            while(tqt<=qt&&bt[i]!=0) {
                lmore=TRUE;
                bt[i]=bt[i]-1;
                tqt++;
                time++;
                tat[i]=time;
            }
        }
    }
            printf("\n process \t bt \t tat \t wt \n");
             for(i=0;i<n;i++) {
            printf("p%d\t\t%d\t\t%d\t\t%d\t\t%d\n",i+1,tbt[i],tat[i],wt[i]);
            t_tat+=tat[i];
            t_wt+=wt[i];
             }
            
            printf("\ntotal tat is : %.2f",t_tat);
            printf("\navg tat: %.2f",t_tat/n);
            printf("\ntotal wt is : %.2f",wt);
            printf("\navg wt : %.2f",t_wt/n);
        
}
 