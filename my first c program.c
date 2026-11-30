//The basic c program //
#include <stdio.h>
int main() {
  printf("Hello World!");
  return 0;
  }
  
//Explanation//

#include <stdio.h>        =>   Makes printf() available
int main() {              =>   The program starts here
printf("Hello World!");   =>   Prints Hello World! to the screen 
return 0;                 =>   Ends the program
}                         =>   The end of main()

//Remember: Each statement is one instruction, and it must end with a semicolon.//
''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''''
/*What is \n exactly?
\n is called an escape sequence.

Escape sequences start with a backslash and represent special characters that cannot be typed directly.

In this case, \n tells the program to move the cursor to the beginning of the next line.*/


//Best example//

#include <stdio.h>
int main() {
  printf("   *\n");
  printf("  ***\n");               
  printf(" *****\n");
  printf("*******\n");
  return 0;
}


/*Single or multi-line comments?
It is up to you which you want to use. Normally, we use // for short comments and /* */ for longer comments.

Good to know: Before C99 (released in 1999), you could only use multi-line comments in C.*/


