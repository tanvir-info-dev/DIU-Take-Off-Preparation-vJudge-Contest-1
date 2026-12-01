#include <stdio.h>
#include <string.h>
int main()
{
    int T,N,cwc=0,simc=0,eac=0,emc=0,mec=0,mhc=0,hac=0;
    char s[101];
    char cw[101]="cakewalk";
    char sim[101]="simple";
    char ea[101]="easy";
    char em[101]="easy-medium";
    char me[101]="medium";
    char mh[101]="medium-hard";
    char ha[101]="hard";
    scanf("%d",&T);
    for(int i=1 ; i<=T ; i++){
        scanf("%d",&N);
        for(int j=1 ; j<=N ; j++){
            scanf("%s",&s);
            if(strcmp(s,cw)==0 && cwc==0){
                cwc++;
            }
            if(strcmp(s,sim)==0 && simc==0){
                simc++;
            }
            if(strcmp(s,ea)==0 && eac==0){
                eac++;
            }
            if(strcmp(s,me)==0 && mec==0){
                mec++;
            }
            if(strcmp(s,em)==0 && emc==0){
                emc++;
            }
            if(strcmp(s,mh)==0 && mhc==0){
                mhc++;
            }
            if(strcmp(s,ha)==0 && hac==0){
                hac++;
            }
        }
        if(cwc==1 && simc==1 && eac==1 && (emc==1 || mec==1) && (mhc==1 || hac==1)){
            printf("Yes\n");
        }
        else{
            printf("No\n");
        }
        cwc=0;
        simc=0;
        eac=0;
        mec=0;
        emc=0;
        mhc=0;
        hac=0;
        
    }
    return 0;
}
