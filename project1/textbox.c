/**
  * @file textbox.c
  * @author Brendan Viscount (bpviscou)
  *
  * Takes text input and surrounds it with a BORDER of '*'
  * Lines are 62 characters long including '*' padding
  */
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

/** Width of each line of text in the box. */
#define LINE_WIDTH 62

/** Symbol used to draw the border around the box. */
#define BORDER '*'

/**
  * Prints text with a BORDER character buffer
  *
  * @return boolean if there is more text to display
  */
bool paddedLine()
{
    int ch;
    int space = LINE_WIDTH - 2; 
    putchar(BORDER);
    //Read until newline
    while((ch = getchar()) != '\n') {
        if(ch == EOF) {
           return false;
        }
        //Print character IF there is space left
        if(space > 0) {
            putchar(ch);
            space--; 
        }
    }
    //Fill remaining space before BORDER
    while(space > 0) {
        putchar(' ');
        space--;
    }
    //Begin newline after BORDER character
    printf("%c%c", BORDER, '\n');
    return true;
}

/**
  * Prints a line of specified characters
  *
  * @param ch character to print
  * @param count number of charaters to print
  */
void lineOfChars( char ch, int count )
{
    for(int i = 0; i < count; i++) {
        putchar(ch);
    }
    putchar('\n');
}

/**
  * Main method, controls the flow of the program
  *
  * @return int 0 if code runs successfully
  */
int main()
{
    lineOfChars(BORDER, LINE_WIDTH);
    //Set initial line
    bool flag = paddedLine();
    //While there are charcters to print
    while(flag) {
        flag = paddedLine();
    }
    lineOfChars(BORDER, LINE_WIDTH - 1);

    return 0;
}
