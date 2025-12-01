// CelsiusTemperatureTable.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <cmath>
using namespace std;

float getCelsius(float fahrenheit)
{
    return std::round(10 * (5.0f / 9.0f)* (fahrenheit - 32))/10;
} // Converts Fahrenheit to Celsius, changes after each call

int main()
{
    int minF = 0, maxF = 20;
    float celsius, fahrenheit;
    cout << "Fahrenheit to Celsius conversions" << endl;
	cout << "Fahrenheit | Celsius" << endl;
    for (fahrenheit = minF; fahrenheit <= maxF; fahrenheit++) // Loop creates table for temperatures 0-20F
    {
        celsius = getCelsius(fahrenheit);
        cout << "|    " << fahrenheit << "|  " << celsius <<  "|" << endl;
    }
	return 0;
 
}