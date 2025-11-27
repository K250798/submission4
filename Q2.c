#include <stdio.h>

int main(){
    int n;
    printf("enter n: ");
    scanf("%d",&n);

    if(n==0){
        printf("0");
        return 0;
    }
    if(n==1){
        printf("1");
        return 0;
    }
    if(n==2){
        printf("1");
        return 0;
    }

    int a=0;
    int b=1;
    int c=1;
    int i;

    for(i=3;i<=n;i=i+1){
        int nxt=a+b+c;
        a=b;
        b=c;
        c=nxt;
    }

    printf("%d",c);
    return 0;
}
