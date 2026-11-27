#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    ofstream file("grades.txt");
    int grade;
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter grade: ";
        cin >> grade;
        file << grade << endl;
    }
    file.close();

    ifstream in("grades.txt");
    cout << "Grades:" << endl;
    while (in >> grade)
    {
        cout << grade << endl;
    }
    in.close();

    int x;
    cout << "Enter the grade you want to delete: ";
    cin >> x;

    ifstream org("grades.txt");
    ofstream temp("temp.txt");
    while (org >> grade)
    {
        if (grade != x)
            temp << grade << endl;
    }
    org.close();
    temp.close();

    remove("grades.txt");
    if (rename("temp.txt", "grades.txt") == 0)
        cout << "Grade deleted successfully." << endl;
    else
        cout << "Error, file was not updated." << endl;

    return 0;
}
