#include <bits/stdc++.h>
using namespace std;
int main()
{
    int T,N,f=0,diff,mx=INT_MIN,mn;
    cin >> T;
    for(int i=1;i<=T;i++){
        cin >> N;
        int a[N];
        for(int j=0;j<N;j++){
            cin >> a[j];
        }
        mn=a[0];
        for(int j=1;j<N;j++){
            if(a[j]<=mn){
                mn=a[j];
            }
        }
        int k=0;
        while(a[k]>=mn){
            for(int j=k+1;j<N;j++){
                if(a[k]<a[j]){
                    diff=a[j]-a[k];
                    if(diff>=mx){
                        mx=diff;
                    }
                    f=1;
                }
            }
            k++;
        }
        (f==0) ? cout << "UNFIT" << endl : cout << mx <<endl;
        mx=INT_MIN;
        f=0;    
    }

    return 0;
}