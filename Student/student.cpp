#include "student.h"

#include <iostream>
#include <string>

Student::Student(int id, const std::string& name,int age, const std::string& course){
    this -> id = id;
    this -> name = name;
    this -> age = age;
    this -> course = course;
}
int Student::getId() const{
    return id;
}
std::string Student::getName() const{
    return name;
}
int Student::getAge() const{
    return age;
}
std::string Student::getCourse() const{
    return course;
}
