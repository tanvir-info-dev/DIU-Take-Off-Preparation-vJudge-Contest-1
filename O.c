#include <stdio.h>
int main()
{
    int T,N,mx,x;
    scanf("%d",&T);
    for(int i=1 ; i<=T ; i++){
        scanf("%d",&N);
        int a[N];
        for(int j=0 ; j<N ; j++){
            scanf("%d",&a[j]);
        }
        mx=a[1]-a[0];
        for(int k=0 ; k<N-1 ; k++){
            x=a[k+1]-a[k];
            if(x>mx){
                mx=x;
            }
        }
        if(mx<=0){
            printf("UNFIT\n");
        }
        else{
            printf("%d\n",mx);
        }
    }

    return 0;
}