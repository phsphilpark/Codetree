#include <stdio.h>

int main() {
    // Please write your code here.

    int a,b;
    char c;
    do{
        scanf("%d %d %c",&a,&b,&c);
        if(c=='C'){
            printf("%d",a*b);
            break;
        }else{
            printf("%d\n",a*b);
        }
    }while(1);

    return 0;
}