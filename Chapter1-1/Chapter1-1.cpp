/*
* project 1-1
* FileName: Chapter1-1
* Programmer: Frank Sisbarro
* Date: Jan 16th 2026
*
* Requirements: Program that accepts a persons pay rate and hours worked,
then computes gross pay.

1. Get program information
    a. Get pay rate
        Prompt user for hourly rate
        read pay rate

    B. Get hours worked
        prompt user for hours worked
        read hours worked

2. Use infomation given to calculate gross pay
    A. Gross pay = hours worked * pay rate
    b. Store result

3. Display result
    a. get stored result from 2a
    b. print stored result from 2a
*/
#include <iostream>
using namespace std;

int main()
{
    double payrate;
    double hoursworked;
    double grosspay;

    cout << "Enter Hourly Pay Rate: ";
    cin >> payrate;

    cout << "Enter Hours Worked: ";
    cin >>hoursworked;

    grosspay = payrate * hoursworked;
    cout << "You worked " << hoursworked;
    cout << " hours for " << payrate << " dollars an hour." <<endl;
    cout << "You made " << grosspay << " dollars this period.";
    
    return 0;


}

