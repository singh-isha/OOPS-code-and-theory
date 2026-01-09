#include <bits/stdc++.h>
using namespace std;
class Student
{
   // class has default access specifier that is private
public:
   string name, grade, sex, schoolName;
   int age, rollno, Class;
   void printS1()
   {
      cout << "name : " << name << endl;
      cout << "Class : " << Class << endl;
      cout << "age : " << age << endl;
      cout << "sex : " << sex << endl;
      cout << "rollno : " << rollno << endl;
      cout << "schoolName : " << schoolName << endl;
      cout << "grade : " << grade << endl;
   }
};
int main()
{
   Student s1;
   s1.name = "Ram";
   s1.age = 17;
   s1.Class = 12;
   s1.grade = "A+";
   s1.schoolName = "XYZ High School";
   s1.sex = "Male";
   s1.printS1();
}
