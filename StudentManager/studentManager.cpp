#include "studentManager.h"
#include "../Student/student.h"

#include<iostream>
#include<vector>
void StudentManager::add(const Student &s){
    students.push_back(s);
}

void Studnt::display(){
    std::cout<<"Id: "<<id << std::endl;
    std::cout<<"Name: "<<name << std::endl;
    std::cout<<"Age: "<<age << std::endl;
    std::cout<<"Course: "<<course << std::endl;
}

void StudentManager::del(int id){
    for(int i = 0; i<students.size(); i++){
        if(id == students[i].getId()){
            students.erase(students.begin()+i);
            break;
        }
    }
}