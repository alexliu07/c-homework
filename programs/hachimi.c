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
    ll ed = r-m-1;
    ll st = 0;
    ll l = (st+ed)/2;
    while(ed-st>1){
        ll sum=0;
        for(int i=1;i<=n;i++){
            if(days[i]<=l||days[i]>=r)continue;
            sum += days[i]-l;
        }
        if(sum >= d)st = l;
        else ed = l;
        l = (ed+st)/2;
    }
    ll sum=0;
    for(int i=1;i<=n;i++){
        if(days[i]<=ed||days[i]>=r)continue;
        sum += days[i]-ed;
    }
    if(sum >= d)l = ed;
    if(l == 0){
        sum = 0;
        for(int i=1;i<=n;i++){
            if(days[i]>=r)continue;
            sum += days[i]-ed;
        }
        if(sum < d)printf("-1");
        else printf("0");
    }else{
        printf("%lld",l);
    }
    return 0;
}