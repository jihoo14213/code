#include<bits/stdc++.h>
int main(){
    int n,x;
    int ar[10000]={0,};
    scanf("%d %d",&n,&x);
    for (int i=0;i<n;i++){
        scanf("%d",&ar[i]);
        if(ar[i]<x){
            printf("%d ",ar[i]);
        }
    }
}