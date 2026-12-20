#include<bits/stdc++.h>
int compare(const void* a,const void* b){
    int *x=(int*)a;
    int *y=(int*)b;
    if (x[1] != y[1]) {
        return (x[1] > y[1]) - (x[1] < y[1]);
    }
    return (x[0] > y[0]) - (x[0] < y[0]); 
}
int main(){
    int n;
    int ar[100000][2]={0,};
    int ans=0;
    int min=INT_MAX,minidx;
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d %d",&ar[i][0],&ar[i][1]);
    }
    qsort(ar,n,sizeof(ar[0]),compare);
    int end=0;
    for (int i=0;i<n;i++){
        if (ar[i][0]>=end){
            ans++;
            end=ar[i][1];
        }
    }
    printf("%d",ans);
}