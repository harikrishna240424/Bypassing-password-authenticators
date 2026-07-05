
#include <stdio.h>

int main() {
    
    int n;
    
    printf("username length:\n");
    scanf("%d",&n);
    
    char a[n];
    char b[n];
    char c[n];
    
    printf("username:\n");
    scanf("%s",a);
    printf("key:\n");
    scanf("%s",b);
    
    int i=0;
    int y=0;
    
    while(b[i]!='\0'){
        c[i]=a[i]+1;
        i++;
    }
    
    i=0;
    while(b[i]!='\0'){
        if(b[i]!=c[i]){
            y++;
        }
        i++;
    }
    
    if(y==0){
        printf("Correct!");
    }
    else{
        printf("Incorrect!");
    }
    
    return 0;
}