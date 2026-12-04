#include <iostream>
#include <string>
using namespace std;
int main()
{
	const int N = 8;

	string vehicleType[N];
	int duration[N];
	string validPermit[N];


	//initialize the counters
	int allowed = 0;
	int notAllowed = 0;
	int staff = 0;
	int student = 0;
	int sumDuration = 0;
	int maxDuration = 0;

	//take input for 8 vehicles
	for (int i = 0; i < N; i++)
	{
		cout << "INPUT Vehicle Type: ";
		cin >> vehicleType[i];

		cout << "INPUT Duration: ";
		cin >> duration[i];

		cout << "INPUT Valid Permit: ";
		cin >> validPermit[i];

		//check if the permit is valid and duration is within the limit 
		if (vehicleType[i] == "Staff" && duration[i] <= 8 && validPermit[i] == "Yes")
		{
			allowed = allowed + 1;
			staff = staff + 1;
			sumDuration = sumDuration + duration[i];
			if (duration[i] > maxDuration)
			{
				maxDuration = duration[i];
			}
		}
		else if (vehicleType[i] == "Student" && duration[i] <= 4 && validPermit[i] == "Yes")
		{
			allowed = allowed + 1;
			student = student + 1;
			sumDuration = sumDuration + duration[i];
			if (duration[i] > maxDuration)
			{
				maxDuration = duration[i];
		    }

		}
		else
		{
			notAllowed = notAllowed + 1;
		}
		cout << endl;
	}
	  //find avg if allowed vehicles are more than zero
	double avg;
	if (allowed > 0)
	{
		avg = (double)sumDuration / allowed;
	}
	else
	{
		avg = 0;
	}
	cout << "Total no. of vehicles processed:" << N << endl;
	cout << "Allowed vehicles:" << allowed << endl;
	cout << "Not allowed vehicles:" << notAllowed << endl;
	cout << "Student Vehicles:" << student << endl;
	cout << "Staff vehicles:" << staff << endl;
	cout << "Longest parking duration in hours:" << maxDuration << endl;

	if (allowed > 0)
	{
		cout << "Avg parking duration:" << avg << "hours" << endl;
	}
	    //display an appropriate msg if avg cant be calculated
	else
	{
		cout << "Avg parking duration can not be calculated" << endl;
	}
	return 0;
}
