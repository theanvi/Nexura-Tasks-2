#include <iostream>
using namespace std;
int main()
{
    string str;
    int count;
    int i;
    cout<<"Enter a string: ";
    getline(cin,str);
    count=1;
    for(i=0;i<str.length();i++)
    {
    if (str[i]== ' ')
    {
       count++;
    }
    }
    cout<<"count: "<<count;
    return 0;
}
