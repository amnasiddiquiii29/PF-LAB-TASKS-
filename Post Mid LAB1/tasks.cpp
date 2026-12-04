// practice questions post mid lab1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//#include <iostream>
//using namespace std;
//
//int main() {
//    int n;
//    cout << "Enter n: ";
//    cin >> n;
//    //n is number of rows
//    for (int i = 1; i <= n; i++) {
//
//        for (int s = 1; s <= (n - i); s++) {
//            cout << " ";
//        }
//
//     
//        for (int j = 1; j <= (2 * i - 1); j++) {
//            cout << "*";
//        }
//
//     
//        cout << endl;
//    }
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main() {
//    int N, num, divisor, isPrime;
//    cout << "enter N";
//    cin >> N;
//
//    num = 2;
//    while (num <= N) {
//        isPrime = 1;
//        divisor = 2;
//
//        while (divisor <= (num / 2)) {
//            if ((num % divisor) == 0) {
//                isPrime = 0;
//            }
//            divisor = divisor + 1;
//        }
//
//        if (isPrime == 1) {
//            cout << num << " ";
//        }
//
//        num = num + 1;
//    }
//
//    return 0;
//}

//#include <iostream>
//using namespace std;
//
//int main() {
//    int n, i, marks, total;
//    double average;
//    char choice;
//
//    do {
//        do {
//            cout << "Enter number of subjects (1-8): ";
//            cin >> n;
//        } while (n < 1 || n > 8);
//
//        total = 0;
//        for (i = 1; i <= n; i++) {
//            do {
//                cout << "Marks of subject " << i << " (0-100): ";
//                cin >> marks;
//            } while (marks < 0 || marks > 100);
//            total = total + marks;
//        }
//
//        average = (double)total / n;
//        cout << "Total = " << total << " Average = " << average << endl;
//
//        if (average >= 80) {
//            cout << "Grade: A" << endl;
//        }
//        else if (average >= 60) {
//            cout << "Grade: B" << endl;
//        }
//        else if (average >= 40) {
//            cout << "Grade: C" << endl;
//        }
//        else {
//            cout << "Grade: F" << endl;
//        }
//
//        cout << "Check another student? (y/n): ";
//        cin >> choice;
//    } while (choice == 'y' || choice == 'Y');
//
//    cout << "Program ended" << endl;
//
//    return 0;
//}
