#include <iostream>
using namespace std;

bool isLeapYear(short Year) {
  // if year is divisible by 4 AND not divisible by 100
  // OR if year is divisible by 400
  // then it is a leap year
  return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);
}

short NumberOfDaysInAMonth(short Month, short Year) {
  if (Month < 1 || Month > 12)
    return 0;

  if (Month == 2) {
    return isLeapYear(Year) ? 29 : 28;
  }
  short arr31Days[7] = {1, 3, 5, 7, 8, 10, 12};
  for (short i = 1; i <= 7; i++) {
    if (arr31Days[i - 1] == Month)
      return 31;
  }
  // if you reach here then its 30 days.
  return 30;
}

short NumberOfHoursInMonth(short Year, short Month) {
  return NumberOfDaysInAMonth(Year, Month) * 24;
}

int NumberOfMinutesInMonth(short Year, short Month) {
  return NumberOfHoursInMonth(Year, Month) * 60;
}

int NumberOfSecondsInMonth(short Year, short Month) {
  return NumberOfMinutesInMonth(Year, Month) * 60;
}

short ReadYear() {
  short Year;
  cout << "\nPlease enter a Year to check? ";
  cin >> Year;
  return Year;
}

short ReadMonth() {
  short Year;
  cout << "\nPlease enter a Month to check? ";
  cin >> Year;
  return Year;
}

int main() {
  short Year = ReadYear();
  int Month = ReadMonth();

  cout << "\nNumber of Days in Month [" << Month << "] is "
       << NumberOfDaysInAMonth(Year, Month);
  cout << "\nNumber of Hours in Month [" << Month << "] is "
       << NumberOfHoursInMonth(Year, Month);
  cout << "\nNumber of Minutes in Month [" << Month << "] is "
       << NumberOfMinutesInMonth(Year, Month);
  cout << "\nNumber of Seconds in Month [" << Month << "] is "
       << NumberOfSecondsInMonth(Year, Month) << "\n";

  return 0;
}