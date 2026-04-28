#include "declaration.h"
#include "class.h"
#include "path.h"
#include "colors.h"
#include "dateAndTime.h"
#include "emojis.h"
#include "fileheader.h"


int Scount = 0 ;
int Fcount = 0 ;

int main() {


    system("chcp 65001>nul");  //UTF-8 MSVC / Windows only//


    ensureHeader(Spath);
    ensureHeader(Fpath);

    ofstream Slog (Spath , ios::app);
    ofstream Flog (Fpath , ios::app);

    if (!Slog || !Flog) {
        cerr << "FATAL ERROR" << endl;
        return 1;
    }


    while (true) {

        system("cls");

        cout<<CYAN<< "UserName: "<<RESET;
        string IuName;
        getline(cin, IuName);


        if (IuName.empty()) {
            cerr<<RED << "User name is empty!"<<RESET << endl;
            sleep_for(seconds(1));
            continue;
        }
        cout <<YELLOW<< "Proccessing..."<<RESET;
        sleep_for(seconds(1));
        cout <<emojis::check<<endl;


        cout<<CYAN<<"Password: "<<RESET;
        string IpWord;
        getline(cin, IpWord);
        if (IpWord.empty()) {
            cerr <<RED << "Password is empty!"<<RESET << endl;
            sleep_for(seconds(1));
            continue;
        }
        cout <<YELLOW<< "Proccessing..."<<RESET;
        sleep_for(seconds(1));
        cout <<emojis::check<<endl;


        cout<<CYAN<<"Pin: "<<RESET;
        string IPin;
        getline(cin, IPin);
        if (IPin.empty()) {
            cerr<<RED << "Pin is empty!"<<RESET << endl;
            sleep_for(seconds(1));
            continue;
        }
        cout <<YELLOW<< "Proccessing..."<<RESET;
        sleep_for(seconds(1));
        cout <<emojis::check<<endl;



        bool login = false; // flag


        for (int x = 0; x<2; x++) {
            /* 0<2 = true use value then increment = index 0  1st iteration */
            /* 1<2 = true use value then increment = index 1  2nd iteration */
            /* 2<2 = false stop  */
            if (IuName == users[x].login && IpWord == users[x].password && IPin == users[x].pin) {
                cout <<GREEN<< "Successfully login: Welcome! "<<RESET<<emojis::check<<" "<<users[x].login << endl;
                sleep_for(seconds(3));
                login = true;
                break;
            }
        }
        if ((!login)) {
            cout<<"----------------------------"<<endl;
            cout <<YELLOW<< "Proccessing..."<<RESET;
            sleep_for(seconds(1));
            cout<<emojis::crossmark<<" ";
            cerr<<RED<<"Failed to login"<<RESET<<endl;
            sleep_for(seconds(3));
        }
        if (login) {
            ofstream Slog(Spath, ios::app);
            if (Slog) {
                Scount++;
                Slog << Scount << "," << IuName << "," << IpWord << ","
                << IPin<<","<<getYear()<<","<<getMonth()<<","<<getDay()<<","
                << getHour()<<","<<getMinutes()<<","<<getSeconds()<<","<<endl;

            }
        } else {
            ofstream Flog(Fpath, ios::app);
            if (Flog) {
                Fcount++;
                Flog << Fcount << "," << IuName << "," << IpWord << ","
                <<IPin<<","<<getYear()<<","<<getMonth()<<","<<getDay()<<","
                << getHour()<<","<<getMinutes()<<","<<getSeconds()<<","<<endl;

            }
        }
    }

}















