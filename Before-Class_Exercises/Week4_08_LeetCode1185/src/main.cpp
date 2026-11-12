class Solution {
public:
    string dayOfTheWeek(int day, int month, int year) {
        static const string names[] = {
            "Sunday", "Monday", "Tuesday", "Wednesday",
            "Thursday", "Friday", "Saturday"
        };
        static const int t[] = {0, 3, 2, 5, 0, 3, 5, 1, 4, 6, 2, 4};
        if (month < 3) year--;
        int w = (year + year / 4 - year / 100 + year / 400 + t[month - 1] + day) % 7;
        return names[w];
    }
};
