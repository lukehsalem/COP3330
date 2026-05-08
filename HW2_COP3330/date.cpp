//Luke Salem, LHS23B, Section 13

#include "date.h"
#include<iostream>
#include<cstring>

using namespace std;

Date::Date() //default constructor
{
    month = 1;
    day = 1;
    year = 2025;
}

Date::Date(int m, int d, int y) //parameterized construcor
{
    if(isValidDate(m, d, y))
    {
        m = month;
        d = day;
        y = year;
    }
    else
    {
        m = 1;
        d = 1;
        year = 2025;
    }
}

bool Date::Set(int m, int d, int y) //set function
{
    if(isValidDate(m, d, y))
    {
        m = month;
        d = day;
        y = year;
        return true;
    }
    else 
        return false;
}

Date::Date(const char* dateConv) //date conversion constructor
{
    char temp[11];
    strncpy(temp, dateConv, 10);
    temp[10] = '\0';

    char *section = strtok(temp, "/");
    if (!section)
    {
        month = 1;
        day = 1;
        year = 2025;
        return;
    }
    int m = atoi(section);

    section = strtok(NULL, "/");
    if (!section)
    {
        month = 1;
        day = 1;
        year = 2025;
        return;
    }
    int d = atoi(section);

    section = strtok(NULL, "/");
    if (!section)
    {
        month = 1;
        day = 1;
        year = 2025;
    }
    int y = atoi(section);

    if (isValidDate(m, d, y))
    {
        month = m;
        day = d;
        year = y;
    }
    else
    {
        month = 1;
        day = 1;
        year = 2025;
    }
}

bool Date::isValidDate(int m, int d, int y) const //checks for the valid date, assigns days in an array with exception of leap year
{
    if(y < 1900)
    {
        return false;
    }
    else if(m < 1 || m > 12)
    {
        return false;
    }
    else if(d < 1)
    {
        return false;
    }

    int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if(m == 2 && isLeapYear(y))
    {
        return d <= 29;
    }

    return d <= daysInMonth[m];
    
}

bool Date::isLeapYear(int y) const
{
    return (y % 4 == 0 && y % 100 != 0 || (y % 400 == 0));
}

void Date::Input() //use conversion from input to integers
{
    string s;
    while(true)
    {
        cout<<"Input date (M/D/Y): ";
        cin>>s;
        Date temp(s.c_str());
        if(temp.GetYear() == 2025 && temp.GetMonth() == 1 & temp.GetDay() == 1)
            cout<<"Invalid date. Try again: "<<endl;
        else
        {
            *this = temp;
            break;
        }
    }
}

int Date::GetMonth() const //accessors
{
    return month;
}

int Date::GetDay() const //accessors
{
    return day;
}

int Date::GetYear() const //accessors
{
    return year;
}

void Date::Increment()
{
    if(day < DaysInMonth(month, year))
    day++;
    else
    {
        day = 1;
        if (month < 12)
            month++;
        else
        {
            month = 1;
            year++;
        }
    }
}

void Date::Decrement()
{
    if(year == 1900 && month == 1 && day == 1)
        return;
    if(day > 1)
        day--;
    else
    {
        if(month > 1)
        {
            month--;
            day = DaysInMonth(month, year);
        }
        else
        {
            month = 12;
            year--;
            day = 31;
        }
    }
}

int Date::DayofWeek()
{
    int t[] = {0, 3, 2, 5, 0, 3, 5, 1, 4, 6, 2, 4};
    int y = year - (month < 3);
    return (y + y/4 - y/100 + y/400 + t[month-1] + day) % 7;
}

int Date::Compare(const Date& d) //compares dates to see if they're in bounds
{
    if(year < d.year)
        return -1;
    if(year > d.year)
        return 1;
    if(month < d.month)
        return -1;
    if(month > d.month)
        return 1;
    if(day < d.day)
        return -1;
    if(day > d.day)
        return 1;
    return 0;
}   

void Date::ShowByDay() //shows dates
{
    const char* days[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    cout<<days[DayofWeek()] << " " << month << "/" << day << "/'" << year << endl;
}

int Date::DaysInMonth(int m, int y)
{
    int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if(m == 2 && isLeapYear(y))
        return 29;
    return days[m-1];
} 

void Date::ShowByMonth() //shows calendar month
{
    const char* months[] = {"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};
    const char* days[] = {"Su", "Mo", "Tu", "We", "Th", "Fr", "Sa"};

    cout << months[month - 1] << "    " << year << endl;

    for (int i = 0; i < 7; i++)
    {
        cout << days[i] << "    ";
    }
    cout << endl;

    int StartOfDay = DayofWeek() - (day - 1) % 7;
    if (StartOfDay < 0)
        StartOfDay += 7;

    for (int i = 0; i < StartOfDay; i++)
    {
        cout << "      ";
    }

    int totalDays = DaysInMonth(month, year);

    for (int i = 1; i <= totalDays; i++)
    {
        if (i < 10)
            cout << "0";
        cout << i << "    ";
        if ((StartOfDay + i) % 7 == 0)
            cout << endl;
    }
    cout << endl;
}
