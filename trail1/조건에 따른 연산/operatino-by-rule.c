#include <stdio.h>

int main() {
    // Please write your code here.
    int n;
    int cnt = 0;
    scanf("%d",&n);
    do{
        if(n>=1000){
            break;
        }
        if(n%2==0){
            n=n*3+1;
            cnt++;
        }else{
            n=n*2+2;
            cnt++;
        }
    }while(1);
    printf("%d",cnt);
    return 0;
}