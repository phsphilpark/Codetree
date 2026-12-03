#include <stdio.h>

int main() {
    // Please write your code here.
    int n;
    scanf("%d",&n);
    int flag = 0;
    for(int i = 2; i < n; i++){
        if(n%i==0){
            flag = 1;
            break;
        }
    }
    if(flag == 1){
        printf("C");
    }else{
        printf("N");
    }
    return 0;
}