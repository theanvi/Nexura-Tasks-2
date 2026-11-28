#include <iostream>
using namespace std;

int main()
{ 
    int array[3]={10,20,30};
    float sum=0,avg;
    int total=3;
    
    for (int i=0;i<3;i++)
    {
        sum=sum+array[i];
    }
    cout<<sum<<endl;
    avg=sum/total;
    cout<<avg;
    
    return 0;
}
