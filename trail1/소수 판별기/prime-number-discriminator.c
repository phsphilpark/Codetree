#include <stdio.h>

int main() {
    // Please write your code here.
    int n;
    scanf("%d",&n);
    int cnt = 0;
    for(int i = 2; i<=n;i++){
        if(n%i==0){
            cnt++;
            if(cnt>=2){
                break;
            }
        }
    }
    if(cnt==1)printf("P");
    else printf("C");
    return 0;
}