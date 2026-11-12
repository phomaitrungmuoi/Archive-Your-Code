class Solution {
public:
    int daysBetweenDates(string date1, string date2) {
        return abs(toDays(date1) - toDays(date2));
    }

private:
    int toDays(const string& s) {
        int y = stoi(s.substr(0, 4));
        int m = stoi(s.substr(5, 2));
        int d = stoi(s.substr(8, 2));
        static const int mdays[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        int days = 0;
        for (int i = 1900; i < y; i++) {
            days += isLeap(i) ? 366 : 365;
        }
        for (int i = 0; i < m - 1; i++) {
            days += mdays[i];
            if (i == 1 && isLeap(y)) days++;
        }
        return days + d;
    }
    bool isLeap(int y) {
        return (y % 4 == 0 && y % 100 != 0) || y % 400 == 0;
    }
};
