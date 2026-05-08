//Luke Salem, LHS23B, Section 13

class Date
{
public:
    Date(); //intialize date to 1/1/2025
    Date(int m, int d, int y);
    Date(const char* dateString); //conversion constructor

    void Input();

    //accessors
    int GetMonth() const;
    int GetDay() const;
    int GetYear() const;

    //mutator
    bool Set(int m, int d, int y);
    bool isValidDate(int m, int d, int y) const;
    bool isLeapYear(int y) const;

    void Increment();
    void Decrement();

    int DayofWeek();
    int Compare(const Date& d);
    int DaysInMonth(int m, int y);

    void ShowByDay();
    void ShowByMonth();

private:
    int month;
    int day;
    int year;
};