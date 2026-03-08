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
    Student(int id,const std::string& name,int age, const std::string& course);

    int getId() const;
    std::string getName() const;
    int getAge() const;
    std::string getCourse() const;
};

#endif
