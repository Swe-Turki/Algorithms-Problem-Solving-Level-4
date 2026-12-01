#include <ctime>
#include <iostream>
using namespace std;
struct sDate {
  short Year;
  short Month;
  short Day;
};

bool isLeapYear(short Year) {
  // if year is divisible by 4 AND not divisible by 100
  // OR if year is divisible by 400
  // then it is a leap year
  return (Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0);
}

short NumberOfDaysInAMonth(short Year, short Month) {
  if (Month < 1 || Month > 12) {
    return 0;
  }
  int NumberOfDays[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

  return (Month == 2) ? (isLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
}

short ReadNumber(string Message) {
  short Number;
  cout << "\n" << Message;
  cin >> Number;
  return Number;
}

int GetDaysFromBeginningOfYear(short Year, short Month, short Day) {

  int ToralDays = 0;

  for (int i = 1; i < Month; i++) {
    ToralDays += NumberOfDaysInAMonth(Year, i);
  }
  ToralDays += Day;

  return ToralDays;
}

void GetDateFromDays(int Year, int DaysOrderInYear) {

  sDate Date;
  int RemainingDays = DaysOrderInYear;
  short MonthDays = 0;
  Date.Year = Year;
  Date.Month = 1;
  while (true) {
    MonthDays = NumberOfDaysInAMonth(Year, Date.Month);
    
    if (RemainingDays > MonthDays) {
      RemainingDays -= MonthDays;
      Date.Month++;
    } else {
      Date.Day = RemainingDays;
      break;
    }
  }
  cout << "Date for [" << DaysOrderInYear << "] is: ";
  cout << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;
}
int main() {
  short Year = ReadNumber("Please enter a Year: ");
  short Month = ReadNumber("Please enter a Month: ");
  short Day = ReadNumber("Please enter a Day: ");
  int DaysOrderInYear = GetDaysFromBeginningOfYear(Year, Month, Day);

  cout << "\nDays from the beginning of the year is " << DaysOrderInYear<< endl;
  GetDateFromDays(Year, DaysOrderInYear);

  return 0;
}