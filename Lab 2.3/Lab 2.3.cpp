#include<iostream>
using namespace std;
int main()
{
	int sec, min, hour;
	cout << "Enter the number of seconds: ";
	cin >> sec;
	min = sec / 60;
	sec = sec % 60;
	hour = min / 60;
	min = min % 60;
	cout << "Time is: " << hour << " hours, " << min << " minutes, " << sec << " seconds." << endl;
	return 0;
}