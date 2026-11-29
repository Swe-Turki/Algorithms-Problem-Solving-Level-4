#include <iostream>
using namespace std;

bool isLeapYear(short Year) {
  // if year is divisible by 4 AND not divisible by 100
  // OR if year is divisible by 400
  // then it is a leap year
  return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);
}

short NumberOfDaysInAMonth(short Year, short Month) {
  if (Month < 1 || Month > 12){
    return 0;

  }
  int NumberOfDays[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

  return (Month == 2) ? (isLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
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

  cout << "\nNumber of Days in Month [" << Month << "] is " << NumberOfDaysInAMonth(Year, Month)<<endl;

  return 0;
}