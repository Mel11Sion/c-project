//
// Created by jsymel on 4/23/2026.
//

#include "dateAndTime.h"
#include "declaration.h"



    string getYear () {

        time_t YearStamp = time(0);
        tm  Year = *localtime(&YearStamp);
        char OutputYear[50];
        strftime(OutputYear,50,"%Y", &Year);
        return  string(OutputYear);

    }


    string getMonth () {

        time_t MonthStamp = time(0);
        tm  Month = *localtime(&MonthStamp);
        char OutputMonth[50];
        strftime(OutputMonth,50,"%m", &Month);
        return  string(OutputMonth);

    }

    string getDay () {

        time_t DayStamp = time(0);
        tm  Day = *localtime(&DayStamp);
        char OutputDay[50];
        strftime(OutputDay,50,"%d", &Day);
        return  string(OutputDay);

    }
    string getHour () {

        time_t HourStamp = time(0);
        tm  Hour = *localtime(&HourStamp);
        char OutputHour[50];
        strftime(OutputHour,50,"%I", &Hour);\
        return string (OutputHour);

    }


    string getMinutes () {

        time_t MinutesStamp = time(0);
        tm  Minutes = *localtime(&MinutesStamp);
        char OutputMinutes[50];
        strftime(OutputMinutes,50,"%M", &Minutes);
        return string (OutputMinutes);

    }

    string getSeconds () {

        time_t SecondsStamp = time(0);
        tm  Seconds = *localtime(&SecondsStamp);
        char OutputSeconds[50];
        strftime(OutputSeconds,50,"%S", &Seconds);
        return string (OutputSeconds);

    }





















