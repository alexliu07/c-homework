#include<stdio.h>
#include<string.h>
#define min(a,b) ((a)<(b)?(a):(b))
char result[100][100]={0};
void clear(int a,int b,int c){
    for(int i=1;i<=(b+c)*2+1;i++){
        for(int j=1;j<=(a+b)*2+1;j++){
            result[i][j] = ' ';
        }
    }
}
void display(int a,int b,int c){
    for(int i=1;i<=(b+c)*2+1;i++){
        for(int j=1;j<=(a+b)*2+1;j++){
            printf("%c",result[i][j]);
        }
        printf("\n");
    }
}
int main(){
    int n;
    scanf("%d",&n);
    for(int l=1;l<=n;l++){
        int a,b,c;
        scanf("%d%d%d",&a,&b,&c);
        clear(a,b,c);
        // /
        for(int i=1;i<=b+c;i++){
            int cnts=0;
            if(i<b){
                cnts = a+i;
                for(int j=1;j<=cnts;j++)result[i*2][2*(b-i+j)] = '/';
            }else{
                if(i>c+1)cnts = a+(b+c-i)+1;
                else cnts = a+b;
                for(int j=1;j<=cnts;j++)result[i*2][2*j] = '/';
            }
        }
        // +
        for(int i=1;i<=b+c+1;i++){
            int cnts=0;
            if(i<=b){
                cnts = a+i;
                for(int j=1;j<=cnts;j++)result[i*2-1][2*(b-i+j)+1] = '+';
            }else{
                if(i>c+1)cnts = a+(b+c-i)+2;
                else cnts = a+b+1;
                for(int j=1;j<=cnts;j++)result[i*2-1][2*j-1] = '+';
            }
        }
        // -
        for(int i=1;i<=b+c+1;i++){
            if(i<=b){
                for(int j=1;j<=a;j++)result[i*2-1][2*(b-i+j+1)] = '-';
            }else{
                for(int j=1;j<=a;j++)result[i*2-1][2*j] = '-';
            }
        }
        // |
        for(int i=1;i<=b+c;i++){
            int cnts=0;
            if(i<=b){
                cnts = i;
                for(int j=1;j<=cnts;j++)result[i*2][(a+b-j+1)*2+1] = '|';
            }else{
                if(i>c)cnts = (a+b+1)-(i-c);
                else cnts = a+b+1;
                for(int j=1;j<=cnts;j++)result[i*2][2*j-1] = '|';
            }
        }
        // clear
        for(int i=1;i<=c;i++){
            for(int j=1;j<=a;j++){
                result[2*b+2*i][2*j] = ' ';
            }
        }
        display(a,b,c); 
    }
    return 0;
}