#include<bits/stdc++.h>
int compare(const void* a,const void* b){
    int x=*(int*)a;
    int y=*(int*)b;
    return x-y;
}
int main(){
    int n,ans=0;
    int p[1000]={0,};
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d",&p[i]);
    }
    qsort(p,n,sizeof(int),compare);
    for (int i=0;i<n;i++){
        for (int j=0;j<=i;j++){
            ans+=p[j];
        }
    }
    printf("%d",ans);
}