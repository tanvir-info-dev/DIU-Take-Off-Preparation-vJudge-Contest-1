#include <stdio.h>
int main()
{
    char s[1000000];
    scanf("%s",s);
    long long int sum=0;
    for(int i=0 ; s[i]!='\0' ; i++){
        if(s[i]=='-'){
            continue;
        }
        sum=sum+s[i]-48;
    }
    printf("%lld",sum);

    return 0;
}