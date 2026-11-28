#include <iostream>
using namespace std;

int main(){
    string str;
    cout<<"Enter a string: ";
    getline(cin,str);
    int i;
    int vowels=0;
    int consonants=0;
    for(i=0;i<str.length();i++)
    {
       char ch=str[i];
       if(ch== 'a' || ch== 'e' || ch== 'i' || ch== 'o' || ch== 'u')
    {
       vowels++;
    }
    else if(ch>='a' && ch<='z')
    {
       consonants++;
    }
    
    }
    cout<<"Vowels: "<<vowels<<endl;
    cout<<"Consonants: "<<consonants;
    return 0;
}
