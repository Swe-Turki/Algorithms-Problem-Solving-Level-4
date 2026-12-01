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
int GetDaysFromBeginningOfYear(short Year, short Month, short Day) {

    int ToralDays = 0;
  
    for (int i = 1; i < Month; i++) {
      ToralDays += NumberOfDaysInAMonth(Year, i);
    }
    ToralDays += Day;
  
    return ToralDays;
  }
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

  bool IsDate1LessThanDate2(sDate Date1 , sDate Date2 ){

    int DateNum1 = GetDaysFromBeginningOfYear(Date1.Year, Date1.Month, Date1.Day);
    int DateNum2 = GetDaysFromBeginningOfYear(Date2.Year, Date2.Month, Date2.Day);

    return (DateNum1 < DateNum2) ? true : false;
  }
  int main() {
    sDate Date1 = ReadFullDate();
    sDate Date2 = ReadFullDate();
    if (IsDate1LessThanDate2( Date1, Date2)) {
    
        cout << "\nYes, Date1 is Less than Date2.\n";
    }
    else {
        cout << "\nNo, Date1 is NOT Less than Date2.\n";
    }


  
    return 0;
  }