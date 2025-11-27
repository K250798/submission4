#include <stdio.h>

int main(){
    int n;
    printf("enter n: ");
    scanf("%d",&n);

    if(n==1){
        printf("1");
        return 0;
    }

    int a=1;
    int b=2;
    int i;

    for(i=3;i<=n;i=i+1){
        int next=a+b;
        a=b;
        b=next;
    }

    printf("%d",b);
    return 0;
}
