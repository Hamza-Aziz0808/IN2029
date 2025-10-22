#include <iostream>

using namespace std;

int main()
{
  double age =18;
  cout << "how old are you?\n";
  cin >> age;
  
  if(age<=18){
      
      cout << age << " is too young\n";
  } 
  else if(age>=30){
      
      cout << age << " is too old\n";
  }
  else{
      
      cout << age << " is the right age\n";
  }
  return 0;
}