//Luke Salem, LHS23B, Section 13

#include "sphere.h"
#include<iostream>
#include<iomanip>
#include<cstdlib>
#include<ctime>

using namespace std;

Sphere::Sphere() //default constructor
{
    radius = 1.0;
    randomizeColor();
}

Sphere::Sphere(double r, char c) //parameterized constructor
{
    if (r > 0.0) //if greater than zero, assign value, else set radius to 1.0
        radius = r;
    else
        radius = 1.0;

    if (c == ' ') //if no input for color, then randomize a color, but if not, set color
        randomizeColor();
    else
        setColor(c);
}

double Sphere::getRadius() const //accessor
{
    return radius;
}

char Sphere::getColor() const //accessor
{
    return color;
}

double Sphere::getDiameter() const //accessor
{
    return radius * 2;
}

double Sphere::getSurfaceArea() const //accessor
{
    return (4) * (3.14159) * radius * radius;
}

double Sphere::getVolume() const //accessor
{
    return (4/3) * (3.14159) * radius * radius * radius;
}

void Sphere::setRadius(double r) //mutator
{
    if (r > 0.0)
        radius = r;
}

void Sphere::setColor(char c) //mutator
{
    c = tolower(c);
    if (c == 'b' || c == 'r' || c == 'p' || c == 'y' || c == 'g' || c == 'l' || c == 'm')
        color = c;
}

void Sphere::grow(double val) //mutator
{
    if (radius + val > 0.0)
        radius += val;
}

void Sphere::shrink(double val) //mutator
{
    if (radius - val > 0.0)
        radius -= val;
}

void Sphere::randomizeColor() //use random number generator in mutator
{
    srand(time(0));
    
    char arrColors[] = {'b', 'r', 'p', 'y', 'g', 'l', 'm'};

    int randomNum = rand() % 7;

    color = arrColors[randomNum];
}

void Sphere::printSummary(int precision) const //print summary
{
    if (precision > 5 || precision < 1)
        precision = 2;
    
    cout<<fixed<<setprecision(precision);

    string assignedColor;

    if (color == 'b')
        assignedColor = "Blue";
    else if (color == 'r')
        assignedColor = "Red";
    else if (color == 'p')
        assignedColor = "Purple";
    else if (color == 'y')
        assignedColor = "Yellow";
    else if (color == 'g')
        assignedColor = "Green";
    else if (color == 'l')
        assignedColor = "Black";
    else if (color == 'm')
        assignedColor = "Maroon";
    else
        assignedColor = "Unknown";
}