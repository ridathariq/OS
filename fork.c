#include<stdio.h>
int main() {
    int fork(),value;
    value=fork();
    printf("main value=%d\n",value);
    return 0;
}