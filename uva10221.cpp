#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    double s,a;
    double r;
    double arc,chord;
    double pi=acos(-1.0);
    string unit;

    while(cin>>s>>a>>unit)
    {
        r=6440+s;

        if(unit=="min")
        {
            a=a/60.0;
        }

        a=fmod(a,360.0);

        if(a>180)
        {
            a=360-a;
        }

        double angle=a*pi/180;

        arc=r*angle;
        chord=2*r*sin(angle/2);

        cout<<fixed<<setprecision(6);
        cout<<arc<<" "<<chord<<"\n";
    }

    return 0;
}