#include <stdio.h>

int main() {
    int n;
    scanf("%d",&n);
    int total = 0;
    for(int i = n; i !=1;i/=2){
        total++;
    }
    printf("%d",total);
    return 0;
}