#include<stdio.h>
#define N 10000
char stack[N]={0};
int main(){
    int n,top=0;
    char op[10]={0};
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%s",op);
        if(op[0]=='p'){
            if(op[1]=='u'){
                char tmp[10]={0};
                scanf("%s",tmp);
                stack[top] = tmp[0];
                top++;
            }else if(op[1]=='o'){
                if(top == 0)printf("Empty\n");
                else top--;
            }else{
                for(int j=top-1;j>=0;j--){
                    printf("| %c |\n",stack[j]);
                }
                printf("|===|\n");
            }
        }else{
            if(top == 0)printf("Empty\n");
            else printf("%c\n",stack[top-1]);
        }
    }
    return 0;
}