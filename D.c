#include <stdio.h>
int main()
{
    long long sum=0,N;
    scanf("%lld",&N);
    for(int i=1 ; i<=N ; i++){
        sum=sum+(i*(N/i));
    }
    printf("%lld",sum);

    return 0;
}