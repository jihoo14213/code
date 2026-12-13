#include<bits/stdc++.h>
int compare(const void *a,const void *b){
    int x=*(const int*)a;
    int y=*(const int*)b;
    return x-y;
}
int main(){
    int n=0,max1=0;
    long long a=0;
    int ar[500000];
    int br[8001]={0,};
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d",&ar[i]);
        a+=ar[i];
        br[ar[i]+4000]++;
    }
    printf("%.0f\n",lround((double)a/n)+0.0);
    qsort(ar,n,sizeof(int),compare);
    printf("%d\n",ar[n/2]);
    for (int i=0;i<=8000;i++){
        if(br[i]>max1){
            max1 = br[i];
        }
    }
    int cnt=0;
    int realNum;
    for(int i=0;i<=8000;i++){
        if(br[i]==max1){
            realNum = i-4000;
            cnt++;
            if (cnt==2){
                printf("%d\n",realNum);
                break;
            }
        }
    }
    if (cnt==1){
        printf("%d\n",realNum);
    }
    printf("%d\n",ar[n-1]-ar[0]);
}