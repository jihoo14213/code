#include<bits/stdc++.h>
long long func(long long n){
    if (n==0){
        return 1;
    }
    return n*func(n-1);
}
int main(){
    int n;
    scanf("%d",&n);
    printf("%lld",func(n));
    return 0;
}