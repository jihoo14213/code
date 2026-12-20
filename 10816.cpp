#include<bits/stdc++.h>
int ar[500000]={0,};
int br[500000]={0,};
int compare(const void* a,const void* b){
    int x=*(int*)a;
    int y=*(int*)b;
    if(x<y) return -1;
    if(x>y) return 1;
    return 0;
}
int main(){
    int n,m;
    
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        scanf("%d",&ar[i]);
    }
    qsort(ar,n,sizeof(int),compare);
    scanf("%d",&m);
    for (int i=0;i<m;i++){
        scanf("%d",&br[i]);
        int l=0;
        int r=n-1;
        int left=n;
        while (l<=r) {
            int mid=(l+r)/2;
            if (ar[mid]==br[i]){
                left=mid;
                r=mid-1;
            }
            else if (ar[mid]>br[i]){
                r=mid-1;
            }
            else {
                l=mid+1;
            }
        }
        l=0;
        r=n-1;
        int right=n;
        while (l<=r){
            int mid=(l+r)/2;
            if (ar[mid]==br[i]){
                l = mid + 1;
            }
            else if (ar[mid]>br[i]){
                right=mid;
                r=mid-1;
            }
            else {
                l=mid+1;
            }
        }
        if (right-left<=0){
            printf("0 ");
        }
        else{
            printf("%d ",right-left);
        }
    }
}