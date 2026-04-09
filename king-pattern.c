#include <stdio.h> // king program
#include <stdlib.h>
int max(int a, int b){
    if (a > b){
        return a;
    }
    else{
        return b;
    }
}
int main(){
    int x1;
    int x2;
    int y1;
    int y2;
    scanf("%d %d", &x1, &y1);
    scanf("%d %d", &x2, &y2);
    printf("%d movements at least\n", max(abs(y2-y1),abs(x2-x1)));
    return 0;
}
