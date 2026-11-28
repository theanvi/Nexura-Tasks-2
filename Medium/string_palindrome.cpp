#include <iostream>
using namespace std;
int main()
{
    string str,rev;
    int count;
    int i;
    cout<<"Enter a string: ";
    getline(cin,str);
    rev="";
    for(i=str.length()-1;i>=0;i--)
    {
      rev=rev+str[i];
        
    }
    if(str == rev)
    {
    cout << "Palindrome";
    }
    else
    {
    cout << "Not a Palindrome";
    }
    return 0;
}
