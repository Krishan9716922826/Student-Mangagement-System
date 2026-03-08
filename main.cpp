#include "Student/student.h"
#include <iostream>

int main(){
    std::cout<<"main is running"<<std::endl;
    Student s1(1, "Krishan",22,"c++");

    s1.display();
    return 0;
}