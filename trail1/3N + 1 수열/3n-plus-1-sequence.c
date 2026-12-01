#include <stdio.h>

int main() {
    // Please write your code here.
    int cnt = 0;
    int i;
    scanf("%d",&i);
    do{
        if(i==1){
            break;
        }
        if(i%2==0){
            i/=2;
            cnt++;
        }else{
            i=i*3+1;
            cnt++;
        }
        
    }while(1);
    printf("%d",cnt);
    return 0;
}