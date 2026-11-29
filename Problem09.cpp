#include <iostream>
#include <ctime>
#include <iomanip>
using namespace std;

enum enMonthOfYear
{
    January = 1,
    February,
    March,
    April,
    May,
    June,
    July,
    August,
    September,
    October,
    November,
    December
};

string GetMonthName(int MonthOrder)
{
    enMonthOfYear Month = static_cast<enMonthOfYear>(MonthOrder);

    switch (Month)
    {
    case January:   return "January";
    case February:  return "February";
    case March:     return "March";
    case April:     return "April";
    case May:       return "May";
    case June:      return "June";
    case July:      return "July";
    case August:    return "August";
    case September: return "September";
    case October:   return "October";
    case November:  return "November";
    case December:  return "December";
    default:        return "Invalid Month";
    }
}
int GetDayOfWeekOrder(int Day, int Month, int Year)
{
    int a = (14 - Month) / 12;
    int y = Year - a;
    int m = Month + (12 * a) - 2;

    int d = (Day + y + (y / 4) - (y / 100)
        + (y / 400) + ((31 * m) / 12)) % 7;

    return d;
}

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

void PrintYearHeader(int Year)
{
    cout << "\n--------------------------------------------------\n";

    cout << setw(28) << right
         << "Calendar - " << Year << "\n";

    cout << "--------------------------------------------------\n";
}

void PrintMonthCalendarHeader(short Month)
{
    string MonthName = GetMonthName(Month);

    cout << "\n_________________" << MonthName<< "_________________\n\n";

    cout << "  Sun  Mon  Tue  Wed  Thu  Fri  Sat\n";

    cout << "__________________________________________\n";
}

void PrintMonthCalendar(short Year, short Month, short StartDay)
{
    short NumberOfDays = NumberOfDaysInAMonth(Year, Month);

    short CurrentDay = 1;

    // Print empty spaces before the first day
    for (int i = 0; i < StartDay; i++)
    {
        cout << "     ";
    }

    // Print days of the month
    for (int i = StartDay; i < 7; i++)
    {
        cout << setw(5) << CurrentDay;
        CurrentDay++;
    }

    cout << endl;

    // Print remaining days
    while (CurrentDay <= NumberOfDays)
    {
        for (int i = 0; i < 7 && CurrentDay <= NumberOfDays; i++)
        {
            cout << setw(5) << CurrentDay;
            CurrentDay++;
        }

        cout << endl;
    }
}

void PrintYearCalendar(short Year){

    PrintYearHeader(Year);

    for (int Month = 1 ; Month <=12 ; Month++){
        short StartDay = GetDayOfWeekOrder(1, Month, Year);
        PrintMonthCalendarHeader(Month);
        PrintMonthCalendar(Year , Month , StartDay);

        cout << endl;
    }


}
short ReadYear() {
    short Year;
    cout << "\nPlease enter a Year to check? ";
    cin >> Year;
    return Year;
  }

  int main() {
    short Year = ReadYear();
    PrintYearCalendar(Year);
    


  }