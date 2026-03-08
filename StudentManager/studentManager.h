#ifndef STUDENT_MANAGER_H
#define STUDENT_MANAGER_H
#include "../Student/student.h"

#include<vector>
class StudentManager{
private:
    std::vector<Student>students;
public:
    void add(const Student &s);
    void del(int id);
    Student* search(int id);
};

#endif