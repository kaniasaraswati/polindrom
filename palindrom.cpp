#include <stdio.h>

int main(){
    int n,A[100],count[100]={0};

    scanf("%d",&n);

    for(int i=0;i<n;i++){
        scanf("%d",&A[i]);
        count[A[i]]++;
    }

    int max=0,modus;
    for(int i=0;i<100;i++){
        if(count[i]>max){
            max=count[i];
            modus=i;
        }
    }

    printf("Modus = %d\n",modus);

    return 0;
}