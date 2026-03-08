#include "student.h"

#include <iostream>

Student::Student(int id,std::string name,int age, std::string course){
    this -> id = id;
    this -> name = name;
    this -> age = age;
    this -> course = course;
}
void getId(){
    
}
// void Student::display(){
//     std::cout<<"Id: "<<id << std::endl;
//     std::cout<<"Name: "<<name << std::endl;
//     std::cout<<"Age: "<<age << std::endl;
//     std::cout<<"Course: "<<course << std::endl;
// }