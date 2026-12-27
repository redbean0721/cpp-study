// lab13-3.cpp
#include <iostream>

struct Time {
    int hours;
    int minutes;
    int seconds;
};

Time SetTime() {
    Time now;
    std::cout << "Please Enter Current Time:" << std::endl;
    std::cout << "Current hour: ";
    std::cin >> now.hours;
    std::cout << "Current minute: ";
    std::cin >> now.minutes;
    std::cout << "Current second: ";
    std::cin >> now.seconds;
    return now;
}

void ShowSeconds(Time& now) {
    int seconds = 0;
    seconds = now.hours * 3600 + now.minutes * 60 + now.seconds;
    std::cout << "Total seconds of today: " << seconds << std::endl;

    now.hours = 12;
    seconds = now.hours * 3600 + now.minutes * 60 + now.seconds;
    std::cout << "Total seconds of new: " << seconds << std::endl;
}

int main() {
    Time t = {0, 0, 0};
    t = SetTime();
    ShowSeconds(t);

    return 0;
}
