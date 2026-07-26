#include <iostream>
using namespace std;
class Student {
public:
static int count;
Student() {
count++;
}
void displayCount() {
cout << "Total Students: " << count << endl;
}
};
int Student::count = 0;
int main() {
Student s1;
Student s2;
Student s3;
Student s4;
s2.displayCount();
return 0;
}
