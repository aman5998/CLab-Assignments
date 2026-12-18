#include <stdio.h>

int main() {
    int x, y;
    printf("Enter the values of x, y coordinates: ");
    scanf("%d %d", &x, &y);

    if (x > 0 && y > 0) printf("Quadrant I\n");
    else if (x < 0 && y > 0) printf("Quadrant II\n");
    else if (x < 0 && y < 0) printf("Quadrant III\n");
    else if (x > 0  && y < 0) printf("Quadrant IV\n");
    else if (x != 0 && y == 0) printf("X-Axis\n");
    else if (x == 0 && y != 0) printf("Y-Axis\n");
    else printf("Origin\n");

    return 0;
}