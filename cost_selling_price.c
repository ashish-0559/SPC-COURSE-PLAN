#include<Stdio.h>
int main () {
    int cp , sp ;
    printf("Enter cp:");
    scanf("%d" , &cp );
    printf("Enter sp:");
    scanf("%d" , &sp);
    if(sp>cp){
        printf("Profit");
    }
    if(cp>sp){
        printf("Loss");
    }
    if(sp==cp){
        printf("NO profite NO loss");
    }
    return 0;
}
