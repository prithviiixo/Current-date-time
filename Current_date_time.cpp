#include<iostream> // Including input-output stream header file
#include<cmath>//Including the header file for math functions
#include<ctime>//Including the header file to work with date and time

using namespace std;

int main()
{
    time_t t = time(NULL); //declaring time_t varible and assigning the current time to it
    tm* tPtr = localtime(&t); //creating a pointer to a tm structure and obtaining the local time

    cout<<"\n\n Display the current date and time \n";
    cout<<"----------------------------------------\n";

    //Obatining sec min hoour everything

    cout<<" Seconds = "<<(tPtr->tm_sec)<<endl;
    cout<<" Minute = "<<(tPtr->tm_min)<<endl;
    cout<<" Hour = "<<(tPtr->tm_hour)<<endl;
    cout<<" Day of month = "<<(tPtr->tm_mday)<<endl;
    cout<<" Month of year = "<<(tPtr->tm_mon)+1<<endl;
    cout<<" Current year = "<<(tPtr->tm_year)+1900<<endl;
    cout<<" weekday = "<<(tPtr->tm_wday)<<endl;
    cout<<" Day of year = "<<(tPtr->tm_yday)<<endl;
    cout<< " daylight savings = "<<(tPtr->tm_isdst)<<endl;

    cout<<endl;

    cout<<" Current Date: "<<(tPtr->tm_mday)<<"/"<<(tPtr->tm_mon)+1<<(tPtr->tm_year)+1900<<endl;
    cout<<" Current time: "<<(tPtr->tm_hour)<<":"<<(tPtr->tm_min)<<":"<<(tPtr->tm_sec)<<endl;
    return 0;


}