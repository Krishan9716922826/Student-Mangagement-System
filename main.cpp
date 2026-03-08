#include "Student/student.h"
#include "StudentManager/studentManager.h"
#include <iostream>

int main(){
    std::cout<<"main is running"<<std::endl;
    Student s1(1, "Krishan",22,"c++");
    Student s2(2, "Hemant",24,"Hindi");
    
    
    StudentManager sm1;
    sm1.add(s1);
    sm1.add(s2);

    sm1.display();
    sm1.totalStudent();
    sm1.findById(2);
    sm1.del(1);
    sm1.display();
    sm1.totalStudent();
    return 0;
}