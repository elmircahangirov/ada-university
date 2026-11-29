#include <stdio.h>

/* function prototypes are here */
bool isValidSchoolEmail(const char str[]);

int main()
{
	/* You shouldnt need to do any logic in main function. 
	 * Your function must satisfy ALL possible test cases below. 
	 * You may add your own test cases, but do NOT remove my test cases. */
	
	/* Test Cases: */
	printf("%d\n", isValidSchoolEmail("emil@ada.edu.az"));		// true (1)
	printf("%d\n", isValidSchoolEmail("tofig@qu.edu"));			// true (1)
	printf("%d\n", isValidSchoolEmail("gulam@qu.edudd"));		// false (0)
	printf("%d\n", isValidSchoolEmail("to@qu.edu"));			// false (0)
	printf("%d\n", isValidSchoolEmail("to?fig@qu.edu"));		// false (0)
	printf("%d\n", isValidSchoolEmail("eabbasov2019@ada.edu.tr")); // true (1)
	printf("%d\n", isValidSchoolEmail("eabbasov2019ada.edu.tr")); // false (0)

	return 0;
}

// You fill in here
bool isValidSchoolEmail(const char str[])
{
  int i;
  const char *at = strchr(str, '@');   // where the '@' is
  const char *edu;
  const char *end;

  // no '@', or ID is shorter than 3, or ID does not begin with a letter
  if (at == NULL || at - str < 3 || !isalpha(str[0]))
    return false;

  // ID can only have letters, numbers and underscore
  for (i = 0; i < at - str; i++)
    if (!isalnum(str[i]) && str[i] != '_')
      return false;

  // find ".edu" after '@' (there must be at least 1 character before it)
  edu = strstr(at, ".edu");
  if (edu == NULL || edu - at < 2)
    return false;

  end = edu + 4;   // what comes after ".edu"

  if (*end == '\0')   // ends with ".edu"
    return true;

  if (*end != '.')    // something like ".edudd"
    return false;

  // after ".edu." there must be 2 or 3 letters
  end++;
  if (strlen(end) < 2 || strlen(end) > 3)
    return false;

  for (i = 0; end[i] != '\0'; i++)
    if (!isalpha(end[i]))
      return false;

  return true;
}