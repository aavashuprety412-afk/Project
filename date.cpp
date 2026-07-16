#include <iostream>
#include <iomanip> // Required for manipulators

struct Date {
    int month;
    int day;
    int year;
};

// Function to display the date in YYYY/MM/DD format
void displayDate(const Date& d) {
    // setfill('0') pads empty spaces with zeros
    // setw(x) sets the field width for the immediate next output
    std::cout << std::setfill('0')
              << std::setw(4) << d.year << "/"
              << std::setw(2) << d.month << "/"
              << std::setw(2) << d.day << std::endl;
}

int main() {
    Date sampleDate = {11, 28, 2004};

    std::cout << "Formatted Date: ";
    displayDate(sampleDate);

    // Testing padding with single digits
    Date paddingTest = {5, 9, 2026};
    std::cout << "Padded Date:    ";
    displayDate(paddingTest);

    return 0;
}
