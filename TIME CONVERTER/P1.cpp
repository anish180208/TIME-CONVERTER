
#include <iostream>
using namespace std;

class TimeConverter
{
public:
    void secondsToTime()
    {
        int totalSeconds, h, m, s;

        cout << "Enter total seconds: ";
        cin >> totalSeconds;

        h = totalSeconds / 3600;
        m = (totalSeconds % 3600) / 60;
        s = totalSeconds % 60;

        cout << "HH:MM:SS => ";
        cout << h << ":" << m << ":" << s;
    }

    void timeToSeconds()
    {
        int h, m, s, total;

        cout << "Enter hours: ";
        cin >> h;

        cout << "Enter minutes: ";
        cin >> m;

        cout << "Enter seconds: ";
        cin >> s;

        total = (h * 3600) + (m * 60) + s;

        cout << "Total seconds: " << total;
    }
};

int main()
{
    TimeConverter t;
    int choice;

    cout << "1. Seconds to HH:MM:SS" << endl;
    cout << "2. HH:MM:SS to Seconds" << endl;

    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1)
    {
        t.secondsToTime();
    }
    else if (choice == 2)
    {
        t.timeToSeconds();
    }
    else
    {
        cout << "Invalid Choice";
    }

    return 0;
}
