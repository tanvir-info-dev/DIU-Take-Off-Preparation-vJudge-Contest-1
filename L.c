#include <stdio.h>
int main()
{
    int T,A,B,C,D,E,count=0;
    while(scanf("%d%d%d%d%d%d",&T,&A,&B,&C,&D,&E)!=EOF){
        if(T==A){
            count++;
        }
        if(T==B){
            count++;
        }
        if(T==C){
            count++;
        }
        if(T==D){
            count++;
        }
        if(T==E){
            count++;
        }
        printf("%d\n",count);
        count=0;
    }
    

    return 0;
}