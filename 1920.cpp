#include<bits/stdc++.h>
int n,m;
int a[1000000]={0,};
int b[100000]={0,};
int compare(const void* a,const void* b){
    int x=*(int*)a;
    int y=*(int*)b;
    if(x<y) return -1;
    if(x>y) return 1;
    return 0;
}
int main(){
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    qsort(a,n,sizeof(int),compare);
    scanf("%d",&m);
    for (int i=0;i<m;i++){
        scanf("%d",&b[i]); 
        int l=0;
        int r=n-1;
        bool flag=false;
        while(l<=r){
            int mid=(l+r)/2;
            if (a[mid]<b[i]){
                l=mid+1;
            }
            else if (a[mid]>b[i]){
                r=mid-1;
            }
            else {
                flag=true;
                break;
            }
        }
        if (flag==true){
            printf("1\n");
        }
        else {
            printf("0\n");
        }
    }
}