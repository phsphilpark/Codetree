#include <stdio.h>

int main() {
    
    int i;

    do{
        scanf("%d",&i);

        if(i==1){
            printf("John\n");

        }else if(i==2){
            printf("Tom\n");
        }else if(i==3){
            printf("Paul\n");
        }else if(i==4){
            printf("Sam\n");
        }else{
            printf("Vacancy");
            break;
        }
    }while(1);

    return 0;
}