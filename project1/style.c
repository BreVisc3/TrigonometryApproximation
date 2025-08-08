/**
* @file style
* @author Brendan P Viscount (bpviscou)
* 
* Provides various random printing functions of various lengths
*/

#include <stdio.h>
#include <stdlib.h>

/** Max characters in one line */
#define SEVENTY_TWO 72

/**
  * Print random word with x letters
  *
  * @param x number of letters in word
  */
void printWord( int x )
{
    for ( int i = 0; i < x; i++ )
    {
      // Print a random lower-case letter.
      printf( "%c", 97 + rand() % 26 );
    }
}

/**
  * Prints a line of random words
  *
  * @return int count of words in the line
  */
int printLine() {
    int count = 0, pos = 0, space = 0;
    int len = 1 + rand() % 10;
    // Print a line of words up to a limited length.
    while ( pos + len + space < SEVENTY_TWO ) {
		// Checks if there is space left in the line
        if ( space > 0 ) {
            printf( " " );
        }
        printWord( len );
        pos += len + space;
        len = 1 + rand() % 10;
        space = 1;
        count += 1;
    }
    printf( "\n" );
    return count;
}

/**
  * Prints a paragraph of n lines with random words
  *
  * @param n number of lines to write in the paragraph
  * @return int number of words in the paragraph
  */
int printParagraph( int n )
{
    //Prints a paragraph of n # of lines
    int total = 0;
    for ( int i = 0; i < n; i++ ) {
        total += printLine();
    }
    return total;
}

/**
  * Main method, controls the flow of the program
  *
  * @return 0 if program runs successfully
  */
int main()
{
    //Prints a 10 line paragraph and displays word count
    int w=printParagraph(10);
    printf("Words: %d\n",w);
    return EXIT_SUCCESS;
}