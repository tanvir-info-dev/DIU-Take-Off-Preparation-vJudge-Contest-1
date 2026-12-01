#include <stdio.h>
int main()
{
    int T,t1,t2,f,a,ct1,ct2,ct3,avg=0,total,c=1;
    scanf("%d",&T);
    int i;
    for(i=1 ; i<=T ; i++){
        scanf("%d%d%d%d%d%d%d",&t1,&t2,&f,&a,&ct1,&ct2,&ct3);
        if(ct1>=ct2 && ct1>=ct3){
            if(ct2>=ct3){
                avg=(ct1+ct2)/2;
            }
            else{
                avg=(ct1+ct3)/2;
            }
        }
        else if(ct2>=ct1 && ct2>=ct3){
            if(ct1>=ct3){
                avg=(ct1+ct2)/2;
            }
            else{
                avg=(ct3+ct2)/2;
            }
        }
        else if(ct3>=ct1 && ct3>=ct2){
            if(ct1>=ct2){
                avg=(ct1+ct3)/2;
            }
            else{
                avg=(ct2+ct3)/2;
            }
        }
        total=t1+t2+f+a+avg;
        if(total>=90){
            printf("Case %d: A\n",c);
        }
        else if(total>=80){
            printf("Case %d: B\n",c);
        }
        else if(total>=70){
            printf("Case %d: C\n",c);
        }
        else if(total>=60){
            printf("Case %d: D\n",c);
        }
        else{
            printf("Case %d: F\n",c);
        }
        c++;
    }

    return 0;
}
