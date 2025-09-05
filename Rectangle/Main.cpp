#include <iostream>
#include <conio.h>

using namespace std;

void DisplayArea(int area)
{
	cout << "The area is: " << area;
}

int CalcuateArea(int length, int width)
{
	return length * width;
}

int GetLengthFromUser()
{
	int length;
	cout << "Enter the legnth of the rectangle: ";
	cin >> length;
	return length;
}

int GetWidthFromUser()
{
	int width;
	cout << "Enter the width of the rectangle: ";
	cin >> width;
	return width;
}

int main()
{
	int length = GetLengthFromUser();
	int width = GetWidthFromUser();

	int area = CalcuateArea(length, width);

	DisplayArea(area);
}