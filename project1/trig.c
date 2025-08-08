/**
  * @file trig
  * @author Brendan Viscount (bpviscou)
  *
  * This program takes an input value in radians from -PI to PI
  * and will progressively approxmate an accurate estimate of the
  * sine, cosine, and tangent values of the angle using Taylor Series
  */
#include <stdio.h>
#include <stdlib.h>

/** Approximation of PI.  For now, we're using our own constant for
    this. There's also one provided by the gnu math library, once we
    learn about that. */
#define PI 3.14159265358979323846

/**
* Gets the input of the angle to approximate values for
*
* @return angle
*/
double getAngle()
{
    double val;
    if(scanf("%lf", &val) == 1 && (val < PI) && (val > -PI)) {
        return val;
    }
    else {
        printf("Invalid input");
        exit(EXIT_FAILURE);
    }
}

/**
* Gives the difference of the two parameters
*
* @param a smaller number
* @param b larger number
* @return the difference of b and a
*/
double difference( double a, double b )
{
    double diff = b - a;
    if(diff < 0) {
        diff = -diff;
    }
    return diff;
}

/**
* Prints the first two rows of the table output
*/
void tableHeader()
{
    printf("%5s%2s%12s%2s%12s%2s%12s%s", "terms", " |", "sin", " |", "cos", " |", "tan", " \n");
    printf("%s", "------+-------------+-------------+-------------\n");
}

/** 
* Prints a row of the table displaying the proper values for each iteration
*
* @param terms # iteration 
* @param s sine value for the iteration
* @param c cosine value for the iteration
* @param t tangent value for the iteration
*/
void tableRow( int terms, double s, double c, double t )
{
    printf("%5d%2s%12.7f%2s%12.7f%2s%12.7f%c", terms, " |", s, " |", c, " |", t, '\n');
}

/**
  * Main method of the program controls flow
  *
  * @return 0 when program runs successfully
  */
int main()
{
    int i = 0;
    double angle = getAngle();
    tableHeader();

    //Table Rows
    double prev_s = 0;
    double prev_c = 0;
    double s = 0;
    double c = 0;
    double t = 0;
    
    do {
        double oscil;
        prev_s = s;
        prev_c = c;

        //sine calculation
        switch((i % 4)){
            case 0:
            case 2:
                oscil = 0;
                break;
            case 1:
                oscil = 1;
                break;
            case 3:
                oscil = -1;
                break;
        }

        double power_angle = 1;
        double factorial = 1;
        for (int k = i; k > 0; k--) {
            power_angle *= angle;
            factorial *= k;
        }
        s = prev_s + (oscil * (power_angle / factorial));

        //cosine calculation
        switch((i % 4)){
            case 1:
            case 3:
                oscil = 0;
                break;
            case 0:
                oscil = 1;
                break;
            case 2:
                oscil = -1;
                break;
        }

        c = prev_c + (oscil * (power_angle / factorial));

        //tangent calculation
        t = (s / c);



        i++;
        //Print table row
        tableRow(i, s, c, t);
    //Check if the values are accurate enough	
    } while(difference(prev_s, s) > .000001 || difference(prev_c, c) > .000001);

    return 0;
}