#include <stdio.h>

int main() {
    // Please write your code here.

    int i;
    int cnt = 0;
    int total = 0;
    do{
        scanf("%d",&i);
        if(i>=30 || i<=19){
            printf("%.2f",(((total)*(1.0))/cnt));
            break;
        }
        total+=i;
        cnt++;
        
    }while(1);

    return 0;
}