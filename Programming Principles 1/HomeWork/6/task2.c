#include <stdio.h>

#define N 1000 // enough length for testing

/* function prototypes are here */
void extractText(char dst[], const char src[]);

int main()
{
	char result [N];

	/* You shouldnt need to do any logic in main function. 
	 * Your function must satisfy ALL possible test cases below. 
	 * You may add your own test cases, but do NOT remove my test cases. */

	/* Test Cases: */
	extractText(result, "He had 3 friends back in 2012.");
	printf("%s\n", result); //He had friends back in.

	extractText(result, "4 Friends + 4 emenies equals at least 5 Friends");
	printf("%s\n", result); //Friends + enemies equals at least Friends

	return 0;
}

// You fill in here

void extractText(char dst[], const char src[])
{
  int i = 0; // position in src
  int j = 0; // position in dst

  while (src[i] != '\0')
  {
    if (src[i] >= '0' && src[i] <= '9')
    {
      // digit, skip it
    }
    else if (src[i] == ' ' || src[i] == '\t' || src[i] == '\n')
    {
      // whitespace: put only one space,
      // and not at the beginning, and not after another space
      if (j > 0 && dst[j - 1] != ' ')
      {
        dst[j] = ' ';
        j++;
      }
    }
    else
    {
      // normal character
      // if it is a dot, no space should be before it ("in ." - "in.")
      if (src[i] == '.' && j > 0 && dst[j - 1] == ' ')
      {
        j--;
      }
      dst[j] = src[i];
      j++;
    }
    i++;
  }

  // no space at the end
  if (j > 0 && dst[j - 1] == ' ')
  {
    j--;
  }

  dst[j] = '\0'; //end of the string
}