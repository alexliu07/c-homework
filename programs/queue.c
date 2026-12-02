#include<stdio.h>
int a[10005]={0};
int main(){
    int n,st=0,ed=0;
    scanf("%d",&n);
    for(int l=1;l<=n;l++){
        char op[10]={0};
        scanf("%s",op);
        if(op[0]=='I'){
            scanf("%d",&a[ed]);
            ed++;
        }else if(op[0] == 'O'){
            printf("%d\n",a[st]);
            st++;
        }else if(op[0] == 'C'){
            printf("%d [",ed-st);
            if(ed-st>0){
                for(int i=st;i<ed;i++){
                    if(i>st)printf(",");
                    printf("%d",a[i]);
                }
            }
            printf("]\n");
        }
    }
    return 0;
}