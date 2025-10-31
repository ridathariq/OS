#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>

void main() {
int pid,pid1,pid2,fork;

pid=fork();

if (pid==-1) {
printf("error\n");
}


if(pid!=0) {

pid1=getpid();
printf("parent is %d\n",pid1);
}

else {
pid2=getpid();
printf("child is %d\n",pid2);
}
}