#include<bits/stdc++.h>
int main(){
    int n,k,ans=0;
    int a[10]={0,};
    scanf("%d %d",&n,&k);
    for (int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for (int i=n-1;i>=0;i--){
        ans+=k/a[i];
        k%=a[i];
    }
    printf("%d",ans);
}