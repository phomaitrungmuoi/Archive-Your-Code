class Solution {
public:
    int dayOfYear(string date){
        int month = 0, day = 0, years = 0;
        int res = 0;
        if(date[5] == '0'){
            month += (date[6] - 48);
        }
        else{
            month += 10 + (date[6] - 48);
        }
        years = (date[0] - 48)*1000 + (date[1] - 48)*100 + (date[2] - 48)*10 + (date[3]-48);
        day = (date[8] - 48)*10 + (date[9]-48);
        for(int i = 1; i < month; i++){
            if(i == 4 || i == 6 || i == 9 || i ==11){
                res+=30;
            }
            else{
                res+=31;
            }
        }
        if(month >2){
            if(years % 4 == 0 && years != 1900){
                res -= 2;
            }
            else{
                res -= 3;
            }
        }
        return res + day;
    }
};
