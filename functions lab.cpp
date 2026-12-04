// functions lab.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

//#include <iostream>
//using namespace std;
//int main()
//{
//    int totalBill = 0, roomBill = 0, units = 0, exceededBill = 0;
//    for (int i = 1; i <= 8;i++)
//    {
//        cout << "enter units";
//        cin >> units;
//        while (units < 0)
//        {
//            cout << "Invalid Input! Please enter again";
//            cin >> units;
//        }
//        if (units <= 100)
//        {
//            roomBill = units * 22;
//            totalBill = roomBill + totalBill;
//        }
//        else if (units > 100)
//        {
//            roomBill = units * 30;
//            totalBill = roomBill + totalBill;
//        }
//        if (roomBill > 3000)
//        {
//            exceededBill = exceededBill + 1;
//        }
//        cout << "bill of each room is" << roomBill << endl;
//    }
//    cout << "total bill" << totalBill << endl;
//    cout << "no. of rooms exceeding the bill limit" << exceededBill << endl;
//    return 0;
//}

//{
//	int steps, total = 0, target = 0,avg=0, max = 0,day=0;
//	for (int i = 1;i <= 7;i++)
//	{
//		cout << "enter step count" << endl;
//		cin >> steps;
//		while (steps < 0 || steps>50000)
//		{
//			cout << "Invalid value!please enter again";
//			cin >> steps;
//		}
//		total = steps + total;
//		avg = total / 7;
//		if (steps > 10000)
//		{
//			target = target + 1;
//		}
//		if (steps > max)
//		{
//			max = steps;
//		}
//		day = i;
//	}
//		cout << "total no. of steps for the week" << total <<endl;
//		cout << "daily avg for the week" << avg<<endl;
//		cout << "days where you reached the target" << target<<endl;
//		cout << "highest no. of steps" << max << "on the day" << day << endl;
//		return 0;
//}

//#include <iostream>
//using namespace std;
//void welcomeMessage()
//{
//	cout << "welcome to programming fundamental lab";
//}
//int main()
//{
//	welcomeMessage();
//		return 0;
//
//}

//#include<iostream>
//using namespace std;
//void Multiplication(int num)
//{
//	for (int i = 1;i <= 10;i++)
//	{
//		cout << num << "x" << i << "=" << (num * i) << endl;
//	}
//}
//int main()
//{
//	int userNum;
//	cout << "Enter an integer:";
//	cin >> userNum;
//	Multiplication(userNum);
//	return 0;
//}
//#include<iostream>
//using namespace std;
//	int findingHighestMark(int mark1, int mark2, int mark3)
//	{
//		int highest = mark1;
//		if (mark2 > highest)
//			highest = mark2;
//		if (mark3 > highest)
//			highest = mark3;
//		return highest;
//	}
//	int main()
//	{
//
//
//		int mark1, mark2, mark3;
//		cout << "Enter the marks" << endl;
//		cin >> mark1 >> mark2 >> mark3;
//		int highestmark=findingHighestMark(mark1, mark2, mark3);
//		cout << "highestmark" << highestmark << endl; 
//		return 0;
//	}
//#include<iostream>
//using namespace std;
//void checkEvenOdd()
//{
//	int num;
//	cout << "enter value for num";
//	cin >> num;
//	if (num % 2 == 0)
//	{
//		cout << num << "is Even" << endl;
//	}
//	else
//	{
//		cout << num << "\t is Odd" << endl;
//	}
//}
//int main()
//{
//	checkEvenOdd();
//	return 0;
//}#include<iostream>
//using namespace std;
//void checkEvenOdd()
//{
//	int num;
//	cout << "enter value for num";
//	cin >> num;
//	if (num % 2 == 0)
//	{
//		cout << num << "is Even" << endl;
//	}
//	else
//	{
//		cout << num << "\t is Odd" << endl;
//	}
//}
//int main()
//{
//	checkEvenOdd();
//	return 0;
//}

//#include<iostream>
//using namespace std;
//char grades(float percentage)
//{
//	if (percentage >= 80)
//	{
//		return 'A';
//	}
//	else if (percentage >= 70)
//		return 'B';
//	else if (percentage >= 60)
//		return 'C';
//	else
//		return 'F';
//}
//int main()
//{
//	float percentage;
//	cout << "Enter percentage";
//	cin >> percentage;
//	char grade = grades(percentage);
//	cout << "Grade=" << grade << endl;
//	return 0;
//}

//#include<iostream>
//using namespace std;
//int calculateArea(int length, int width)
//{
//	int area = length * width;
//	return area;
//}
//int calculatePerimeter(int length, int width)
//{
//	int perimeter = 2 * (length + width);
//	return perimeter;
//}
//int main()
//{
//	int length, width;
//	cout << "enter length" << endl;
//	cin >> length;
//	cout << "enter width" << endl;
//	cin >> width;
//	int area = calculateArea(length, width);
//	int perimeter = calculatePerimeter(length, width);
//	cout << "Area=" << area << "Perimeter=" << perimeter << endl;
//}

#include <iostream>
using namespace std;

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double multiply(double a, double b) {
    return a * b;
}

double divide(double a, double b, bool& ) {
    if (b == 0) {

        return false;
    }
    else 
    return a / b;
}

int main() {
    int choice;
    double num1, num2;

    cout << "Menu-Driven Calculator\n";
    cout << "1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n";
    cout << "Choice: ";
    cin >> choice;

    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    switch (choice) {
    case 1:
        cout << "Result = " << add(num1, num2) << endl;
        break;
    case 2:
        cout << "Result = " << subtract(num1, num2) << endl;
        break;
    case 3:
        cout << "Result = " << multiply(num1, num2) << endl;
        break;
    case 4: {
        bool success = true;
        double result = divide(num1, num2, success);
        if (success) {
            cout << "Result = " << result << endl;
        }
        else {
            cout << " Division by zero is not allowed." << endl;
        }
        break;
    }
    default:
        cout << "Invalid menu choice." << endl;
    }

    return 0;
}