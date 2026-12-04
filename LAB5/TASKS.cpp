//#include <iostream>
//using namespace std;
//int main()
//{
//	int wholenumber = 5;
//	double decimalnumber = 2.0;
//	double result;
//	result = wholenumber / decimalnumber;
//	cout << result << endl;
//	return 0;
//}

//
//{
//	short num = 3267; //largest value a short can hold 
//	cout << "Before overflow: " << num << endl;
//	num = num + 1; // value exceeeds the range of short 
//	cout << "After overflow: " << num << endl;
//	return 0;
//}

//{
//	int books; //no. of books to read
//	int months; //no. of months spent reading
//	double perMonth; //avg no. of books per month
//	cout << "How many books do you plan to read?";
//	cin >> books;
//	cout << "How many months will it take you to read them?";
//	cin >> months;
//	perMonth = static_cast <double>(books) / months;
//	cout << "That is" << perMonth << "books per month. \n";
//	return 0;
//}
//{
//	char ch;
//	// use cin : (problem - will skip over blanks, tabs,<CR>
//	cout << "Strike any key to continue";
//	cin >> ch;
//	// Use cin.get(): (will read the next character entered, even whitespace)
//	cin.get();
//	//clears the enter key left in the buffer
//	cout << "Strike any key to contine";
//	cin.get(ch);
//}
//#include <iostream>
//#include <string>
//using namespace std;
//int main()
//{
//	string name;
//	string city;
//	cout << "Please enter your name:";
//	getline (cin, name);
//	cout << "Enter the city you live in:";
//	getline (cin, city);
//	cout << "Hello, " << name << endl;
//	cout << "You live in" << city << endl;
//	
//}
//#include <iostream>
//using namespace std;
//int main()
//{
//	char ch;
//	cout << "This program has paused.Press Enter to continue,";
//	cin.get(ch);
//	cout << "It has paused a second time. Please press Enter again.";
//	ch = cin.get();
//		cout << "Thank you";
//}
//{
//	char ch;
//	int score;
//	cout << "Enter your test score:";
//	cin >> score;
//	// Mixing cin>> and cin.get() in the same program can cause input errors that are hard to detect
//	// To skip over unneeded characters left in the keyboard buffer:
//	cin.ignore(); //skip next char
//	cin.ignore(10, '\n'); //skip the next 10 char. or until a 'n'
//	cout << "Press Enter to see your grade...";
//	cin.get(ch);
//}
//#include <iostream>
//#include <string>
//using namespace std;
//int main()
//{
//	// To find the length of a string:
//	string state = "Texas";
//	int size = state.length();
//	cout << state << "has" << size << "characers." << endl;
//	// To concatenate (join) multiple strings
//	string greeting1 = "Hello, ";
//	string greeting2;
//	string name1 = "Joe";
//	string name2 = "Smith";
//	greeting2 = greeting1 + name1;
//	greeting1 = greeting1  + name2;
//	cout << greeting2 << endl;
//	cout << greeting1 << endl;
//	string greeting3 = "Hello";
//	greeting3 += name2;
//	cout << greeting3 << endl;
//
//}
//#include <iostream>
//#include <cmath>
//using namespace std;
//int main()
//{
//	double s = 4.0;
//	double area, root, value;
//	area = pow(s, 2);
//	root = sqrt(16.0);
//	value = abs(-9);
//	cout << "Area is" << area << endl;
//	cout << "Square root is" << root << endl;
//	cout << "Absolute value is" << value << endl;
//	return 0;
//}
#include <iostream>
using namespace std;
int main()
//{
//	bool found = false;
//	int number = 45;
//	if (number == 45)
//		found = true;
//	if (found)
//		cout << "The number was found" << endl;
//	else
//		cout << "The number was not found" << endl;
//}
{
	int x = 12, y = 5, z = -4;
	cout << boolalpha;
	cout << "(x>y) && (y>z):" << ((x > y) && (y > z)) << endl;
	cout << "(x>y) && (z>y) : " << ((x > y) && (y > z)) << endl;
	cout << "(x<=z) || (y==z) : " << ((x <= z) && (y == z)) << endl;
	cout << "(x<=z) || (y!= z) : " << ((x <= y) && (y != z)) << endl;
	cout << "!(x >= z) : "(!(x >= z)) << endl;


}
