#include <iostream>
using namespace std;

int main()
{
  int count;
  cin >> count;
  int sum = 0;
  int x;
  int mx;
  int mn;
  
  if (count == 0)
  {
    cout << "Count: 0" << endl;
    cout << "Sum: 0" << endl;
    cout << "Max: n/a" << endl;
    cout << "Min: n/a" << endl;
  }
  else
  {
    for (int i = 0; i < count; i++)
    {
      cin >> x;
      sum = sum + x;
      
      if (i == 0)
      {
        mx = x;
        mn = x;
      }
      else
      {
        if (mx < x)
           mx = x;
        if (mn > x) 
           mn = x;
      }
    }
  }  
    
    cout << "Count: " << count << endl;   
    cout << "Sum: " << sum << endl;   
    cout << "Max: " << mx << endl;      
    cout << "Min: " << mn << endl; 
    
    return 0;
}        
