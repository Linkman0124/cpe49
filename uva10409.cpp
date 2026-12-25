#include <iostream>
#include <string>
using namespace std;

int main()
{
    int n;

    while(cin>>n&&n!=0)
    {
        int top=1,bottom=6;
        int north=2,south=5;
        int east=4,west=3;

        string s;

        for(int i=0;i<n;i++)
        {
            cin>>s;

            int temp;

            if(s=="north")
            {
                temp=top;
                top=south;
                south=bottom;
                bottom=north;
                north=temp;
            }
            else if(s=="south")
            {
                temp=top;
                top=north;
                north=bottom;
                bottom=south;
                south=temp;
            }
            else if(s=="east")
            {
                temp=top;
                top=west;
                west=bottom;
                bottom=east;
                east=temp;
            }
            else if(s=="west")
            {
                temp=top;
                top=east;
                east=bottom;
                bottom=west;
                west=temp;
            }
        }

        cout<<top<<"\n";
    }

    return 0;
}