
#include <stdio.h>

int main()
{
    int n, i;
    float X[10], Y[10], x, y;

    printf("Enter number of data points: ");
    scanf("%d", &n);

    printf("Enter x and y values:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%f %f", &X[i], &Y[i]);
    }

    printf("Enter x to find y: ");
    scanf("%f", &x);

    // Find the two points around x
    for(i = 0; i < n - 1; i++)
    {
        if(x >= X[i] && x <= X[i + 1])
        {
            y = Y[i] + (x - X[i]) * (Y[i + 1] - Y[i])
                / (X[i + 1] - X[i]);

            printf("Interpolated value: y = %.2f\n", y);

            return 0;
        }
    }

    printf("x is outside the given range.\n");

    return 0;
}

/*
#include <stdio.h>

int main() {
    float x0, y0, x1, y1, x, y;

    printf("Enter first point (x0 y0): ");
    scanf("%f %f", &x0, &y0);
    //2 4

    printf("Enter second point (x1 y1): ");
    scanf("%f %f", &x1, &y1);
    //6 8
    printf("Enter x to find y: ");
    scanf("%f", &x);
    //4
    y = y0 + (x - x0)*(y1 - y0)/(x1 - x0);
    //y = y0 + (4-2)*(8-4)/(6-2)
    //y = y0 + (2*4)/4 
    //y = y0 + 8/4
    //y= 4+2
    //y=6
    printf("Interpolated value: y = %.2f\n", y);
    
    return 0;
}
*/