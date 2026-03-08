#include "studentManager.h"
#include "../Student/student.h"

#include<iostream>
#include<vector>


void StudentManager::display(){
    
    if(students.size() == 0){
        std::cout << "There is no student in the class"<<std::endl;
        return;
    }
    for(const auto &s : students){
        std::cout<<"Id: "<<s.getId() << std::endl;
        std::cout<<"Name: "<<s.getName() << std::endl;
        std::cout<<"Age: "<<s.getAge() << std::endl;
        std::cout<<"Course: "<<s.getCourse() << std::endl;
    }
    
}

void StudentManager::add(const Student &s){
    if(count == 50){
        std::cout<<"Can't Add more than 50 Student"<<std::endl;
        return;
    }
    count++;
    students.push_back(s);
}

// void StudentManager::update(int id){
    
// }

void StudentManager::del(int id){
    if(count == 0){
        std::cout<<"There is no student to delete\n";
        return ;
    }

    for(int i = 0; i<students.size(); i++){
        if(id == students[i].getId()){
            students.erase(students.begin()+i);
            std::cout<<"Student is deleted with Id "<<id << "\n";
            count--;

            return;
        }
    }

    std::cout<<"Student with ID: "<<id<<"Not-Found. \n";
}

int StudentManager:: totalStudent(){
    std::cout<<"Totol Student in the Class "<<count<<"\n";
        return count;
}

void StudentManager::findById(int id){
    for(const auto &s: students){
        if(s.getId() == id){
            std::cout<<"Id: "<<s.getId() << std::endl;
            std::cout<<"Name: "<<s.getName() << std::endl;
            std::cout<<"Age: "<<s.getAge() << std::endl;
            std::cout<<"Course: "<<s.getCourse() << std::endl;
            return;
        }

    }
    std::cout<<"There is no student with Id: "<<id<< "in the class. \n";
}

