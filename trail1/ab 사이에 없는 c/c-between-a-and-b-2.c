#include <stdio.h>

int main() {
    // Please write your code here.
    int a, b,c;
    scanf("%d %d %d",&a,&b,&c);
    int flag = 0;
    for(int i = a; i <= b; i++){
        if(i%c == 0){
            flag = 1;
            break;
        }
    }
    if(flag == 0){
        printf("YES");
    }else{
        printf("NO");
    }
    return 0;
}