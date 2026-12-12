#include <stdio.h>

int main()
{
    int a[10][10], b[10][10];
    int s1[100][3], s2[100][3], s3[100][3];
    int r, c, i, j, k1 = 1, k2 = 1, k3 = 1;

    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter first matrix:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);

            if(a[i][j] != 0)
            {
                s1[k1][0] = i;
                s1[k1][1] = j;
                s1[k1][2] = a[i][j];
                k1++;
            }
        }
    }

    printf("Enter second matrix:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &b[i][j]);

            if(b[i][j] != 0)
            {
                s2[k2][0] = i;
                s2[k2][1] = j;
                s2[k2][2] = b[i][j];
                k2++;
            }
        }
    }

    // Store matrix information
    s1[0][0] = r;
    s1[0][1] = c;
    s1[0][2] = k1 - 1;

    s2[0][0] = r;
    s2[0][1] = c;
    s2[0][2] = k2 - 1;

    // Addition of sparse matrices
    i = 1;
    j = 1;

    while(i < k1 && j < k2)
    {
        if(s1[i][0] < s2[j][0] ||
          (s1[i][0] == s2[j][0] && s1[i][1] < s2[j][1]))
        {
            s3[k3][0] = s1[i][0];
            s3[k3][1] = s1[i][1];
            s3[k3][2] = s1[i][2];
            i++;
            k3++;
        }

        else if(s1[i][0] > s2[j][0] ||
               (s1[i][0] == s2[j][0] && s1[i][1] > s2[j][1]))
        {
            s3[k3][0] = s2[j][0];
            s3[k3][1] = s2[j][1];
            s3[k3][2] = s2[j][2];
            j++;
            k3++;
        }

        else
        {
            int sum = s1[i][2] + s2[j][2];

            if(sum != 0)
            {
                s3[k3][0] = s1[i][0];
                s3[k3][1] = s1[i][1];
                s3[k3][2] = sum;
                k3++;
            }

            i++;
            j++;
        }
    }

    // Copy remaining elements of first matrix
    while(i < k1)
    {
        s3[k3][0] = s1[i][0];
        s3[k3][1] = s1[i][1];
        s3[k3][2] = s1[i][2];
        i++;
        k3++;
    }

    // Copy remaining elements of second matrix
    while(j < k2)
    {
        s3[k3][0] = s2[j][0];
        s3[k3][1] = s2[j][1];
        s3[k3][2] = s2[j][2];
        j++;
        k3++;
    }

    // Store result information
    s3[0][0] = r;
    s3[0][1] = c;
    s3[0][2] = k3 - 1;

    printf("\nShortcut Form of Result:\n");
    printf("Row\tColumn\tValue\n");

    for(i = 0; i < k3; i++)
    {
        printf("%d\t%d\t%d\n",
               s3[i][0], s3[i][1], s3[i][2]);
    }

    return 0;
}