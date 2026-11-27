#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

struct person {
    string name;
    int age;
};

int main()
{
    int n;
    cout << "Enter number of persons: ";
    cin >> n;
    cin.ignore();

    ofstream file("persons.txt");
    for (int i = 0; i < n; i++)
    {
        person p;
        cout << "Enter name: ";
        getline(cin, p.name);
        cout << "Enter age: ";
        cin >> p.age;
        cin.ignore();
        file << p.name << endl;
        file << p.age << endl;
    }
    file.close();

    vector<person> v;
    ifstream in("persons.txt");
    person x;
    while (getline(in, x.name))
    {
        in >> x.age;
        in.ignore();
        v.push_back(x);
    }
    in.close();

    int young = 0, old = 0;
    for (int i = 1; i < v.size(); i++)
    {
        if (v[i].age < v[young].age)
            young = i;
        if (v[i].age > v[old].age)
            old = i;
    }

    ofstream result("results.txt");
    if (v.size() > 0)
    {
        result << "Youngest: " << v[young].name << " " << v[young].age << endl;
        result << "Oldest: " << v[old].name << " " << v[old].age << endl;
    }
    result.close();

    return 0;
}
