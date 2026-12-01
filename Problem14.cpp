#include <ctime>
#include <iostream>
using namespace std;
struct sDate {
  short Year;
  short Month;
  short Day;
};

short ReadNumber(string Message) {
  short Number;
  cout << "\n" << Message;
  cin >> Number;
  return Number;
}

sDate ReadFullDate() {
  sDate Date;
  Date.Day = ReadNumber("Please enter a Day: ");
  Date.Month = ReadNumber("Please enter a Month: ");
  Date.Year = ReadNumber("Please enter a Year: ");
  return Date;
}

bool IsDate1EqualDate2(sDate Date1, sDate Date2) {

  return (Date1.Year == Date2.Year) ? ((Date1.Month == Date2.Month) ? (Date1.Day == Date2.Day) ? true : false: false) : false;
}

int main() {
  sDate Date1 = ReadFullDate();
  sDate Date2 = ReadFullDate();
  if (IsDate1EqualDate2(Date1, Date2)) {

    cout << "\nYes, Date1 is Equal Date2.\n";
  } else {
    cout << "\nNo, Date1 is NOT Equal Date2.\n";
  }

  return 0;
}