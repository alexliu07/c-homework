#include<stdio.h>
#include<stdlib.h>
#define N 1000001
typedef long long ll;
int cmp(const void* arg1,const void* arg2){
    int val1 = *(const int*)arg1;
    int val2 = *(const int*)arg2;
    if(val1<val2)return -1;
    if(val1>val2)return 1;
    return 0;
}
int days[N]={0};
int main(){
    ll n,r,m,d;
    scanf("%lld%lld%lld%lld",&n,&r,&m,&d);
    for(int i=1;i<=n;i++)scanf("%d",&days[i]);
    qsort(days,n+1,sizeof(int),cmp);
    for(int i=1;i<=n;i++){

    }
    return 0;
}