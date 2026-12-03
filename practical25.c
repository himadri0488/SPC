/*Use array concept to find transpose of matrix*/
#include <stdio.h>

int main() {
    int m[2][3] = {{10, 20, 30}, {40, 50, 60}};
    int t[3][2];

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            t[j][i] = m[i][j];
        }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) {
            printf("%d ", t[i][j]);
        }
        printf("\n");
    }
    return 0;
}
