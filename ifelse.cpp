#include <iostream>
using namespace std; 
void add(double a, double b); 
void subtract(double a, double b); 
void multiply(double a, double b); 
void divide(double a, double b); 
int main() { 
double x, y; 
int choice; 
cout << "Enter two numbers: "; 
cin >> x >> y; 
cout << "Choose operation:\n"; 
cout << "1. Add\n2. Subtract\n3. Multiply\n4. 
Divide\n"; 
cin >> choice; 
switch(choice) { 
case 1: add(x, y); break; 
case 2: subtract(x, y); break; 
case 3: multiply(x, y); break; 
case 4: divide(x, y); break; 
default: cout << "Invalid choice!" << endl; 
} 
return 0; 
} 
void add(double a, double b) { 
cout << "Result = " << a + b << endl; 
} 
void subtract(double a, double b) { 
cout << "Result = " << a - b << endl; 
} 
void multiply(double a, double b) { 
cout << "Result = " << a * b << endl; 
} 
void divide(double a, double b) { 
if (b != 0) 
cout << "Result = " << a / b << endl; 
else 
cout << "Error: Division by zero!" << endl;
}

