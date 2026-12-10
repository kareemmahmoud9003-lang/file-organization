#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

int main()
{

    ofstream out("grades.txt");

    if (!out)
    {
        cout << "Unable to create file";
        return 1;
    }

    out << 90 << endl;
    out << 85 << endl;
    out << 70 << endl;
    out << 60 << endl;
    out << 95 << endl;

    out.close();


    ifstream in("grades.txt");

    if (!in)
    {
        cout << "Unable to open file";
        return 1;
    }

    int grade;

    cout << "Grades before deletion:\n";

    while (in >> grade)
    {
        cout << grade << endl;
    }

    in.close();


    int deleteGrade;

    cout << "\nEnter grade to delete: ";
    cin >> deleteGrade;

    ifstream file("grades.txt");
    ofstream temp("temporary.txt");

    if (!file || !temp)
    {
        cout << "File opening error";
        return 1;
    }

    while (file >> grade)
    {
        if (grade != deleteGrade)
        {
            temp << grade << endl;
        }
    }

    file.close();
    temp.close();


    if (remove("grades.txt") == 0)
    {
        if (rename("temporary.txt", "grades.txt") == 0)
        {
            cout << "\nGrade deleted successfully!";
        }
        else
        {
            cout << "\nError renaming file!";
        }
    }
    else
    {
        cout << "\nError deleting original file!";
    }


    ifstream result("grades.txt");

    if (result)
    {
        cout << "\n\nGrades after deletion:\n";

        while (result >> grade)
        {
            cout << grade << endl;
        }

        result.close();
    }

    return 0;
}
