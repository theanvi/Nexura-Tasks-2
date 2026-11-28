#include <iostream>
using namespace std;

int main()
{
  int array[5] = {10, 50, 30, 20, 40};
  int max = array[0];
  int second = array[0];
  for(int i=0; i<5; i++)
  {
      if (array[i]>max)
      {
        second=max;
        max=array[i];
      }
      else if (array[i]>second && array[i]!=max)
      {
      
        second=array[i];
      }
  }
  cout<<second;
    return 0;
}
