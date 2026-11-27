#include <iostream>
#include <fstream>
using namespace std;

int main()
{
   string name  ;
   int ID ;
   float Grade ;

   cout << "Enter your name : " << endl ;
   getline(cin,name);
   cout << "Enter your ID : " << endl ;
   cin >> ID;
   cout << "Enter your Grade : " << endl ;
   cin >>  Grade ;

   ofstream x("student.txt");
   x << " full name : " << name << endl ;
   x << " ID : " << ID << endl;
   x << " Grade : " << Grade << endl;
   x.close();


    return 0;
}
