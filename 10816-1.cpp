#include<bits/stdc++.h>
using namespace std;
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
        int left=lower_bound(ar,ar+n,br[i])-ar;
        int right=upper_bound(ar,ar+n,br[i])-ar;
        printf("%d ",right-left);
    }
}