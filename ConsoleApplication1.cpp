#include <iostream>

using namespace std;

int main()
{
	cout << "hello, good morning\n ";
	cout << "\n-------------------\n ";

	int age;
	cout << "Enter your age in years: ";
	cin >> age;

	auto month = age * 12;
	auto weaks = month * 4;
	auto days = month * 30;
	auto hours = days * 24;
	auto minutes = hours * 60;

	cout << "your age in months : " << month << endl;
	cout << "your age in weaks: " << weaks << endl;
	cout << "your age in days: " << days << endl;
	cout << "your age in hours: " << hours << endl;
	cout << "your age in minutes : " << minutes << endl;

	return 0;
}