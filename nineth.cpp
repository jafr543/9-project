#include <iostream>
using namespace std;
int main ()
{
int day;

do{ cin >> day;
if (day>7||day<1) {cout << "worng day. \n";}

else if (day==1) {cout << "sunday";}
else if (day==2) {cout << "monday";}
else if (day==3) {cout << "tuesday";}
else if (day==4) {cout << "wenesday";}
else if (day==5) {cout << "thursday";}
else if (day==6) {cout << "friday";}
else if (day==7) {cout << "suterday";} } while (day<1||day>7);}
