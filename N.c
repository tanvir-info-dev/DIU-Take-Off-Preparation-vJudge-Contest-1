#include <stdio.h>
int main()
{
    int T,S,W1,W2,W3,sum=0,c=0;
    scanf("%d",&T);
    for(int i=1 ; i<=T ; i++){
        scanf("%d%d%d%d",&S,&W1,&W2,&W3);
        if(W1<=S){
            sum=sum+W1;
            if(sum+W2<=S){
                sum=sum+W2;
                if(sum+W3<=S){
                    c++;
                }
                else{
                    c++;
                    if(W3<=S){
                        c++;
                    }
                }
            }
            else{
                c++;
                sum=0;
                if(W2<=S){
                    sum=sum+W2;
                    if(sum+W3<=S){
                        c++;
                    }
                    else{
                        c++;
                        if(W3<=S){
                            c++;
                        }
                    }
                }
                
            }
        }
        else if(W3<=S){
            sum=sum+W3;
            if(sum+W2<=S && W2<=S){
                c++;
            }
            else{
                c++;
                if(W2<=S){
                    c++;
                }
            }
        }
        printf("%d\n",c);
        sum=0;
        c=0;
    }

    return 0;
}