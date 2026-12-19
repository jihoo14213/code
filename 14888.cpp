#include<bits/stdc++.h>
using namespace std;
int n;
int ar[11]={0,};
int op[4]={0,};
int minvalue=INT_MAX;
int maxvalue=INT_MIN;
void go(int a,int result){
    if (a==n){
        minvalue = min(minvalue, result);
        maxvalue = max(maxvalue, result);
        return;
    }
    for (int i=0;i<4;i++){
        if (op[i]==0){
            continue;
        }
        op[i]--;
        int next;
        if (i==0){
            next=result+ar[a];
        }
        else if (i==1){
            next=result-ar[a];
        }
        else if (i==2){
            next=result*ar[a];
        }
        else {
            next=result/ar[a];
        }
        go(a+1,next);
        op[i]++;
    }
}
int main(){
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d",&ar[i]);
    }
    for (int i=0;i<4;i++){
        scanf("%d",&op[i]);
    }
    go(1,ar[0]);
    printf("%d\n",maxvalue);
    printf("%d",minvalue);
}