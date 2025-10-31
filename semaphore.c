#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

int mutex=1,empty=3,full=0,x=0;

int signal(int s){return (++s);}
int wait(int s){return(--s);}

void produce() {
    empty=wait(empty);
    mutex=wait(mutex);
    x++;
    printf("\n producer produces the item %d",x);
    mutex=signal(mutex);
    full=signal(full);
    
}
void consume() {
    full=wait(full);
    mutex=wait(mutex);
    x--;
    printf("\n consumer consumes the item %d",x);
    mutex=signal(mutex);
    empty=signal(empty);
}

int main(){
    
    int choice=0;
    printf("\n MENU \n 1.produce \n 2.consume \n 3.exit\n");
    
    while(choice!=3){
        printf("\n enter your choice:",choice);
        scanf("%d",&choice);
        
        switch(choice) {
            
            case 1:{
            if((mutex==1)&&(empty!=0)) 
                produce();
                else
                printf("\n buffer is full");
                break;}
            
            case 2:{
            if((mutex==1)&&(full!=0)) 
            consume();
            else
            printf("\nbuffer is empty");
            break;}
        
        case 3:{
        printf("\n exiting program..");
        break;}
        
        default:{
            printf("\n invalid choice");
            
        }
    
   
}
}
}
