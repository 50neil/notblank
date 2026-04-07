#include <stdio.h> // CHESS PATTERNS SERIES: ROOK PROGRAM
int main(){
    int x1;
    int x2;
    int y1;
    int y2;
    scanf("%d %d", &x1, &y1);
    scanf("%d %d", &x2, &y2);
    if ((x1 == x2) || (y1 == y2)){
        printf("you need just 1 movement\n");
    }
    else {
        printf("2 movements at least\n");
    }
    return 0;
}
