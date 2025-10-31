#include<stdio.h>
#include<dirent.h>
struct dirent*dptr;
int main () {
    
    char buff[256];
    DIR*dirp;
    
    printf("enter directory name: ");
    scanf("%s",&buff);
    
    if((dirp=opendir(buff))==NULL) {
        printf("error");
    }
        while(dptr=readdir(dirp)) {
            printf("%s\n",dptr->d_name);
        }
        closedir(dirp);
    }
