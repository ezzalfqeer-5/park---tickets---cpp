#include <iostream>
using namespace std;

int main()
{
  int age;
   cout<<"Enter age: ";
    cin>>age;
   cout<<age;
    if(age <= 5)
    cout<<" Free"<<endl;
    else if (age >= 6 && age <= 12)
    cout<<" ticket : 2"<<endl;
    
    else if(age >= 12 && age <= 20)
    cout<<" ticket : 3"<<endl;
    
    else if(age >= 21 && age <= 35)
    cout<<" ticket : 5"<<endl;
    
    else if (age >= 36 && age <= 50)
    cout<<" ticket : 4"<<endl;
    else if (age >= 51 && age <= 60)
    cout<<" older";
    return 0;
}
