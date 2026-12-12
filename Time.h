#pragma once
#include <iostream>
#include <iomanip>
using namespace std;

class Time {
private:
    int hours;
    int minutes;
    int seconds;

    void normalize() {
        minutes += seconds / 60;
        seconds %= 60;

        hours += minutes / 60;
        minutes %= 60;

        if (seconds < 0 || minutes < 0 || hours < 0) {
            hours = 0;
            minutes = 0;
            seconds = 0;
        }
    }

public:
    Time(int h = 0, int m = 0, int s = 0) {
        hours = h;
        minutes = m;
        seconds = s;
        normalize();
    }

    friend ostream& operator<<(ostream& out, const Time& t) {
        out << setfill('0')
            << setw(2) << t.hours << ":"
            << setw(2) << t.minutes << ":"
            << setw(2) << t.seconds;

        return out;
    }

    friend istream& operator>>(istream& in, Time& t) {
        in >> t.hours >> t.minutes >> t.seconds;
        t.normalize();
        return in;
    }

    Time operator+(const Time& other) const {
        Time result;
        result.hours = hours + other.hours;
        result.minutes = minutes + other.minutes;
        result.seconds = seconds + other.seconds;

        result.normalize();
        return result;
    }

    Time operator-(const Time& other) const {
        Time result;

        int total1 = hours * 3600 + minutes * 60 + seconds;
        int total2 = other.hours * 3600 + other.minutes * 60 + other.seconds;

        int difference = total1 - total2;

        if (difference < 0)
            difference = 0;

        result.hours = difference / 3600;
        result.minutes = (difference % 3600) / 60;
        result.seconds = difference % 60;

        return result;
    }
};