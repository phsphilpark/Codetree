#include <stdio.h>

int main() {
    // Please write your code here.
    int n;
    int flag = 1;
    for(int i = 0; i < 5; i++){
    scanf("%d",&n);
    if(n%3!=0) flag = 0;
    }
    printf("%d",flag);


    return 0;
}