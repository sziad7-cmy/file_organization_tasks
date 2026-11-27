#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    char name[20];
    int id;
    float grade;
    char c;

    ofstream file("students.txt", ios::app);

    do
    {
        cout << "Enter name: ";
        cin.getline(name, 20);
        cout << "Enter id: ";
        cin >> id;
        cout << "Enter grade: ";
        cin >> grade;

        file << name << ", " << id << ", " << grade << " $" << endl;

        cout << "Do you want to add another student? (y/n): ";
        cin >> c;
        cin.ignore();

    } while (c == 'y');

    file.close();
    return 0;
}
