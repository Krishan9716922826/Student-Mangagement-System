#ifndef STUDENT_H
#define STUDENT_H

#include <string>

class Student{
private:
    int id;
    std::string name;
    int age;
    std::string course;
public:
    Student(int id,std::string name,int age, std::string course);

    void getId();
};

#endif
