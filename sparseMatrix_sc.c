#include <stdio.h>

int main()       //sparse matrix is a matrix in which most of the elements are zero.Instead of storing all
                //  the elements, we store only the non-zero elements along with their row and column positions.
                // This is called the shortcut form (3-tuple representation)
{
    int a[10][10], s[100][3];
    int i, j, r, c, k = 1;

    printf("Enter number of rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter matrix elements:\n");

    for(i = 0; i < r; i++){
        for(j = 0; j < c; j++){
            scanf("%d", &a[i][j]);
        }
    }
     // Creating shortcut form
    for(i = 0; i < r; i++){
        for(j = 0; j < c; j++){
            if(a[i][j] != 0) {
                s[k][0] = i;
                s[k][1] = j;
                s[k][2] = a[i][j];
                k++;
            }
        }
    }
    // Storing matrix information
    s[0][0] = r;
    s[0][1] = c;
    s[0][2] = k - 1;

    printf("\nShortcut Form:\n");

    printf("Row\tColumn\tValue\n");

    for(i = 0; i < k; i++){
        printf("%d\t%d\t%d\n",
               s[i][0], s[i][1], s[i][2]);
    }

    return 0;
}
