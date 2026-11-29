#include <stdio.h>

/* function prototypes are here */
bool isValidTime(const char str[]);

int main()
{
	/* You shouldnt need to do any logic in main function. 
	* Your function must satisfy ALL possible test cases below. 
	* You may add your own test cases, but do NOT remove my test cases. */

	/* Test Cases: */
	printf("%d\n", isValidTime("13:45"));		// true
	printf("%d\n", isValidTime("1:45 PM"));		// true
	printf("%d\n", isValidTime("01:45 pm"));	// true
	printf("%d\n", isValidTime("03:40"));		// true
	printf("%d\n", isValidTime("3:40"));		// true
	printf("%d\n", isValidTime("6:20 Am"));		// true
	printf("%d\n", isValidTime("00:00"));		// true
	printf("%d\n", isValidTime("12:00"));		// true

	printf("%d\n", isValidTime("24:00"));		// false
	printf("%d\n", isValidTime("43:45"));		// false
	printf("%d\n", isValidTime("13:30 am"));	// false
	printf("%d\n", isValidTime("1:75 PM"));		// false
	printf("%d\n", isValidTime("1:45 PS"));		// false
	printf("%d\n", isValidTime("111:45 pm"));	// false
	printf("%d\n", isValidTime("03-40"));		// false
	printf("%d\n", isValidTime("3::30"));		// false
	printf("%d\n", isValidTime("6:y0 Am"));		// false
	printf("%d\n", isValidTime("3:30am"));		// false
	printf("%d\n", isValidTime("3:30    am"));	// false
	printf("%d\n", isValidTime("3:30 a  m"));	// false
	printf("%d\n", isValidTime("03:60"));		// false

	return 0;
}

// You fill in here

bool isValidTime(const char str[])
{
  int i;
  int hour;
  int minute;

  // hour: 1 or 2 digits
  if (!isdigit(str[0]))
    return false;

  hour = str[0] - '0';
  i = 1;

  if (isdigit(str[1]))
  {
    hour = hour * 10 + (str[1] - '0');
    i = 2;
  }

  // then ':'
  if (str[i] != ':')
    return false;
  i++;

  // minute: exactly 2 digits
  if (!isdigit(str[i]) || !isdigit(str[i + 1]))
    return false;

  minute = (str[i] - '0') * 10 + (str[i + 1] - '0');
  i = i + 2;

  if (minute > 59)
    return false;

  // format "hh:mm" (nothing after minutes)
  if (str[i] == '\0')
    return hour <= 23;

  // format "hh:mm am/pm": 1 space, then A or P, then M, then the end
  if (str[i] != ' ')
    return false;

  if (tolower(str[i + 1]) != 'a' && tolower(str[i + 1]) != 'p')
    return false;

  if (tolower(str[i + 2]) != 'm' || str[i + 3] != '\0')
    return false;

  // with am/pm the hour must be from 1 to 12
  return hour >= 1 && hour <= 12;
}