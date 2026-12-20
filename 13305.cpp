#include<bits/stdc++.h>
int main(){
    int n;
    long long min=1000000000;
    long long ans=0;
    int road[100000]={0,};
    int oil[100000]={0,};
    scanf("%d",&n);
    for (int i=0;i<n-1;i++){
        scanf("%lld",&road[i]);
    }
    for (int i=0;i<n;i++){
        scanf("%lld",&oil[i]);
        if (oil[i]<min){
            min=oil[i];
        }
        if (i!=n-1){
            ans+=min*road[i];
        }
    }
    printf("%lld",ans);
}