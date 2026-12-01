#include <stdio.h>

int main() {
    
    int i;
    int cnt = 0;
    do{
        if(cnt==3){
            break;
        }
        scanf("%d",&i);
        if(i%2==1){
            continue;
        }else{
            printf("%d\n",i/2);
            cnt++;
        }
    }while(1);



    return 0;
}