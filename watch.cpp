#include <iostream>
#include <string>
using namespace std;

// Base Class 1
class Watch
{
protected:
    string currentTime;
    string brand;

public:
    void setTime()
    {
        cout << "Enter Brand: ";
        cin >> brand;

        cout << "Enter Current Time (HH:MM): ";
        cin >> currentTime;
    }

    void showTime()
    {
        cout << "\nBrand        : " << brand << endl;
        cout << "Current Time : " << currentTime << endl;
    }
};

// Base Class 2
class FitnessTracker
{
protected:
    int steps;
    int heartRate;

public:
    void countSteps()
    {
        cout << "Enter Steps: ";
        cin >> steps;
    }

    void measureHeartRate()
    {
        cout << "Enter Heart Rate: ";
        cin >> heartRate;
    }

    void showFitness()
    {
        cout << "Steps        : " << steps << endl;
        cout << "Heart Rate   : " << heartRate << " BPM" << endl;
    }
};

// Derived Class
class SmartWatch : public Watch, public FitnessTracker
{
private:
    int batteryLevel;
    string notification;

public:
    void receiveNotification()
    {
        cin.ignore();

        cout << "Enter Notification: ";
        getline(cin, notification);
    }

    void syncPhone()
    {
        cout << "Phone Synced Successfully." << endl;
    }

    void setBattery()
    {
        cout << "Enter Battery Level (%): ";
        cin >> batteryLevel;
    }

    void displayStatus()
    {
        cout << "\n========== SMART WATCH ==========\n";

        showTime();
        showFitness();

        cout << "Battery      : " << batteryLevel << "%" << endl;
        cout << "Notification : " << notification << endl;
    }
};

int main()
{
    SmartWatch sw;

    cout << "===== SMART WATCH DETAILS =====\n\n";

    sw.setTime();

    sw.countSteps();

    sw.measureHeartRate();

    sw.setBattery();

    sw.receiveNotification();

    sw.syncPhone();

    sw.displayStatus();

    return 0;
}
