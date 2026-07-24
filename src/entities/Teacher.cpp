#include "../../include/entities/Teacher.hpp"

#include <iostream>

Teacher::Teacher(std::string name, std::string company, int age, std::string newSubject) 
    :Employee(name, company, age),
        subject{newSubject}
{
}

std::string Teacher::getSubject() 
{
    return subject;
}

void Teacher::setSubject(std::string newSubject)
{
    subject = newSubject;
}

void Teacher::work()
{
    std::cout << getName() << " is teatching " << getSubject() << std::endl;
}

void Teacher::prepareLesson()
{
    std::cout << "is preparing " << getSubject() << " lesson" << std::endl;
}
