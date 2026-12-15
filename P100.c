#include<stdio.h>
#include<stdlib.h>
struct point{
    int x;
    int y;
};
int main(){
    struct point *p = (struct point *)malloc(sizeof(struct point));
    if (p == NULL){
        printf("Not enough space.");
        return 1;
    }
    printf("Enter x coordinates: ");
    scanf("%d", &p->x);
    printf("Enter Y coordinates: ");
    scanf("%d", &p->y);
    printf("The x coordinate is %d and y coordinate is %d.", p->x, p->y);
    free(p);

    return 0;
}
