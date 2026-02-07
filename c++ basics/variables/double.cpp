/*
Write a program which does the following:

Find the area of a circle whose radius is 8.9. Take pi = 3.14
Declare variables radius, pi and area and assign the relevant values to them
Formula for area of a circle is Pi * radius * radius
*/

#include <bits/stdc++.h>
using namespace std;

int main () {
    double raduis = 8.9;
    double pi = 3.14 ;
    double area = pi * (raduis * raduis) ;
    cout << area ;
}