#include<stdio.h>
#include<stdlib.h>
#define N 2000001
typedef struct{
    char val;
    Node *prev,*next;
} Node;
int main(){
    int q;
    Node first;
    first.prev = NULL;
    Node *cur = &first;
    char *tmp = malloc(N*sizeof(char));
    scanf("%d",&q);
    for(int i=1;i<=q;i++){
        scanf("%s",tmp);
        if(tmp[0] == '?'){

        }else{
            int n = strlen(tmp);
            for(int j=0;j<n;j++){
                
            }
        }
    }
    return 0;
}