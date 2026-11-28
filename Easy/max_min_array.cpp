#include <iostream>
using namespace std;

int main()
{   int max,min;
    int i;
    int array[5]={12,45,30,6,96};
    max=array[0];
    min=array[0];
    for (i=0;i<5;i++)
    {
    if (array[i]>max){
    max=array[i];}
   
    if(array[i]<min){
    min=array[i];}
        
    }
    
    cout<<"Maximun= "<<max<<endl<<"Minimum= "<<min;
    
    return 0;
}
