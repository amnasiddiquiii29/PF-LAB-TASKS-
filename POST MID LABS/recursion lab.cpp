
//
//#include <iostream>
//using namespace std;
//int calculatePower(int base, int exponent)
//{
//	if (exponent ==0)
//	{
//		return 1;
//	}
//	exponent--;
//	return base * calculatePower(base, exponent);
//}
//int main()
//{
//	int base,exponent;
//	cout << "Enter base value";
//	cin >> base;
//	cout << "Enter a non negative exponent";
//	cin >> exponent;
//	double result = calculatePower(base, exponent);
//	cout << "result is" << result;
//}

//#include<iostream>
//using namespace std;
//int sum(int number)
//{
//	if (number == 0)
//	{
//		return 0;
//	}
//	return (number % 10) + sum(number / 10);
//}
//int main()
//{
//	int number;
//	cout << "enter a number";
//	cin >> number;
//	cout << "sum of code=" << sum(number);
//	return 0;
//}
//#include<iostream>
//using namespace std;
//int linearSearch(int rollNumbers[], int size, int key)
//{
//	
//	for (int i = 0;i < size; i++)
//	{
//		if (rollNumbers[i] == key)
//			return i;
//	}
//	return -1;
//}
//int main()
//{
//	int rollNumbers[10] = { 102, 115, 108, 121, 135, 140, 118, 150, 127, 132 };
//	for (int i = 0; i < 10; i++)
//	{
//		cout << rollNumbers[i] << "\t" << endl;
//	}
//	cout << "enter roll no to search";
//	int key;
//	cin >> key;
//	int result = linearSearch(rollNumbers, 10, key);
//	if (result != 1)
//		cout << result + 1;
//	else
//		cout << "not found";
////}
//#include<iostream>
//using namespace std;
//void bubbleSort(int prices[], int size)
//{
//	for (int i = 0; i<7; i++)
//	{
//		for (int j = 0;j < 7-i;j++)
//		{
//			if (prices[j] == prices[j + 1])
//			{
//				int temp = prices[j];
//				prices[j] = prices[j + 1];
//				prices[j + 1] = temp;
//			}
//
//		}
//
//	}
//}
//int main()
//{
//	int prices[8] = { 450, 120, 800, 275, 150, 620, 340, 90 };
//	cout << "original prices";
//	for (int i = 0; i < 8;i++)
//	{
//		cout << prices[i] << "\t" << endl;
//	}
//	bubbleSort(prices, 8);
//	cout << "Sorted prices: ";
//	for (int i = 0; i < 8; i++)
//	{
//		cout << prices[i] << "\t" <<endl;
//	}
//}

//#include<iostream>
//using namespace std;
//
//int countDigits(int number)
//{
//    if (number < 10)
//        return 1;
//
//    return 1 + countDigits(number / 10);
//}
//
//int main()
//{
//    int number;
//    cout << "Enter a number: ";
//    cin >> number;
//
//    int result = countDigits(number);
//
//    cout << "Number of digits: " << result;
//
//    return 0;
//}

//int factorial(int n)
//{
//    if (n == 1)
//        return 1;
//
//    return n * factorial(n - 1);
//}
