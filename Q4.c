#include <stdio.h>

int main(){
    int n;
    scanf("%d",&n);

    int i;
    for(i=0;i<n;i=i+1){
        int l,w,h;
        scanf("%d%d%d",&l,&w,&h);

        if(h<41){
            int vol=l*w*h;
            printf("%d\n",vol);
        }
    }

    return 0;
}
