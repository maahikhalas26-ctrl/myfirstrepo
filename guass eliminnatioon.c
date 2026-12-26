guass eliminnatioon
gauss.c
100%
#include <stdio.h>
#include<conio.h>
void main() {
    int i, j, k, n;
    float a[10][10], ratio, x[10];

    // Step 1: Take number of equations
    printf("Enter number of equations: ");
    scanf("%d", &n); //3

    // Step 2: Take augmented matrix as input
    printf("Enter the augmented matrix row-wise:\n");
    for(i = 0; i < n; i++)  //i=0 ,0<3                i=1 ,1<3                  i=2 ,2<3     3<3 false
     {
        for(j = 0; j <= n; j++) //j=0,0<=3 j=1,1<=3   j=2,2<=3   j=3,3<=3 j=4 4<=3=no
        {
            scanf("%f", &a[i][j]); 
            //a[0][0]=1 ,a[0][1]=1 , a[0][2]=1 , a[0][3]=3
            //a[1][0]=1 ,a[1][1]=2 , a[1][2]=3 , a[1][3]=0
            //a[2][0]=1 ,a[2][1]=3 , a[2][2]=2 , a[2][3]=-3

// [1 1 1 3]
// [1 2 3 0]
// [1 3 2 -3]
        }
    }

    // Step 3: Forward Elimination
    for(i = 0; i < n - 1; i++)   //i=0 0<2                       //i=1 1<2       //i=2 2<2 false end of i loop
    { 
        for(j = i + 1; j < n; j++)  //j=(0+1)=1 1<3          j=1+1=2  2<3    j=2+1=3 3<3 false exit   //j=1+1=2 2<3          //j=2+1=3 3<3 false end of j  and i 
        {
            ratio = a[j][i] / a[i][i];   //
            // i=0 j=1,  ratio=a[1][0] /a[0][0]  =1/1 =1                          
            // i=0 j=2,  ratio=a[2][0] /a[0][0] =1/1  =1

            //i=1  j=2 ,ratio=a[2][1]/a[1][1]   =2/1 =2
            for(k = 0; k <= n; k++) //k=0 0<=3  k=1 1<=3 k=2 2<=3 k=3 3<=3 k=4 4<=3 false=exit
            {
                a[j][k] -= ratio * a[i][k];  //a[j][k]=a[j][k]-ratio*a[i][k]
                // i=0  j=1
                //a[1][0]=a[1][0]-1*a[0][0]    1-1*1=0
                //a[1][1]=a[1][1]-1* a[0][1]   2-1*1=1
                //a[1][2]=a[1][2]-1*a[0][2]    3-1*1=2
                //a[1][3]=a[1][3]-1* a[0][3]   0-1*3=-3  k exit

                //i=0 j=2
                //a[2][0]=a[2][0]-1*a[0][0]    1-1*1= 0
                //a[2][1]=a[2][1]-1*a[0][1]    3-1*1= 2
                //a[2][2]=a[2][2]-1*a[0][2]    2-1*1=1
                //a[2][3]=a[2][3]-1*a[0][3]    -3-(1*3)=-6  k exit
                 
// [1,1,1,3   00 01 02 03
// 0,1,2,-3   10 11 12 13
// 1 3 2 -3    20 21 22 23
// ]  

// [1,1,1,3   00 01 02 03
// 0,1,2,-3   10 11 12 13
// 0,2,1,-6   20 21 22 23
// ]
//i=1 j=2
                //a[2][0]=a[2][0]-2*a[1][0]    0-2*0= 0
                //a[2][1]=a[2][1]-2*a[1][1]    2-2*1= 0
                //a[2][2]=a[2][2]-2*a[1][2]    1-2*2=-3
                //a[2][3]=a[2][3]-2*a[1][3]    -6-(2*-3)=0  k exit


                //[1,1,1,3
                // 0,1,2,-3
                // 0,0,-3,0]   

            }
        }
    }

    printf("\nUpper Triangular Matrix (UTM):\n");
    for (i = 0; i < n; i++) 
    {
        for (j = 0; j <= n; j++) 
        {
            printf("%.4f\t", a[i][j]);
        } 
        printf("\n"); 
    }
    // Step 4: Back Substitution
    //[1,1,1,3
    // 0,1,2,-3
    // 0,0,-3,0]
    x[n - 1] = a[n - 1][n] / a[n - 1][n - 1];
    //x[2]=a[2][3]/a[2][2]   0/-3=0                  ans

    for(i = n - 2; i >= 0; i--) //i=1 1>=0                            //i-- 0>=0 yes
    {
        x[i] = a[i][n];    // x[1]=a[1][3] =-3                        //x[0]=a[0][3]=3
        for(j = i + 1; j < n; j++) //j=1+1=2 2<3 yes    ,j=2+1=3 3<3 false exit   //j=0+1=1 1<3         incre j=2 2<3 yes  incre j=3 3<3 false
        {
            x[i] -= a[i][j] * x[j];  //x[1]=x[1]-a[1][2] * x[2]  =-3-(2*0) =-3        
            //  //x[0]=x[0]-a[0][1]*x[1]  =3-(1*-3) =6          x[0]=x[0]-a[0][2] *x[2]= 6-(1*0) =6-0 =6
        }           
        x[i] /= a[i][i];  //x[1]=x[1]/a[1][1] =-3/1      =-3 ans             //x[0]=x[0]/a[0][0]=6/1 =6 ans                        
    }

    //
    // Step 5: Print solution
    printf("\nSolution:\n");
    for(i = 0; i < n; i++) {
        printf("x%d = %.2f\n", i + 1, x[i]);
    }

    getch();
}

// ratio = a[j][i] / a[i][i];
// a[i][i] pivot element (diagonal element)

// a[j][i] the element we make zero

_jacoobi_

#include <stdio.h>
#include<conio.h>
void main() {
    float x1,y1,z1,d1;
    float x2,y2,z2,d2;
    float x3,y3,z3,d3;
    float x0, y0, z0; // initial guesses
    float x, y, z;
    int i, n;

    printf("Enter coefficients for equation 1 (x1 y1 z1 d1):\n");
    scanf("%f %f %f %f", &x1, &y1, &z1, &d1);
    //5,-2,3,-1

    printf("Enter coefficients for equation 2 (x2 y2 z2 d2):\n");
    scanf("%f %f %f %f", &x2, &y2, &z2, &d2);
    //-3 9 1 2
    printf("Enter coefficients for equation 3 (x3 y3 z3 d3):\n");
    scanf("%f %f %f %f", &x3, &y3, &z3, &d3);
    //2 -1 -7 3
    printf("Enter initial guesses (x0 y0 z0):\n");
    scanf("%f %f %f", &x0, &y0, &z0);
    //0 0 0 

    printf("Enter number of iterations:\n");
    scanf("%d", &n);
    //3

        //x1=5,y1=-2,z1=3,d1=-1    5x1-2y1+3z1=-1d1
        //x2=-3,y2=9,z2=1,d2=2     -3x2+9y2+1z2=2d2
        //x3=2,y3=-1,z3=-7,d3=3     2x3-1y3-7z3=3d3



    for(i=1; i<=n; i++) //i=1   i=2   i=3
    {
        x = (d1 - y1*y0 - z1*z0) / x1;
        //x=(-1 - (-2*0) - (3*0)) / 5
        //   = (-1 - 0 - 0) / 5
        //   = -1 / 5
        //   = -0.2000
        y = (d2 - x2*x0 - z2*z0) / y2;
       //   = (2 - (-3*0) - (1*0)) / 9
       //   = (2 - 0 - 0) / 9
       //   = 2 / 9
      //   = 0.2222
       
        z = (d3 - x3*x0 - y3*y0) / z3;
        //   = (3 - (2*0) - (-1*0)) / (-7)
        //   = (3 - 0 - 0) / (-7)
        //   = 3 / (-7)
        //   = -0.4286
        printf("Iteration %d: x = %.4f  y = %.4f  z = %.4f\n", i, x, y, z);
// --> After Iteration 1: x0=-0.2000, y0=0.2222, z0=-0.4286


        x0 = x;
        y0 = y;
        z0 = z;
        // x0 = -0.2000
        // y0 = 0.2222
        // z0 = -0.4286

    }

    printf("\nFinal Approximation: x = %.4f, y = %.4f, z = %.4f\n", x, y, z);

    getch();
}

// Step 1 — Program Start
// Equation 1 → x1=5, y1=-2, z1=3, d1=-1
// Equation 2 → x2=-3, y2=9, z2=1, d2=2
// Equation 3 → x3=2, y3=-1, z3=-7, d3=3

// Step 2 — Initial guesses
// x0​=0,y0​=0,z0​=0
// Step 3 — Number of iterations

// n=3


// Iteration 2 (i = 2)
// Iteration 2 (use previous x0,y0,z0)
/// x
// x = (d1 - y1*y0 - z1*z0) / x1
//   = (-1 - (-2*0.2222) - (3*-0.4286)) / 5
//   = (-1 + 0.4444 + 1.2858) / 5
//   = 0.7302 / 5
//   = 0.1460
/// y
//  y = (d2 - x2*x0 - z2*z0) / y2;
//   = (2 - (-3*-0.2000) - (1*-0.4286)) / 9
//   = (2 - 0.6000 + 0.4286) / 9
//   = 1.8286 / 9
//   = 0.2032
/// z
//  z = (d3 - x3*x0 - y3*y0) / z3;
//   = (3 - (2*-0.2000) - (-1*0.2222)) / (-7)
//   = (3 + 0.4000 + 0.2222) / (-7)
//   = 3.6222 / (-7)
//   = -0.5175
// --> After Iteration 2: x0=0.1460, y0=0.2032, z0=-0.5175

// Iteration 3 (use previous x0,y0,z0)
/// x
// x = (d1 - y1*y0 - z1*z0) / x1
//   = (-1 - (-2*0.2032) - (3*-0.5175)) / 5
//   = (-1 + 0.4064 + 1.5525) / 5
//   = 0.9589 / 5
//   = 0.1918
/// y
// y = (d2 - x2*x0 - z2*z0) / y2;
//   = (2 - (-3*0.1460) - (1*-0.5175)) / 9
//   = (2 + 0.4380 + 0.5175) / 9
//   = 2.9555 / 9
//   = 0.3284
/// z
//  z = (d3 - x3*x0 - y3*y0) / z3;
//   = (3 - (2*0.1460) - (-1*0.2032)) / (-7)
//   = (3 - 0.2920 + 0.2032) / (-7)
//   = 2.9112 / (-7)
//   = -0.4159
// --> After Iteration 3: x=0.1918, y=0.3284, z=-0.4159

_seidal.c_

#include <stdio.h>
#include <conio.h>


//make obj
int main() {
    float x1,y1,z1,d1;
    float x2,y2,z2,d2;
    float x3,y3,z3,d3;
    float x0 , y0 , z0; // Initial guesses
    float x, y, z;
    int i, n;

    printf("Enter coefficients for equation 1 (x1 y1 z1 d1):\n");
    scanf("%f %f %f %f", &x1, &y1, &z1, &d1);
    //5,-2,3,-1

    printf("Enter coefficients for equation 2 (x2 y2 z2 d2):\n");
    scanf("%f %f %f %f", &x2, &y2, &z2, &d2);
    //-3 9 1 2
    printf("Enter coefficients for equation 3 (x3 y3 z3 d3):\n");
    scanf("%f %f %f %f", &x3, &y3, &z3, &d3);
    //2 -1 -7 3

    printf("Enter initial guesses (x0 y0 z0):\n");
    scanf("%f %f %f", &x0, &y0, &z0);
    //0 0 0 

    printf("Enter number of iterations:\n");
    scanf("%d", &n);
    //3

        //x1=5,y1=-2,z1=3,d1=-1    5x1-2y1+3z1=-1d1
        //x2=-3,y2=9,z2=1,d2=2     -3x2+9y2+1z2=2d2
        //x3=2,y3=-1,z3=-7,d3=3     3x3-1y3-7z3=3d3

    for (i = 1; i <= n; i++) {
        x = (d1 - y1*y0 - z1*z0) / x1;
        // x = (-1 - (-2*0) - (3*0)) / 5
        //    = (-1 - 0 - 0) / 5    
        //    = -1 / 5
        //    = -0.2000

        y = (d2 - x2*x - z2*z0) / y2; // Uses latest x value
        // y = (2 - (-3 * -0.2) - (1*0)) / 9
        //    = (2 - (0.6) - 0) / 9
        //    = (1.4) / 9
        //    = 0.1556

        z = (d3 - x3*x - y3*y) / z3;  // Uses latest x and y values
        // z = (3 - (2 * -0.2) - (-1 * 0.1556)) / -7
        //    = (3 - (-0.4) - (-0.1556)) / -7
        //    = (3 + 0.4 + 0.1556) / -7
        //    = (3.5556) / -7
        //    = -0.5080

        printf("Iteration %d: x = %.4f, y = %.4f, z = %.4f\n", i, x, y, z);

// After Iteration 1: x = -0.2000, y = 0.1556, z = -0.5079
        x0 = x;
        y0 = y;
        z0 = z;
    }

    printf("\nFinal Approxim ation: x = %.4f, y = %.4f, z = %.4f\n", x, y, z);

    return 0;
}

//tu note pad m paste kride individuallyy..     .C krinne