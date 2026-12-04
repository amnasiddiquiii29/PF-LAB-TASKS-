

#include <iostream>
using namespace std;
int main()
{
    const int STUDENT_SIZE = 5;
    const int subject_no = 3;
    string studentName[STUDENT_SIZE];
    double studentMarks[STUDENT_SIZE][subject_no];
    double totalMarks[STUDENT_SIZE];
    double avgMarks[STUDENT_SIZE];
    string grade[STUDENT_SIZE];

    int distinctions = 0;
    int merits = 0;
    int passes=0;
    int fail=0;
    for (int i = 0;i < STUDENT_SIZE;i++)
    {
        cout << "Enter name of student" << endl;
        cin >> studentName[i];

        double sum = 0.0;
        for (int j = 0;j < subject_no;j++)
        {
            cout << "Enter marks for subject";
            cin >> studentMarks[i][j];
            sum += studentMarks[i][j];
            totalMarks[i] = sum;
        }

        avgMarks[i] = sum / subject_no;
        if (avgMarks[i] >= 60)
        {
            grade[i] = "distinctions";
            distinctions++;
        }
        else if (avgMarks[i] >= 55 && avgMarks[i] < 70)
        {
            grade[i] = "merits";
            merits++;
        }
        else if (avgMarks[i] >= 40 && avgMarks[i] < 55)
        {
            grade[i] = "pass";
            passes++;
        }
        else
        {
            grade[i] = "fail";
            fail++;
        }
        cout << endl;
    }
    cout << "distinctions=" << distinctions << endl;
    cout << "merits=" << merits << endl;
    cout << "passes=" << passes << endl;
    cout << "fail" << fail << endl;
}



