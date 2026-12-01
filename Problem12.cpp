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

void DateAddDays(sDate &Date ,int DaysToAdd) {


  int RemainingDays = GetDaysFromBeginningOfYear(Date.Year, Date.Month, Date.Day) + DaysToAdd;
  short MonthDays = 0;
  Date.Year = Date.Year;
  Date.Month = 1;
  while (true) {
    MonthDays = NumberOfDaysInAMonth(Date.Year, Date.Month);

    if (RemainingDays > MonthDays) {
      RemainingDays -= MonthDays;
      if (Date.Month < 12) {
        Date.Month++;
      } else {
        Date.Day = 1;
        Date.Month = 1;
        Date.Year++;
      }

    } else {
      Date.Day = RemainingDays;
      break;
    }
  }
  cout << "\nDate After Adding [" << DaysToAdd << "] is: ";
  cout << Date.Day << "/" << Date.Month << "/" << Date.Year << endl;
}

sDate ReadFullDate() {
  sDate Date;
  Date.Day = ReadNumber("Please enter a Day: ");
  Date.Month = ReadNumber("Please enter a Month: ");
  Date.Year = ReadNumber("Please enter a Year: ");
  return Date;
}
int main() {
  sDate Date = ReadFullDate();
  short DaysToAdd = ReadNumber("How many days to add?: ");
  DateAddDays(Date, DaysToAdd);

  return 0;
}