#include <iostream>
#include <fstream>
#include <vector>
using namespace std;
struct Person
{
    string name;
    int age;
};

int main()
{
    int n;
    Person p;
    cout << "Enter number of persons: ";
    cin >> n;
    ofstream file("persons.txt");
    for (int i = 0; i < n; i++)
    {
      cout << "Enter name: ";
      cin >> p.name;
      cout << "Enter age: ";
      cin >> p.age;
      file << p.name << " " << p.age << endl;
    }
    file.close();
    ifstream infile("persons.txt");
    vector<Person> persons;
    while (infile >> p.name >> p.age)
    {
     persons.push_back(p);
    }
    infile.close();
    Person younger = persons[0];
    Person older = persons[0];
    for (int i = 1; i < persons.size(); i++)
    {
      if (persons[i].age < younger.age)
         younger = persons[i];
      if (persons[i].age > older.age)
         older = persons[i];
    }
    ofstream result("results.txt");
    result << "Younger person: " << younger.name << " " << younger.age << endl;
    result << "Older person: " << older.name << " " << older.age << endl;
    result.close();
    return 0;
}
