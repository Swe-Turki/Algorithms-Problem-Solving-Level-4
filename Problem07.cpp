#include <iostream>
#include <ctime>
using namespace std;

int GetDayOfWeekOrder(int Day, int Month, int Year)
{
    int a = (14 - Month) / 12;
    int y = Year - a;
    int m = Month + (12 * a) - 2;

    int d = (Day + y + (y / 4) - (y / 100)
        + (y / 400) + ((31 * m) / 12)) % 7;

    return d;
}

string DayShortName(short DayOfWeekOrder)
{
string arrDayNames[] = {"Sun","Mon","Tue","Wed","Thu","Fri","Sat" };

return arrDayNames[DayOfWeekOrder];
}


short ReadNumber(string Message)
{
    short Number;
    cout << "\n" << Message;
    cin >> Number;
    return Number;
}


int main()
{
    short Year = ReadNumber("Please enter a Year: ");
    short Month = ReadNumber("Please enter a Month: ");
    short Day = ReadNumber("Please enter a Day: ");
    short DayOrder = GetDayOfWeekOrder( Day,  Month,  Year);

    cout << "\n\nDate    :" << Day <<"/"<<Month<<"/"<< Year << endl; 
    cout << "Day Order   :" <<  DayOrder << endl;
    cout << "Day Name    :" << DayShortName(DayOrder) << endl;

    return 0;
}