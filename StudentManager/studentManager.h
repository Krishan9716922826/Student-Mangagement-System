#ifndef STUDENT_MANAGER_H
#define STUDENT_MANAGER_H
#include "../Student/student.h"

#include<vector>
class StudentManager{
private:
    std::vector<Student>students;
    static const int MAX_SIZE = 50;
    int count = 0;
public:
    void display();
    void add(const Student &s);
    void update(int id);
    void del(int id);
    int totalStudent();
    void findById(int id);
    
};

#endif