#include<stdio.h>
void main() {
    int h,i,j,n,sum=0,rq[100];
    
    printf("enter the length: ");
    scanf("%d",&n);
    
    printf("enter the head value: ");
    scanf("%d",&h);
    
    printf("enter the requested queue:");
    for(i=1;i<n+1;i++) {
        scanf("%d",&rq[i]);
    }
    rq[0]=h;
    for(j=0;j<n;j++) {
        if(rq[j]>rq[j+1]) {
            sum=(sum+(rq[j]-rq[j+1]));
        }else{
            sum=(sum+(rq[j+1]-rq[j]));
        }
        }
        printf("\n total head movments is : %d\n",sum);
    }
