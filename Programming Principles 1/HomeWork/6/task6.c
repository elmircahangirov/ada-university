#include <stdio.h>


/* function prototypes are here */
void convertToHumanTime(const char str[]);

int main()
{
	/* You shouldnt need to do any logic in main function. 
	* Your function must satisfy ALL possible test cases below. 
	* You may add your own test cases, but do NOT remove my test cases. */

	/* Test Cases: */
	convertToHumanTime("13:00");	//  It is 1 o�clock.
	convertToHumanTime("1:00");		//  It is 1 o�clock.
	convertToHumanTime("00:00");	//  It is midnight.
	convertToHumanTime("00:25");	//  It is 25 past midnight.
	convertToHumanTime("23:55");	//  It is 5 to midnight.
	convertToHumanTime("12:00");	//  It is noon.
	convertToHumanTime("14:30");	//  It is half past 2.
	convertToHumanTime("4:10");		//  It is 10 past 4.
	convertToHumanTime("4:40");		//  It is 20 to 5.
	convertToHumanTime("12:15");	//  It is quarter past noon.
	convertToHumanTime("11:45");	//  It is quarter to noon.

	return 0;
}

// You fill in here
void convertToHumanTime(const char str[])
{
  int i;
  int hour;
  int minute;
  int x;        // the hour that we will say (the next hour if we say "to")
  char name[20];

  // read the hour (1 or 2 digits)
  hour = str[0] - '0';
  i = 1;
  if (str[1] != ':')
  {
    hour = hour * 10 + (str[1] - '0');
    i = 2;
  }

  // skip ':' and read the minute
  i++;
  minute = (str[i] - '0') * 10 + (str[i + 1] - '0');

  // after 30 minutes we say "to" the next hour
  if (minute <= 30)
    x = hour;
  else
    x = (hour + 1) % 24;

  // how we say the hour
  if (x == 0)
    sprintf(name, "midnight");
  else if (x == 12)
    sprintf(name, "noon");
  else
    sprintf(name, "%d", x % 12);

  // print the sentence
  if (minute == 0)
  {
    if (x == 0 || x == 12)
      printf("It is %s.\n", name);
    else
      printf("It is %s o'clock.\n", name);
  }
  else if (minute == 15)
    printf("It is quarter past %s.\n", name);
  else if (minute == 30)
    printf("It is half past %s.\n", name);
  else if (minute == 45)
    printf("It is quarter to %s.\n", name);
  else if (minute < 30)
    printf("It is %d past %s.\n", minute, name);
  else
    printf("It is %d to %s.\n", 60 - minute, name);
}
