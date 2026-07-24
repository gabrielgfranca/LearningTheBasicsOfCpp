#include "../../include/entities/Employee.hpp"

#include <iostream>

Employee::Employee(std::string name, std::string company, int age)
    : name{name},
      company{company},
      age{age}
{
}

std::string Employee::getName() 
{
    return name;
}

void Employee::setName(std::string newName) 
{
    name = newName;
}

std::string Employee::getCompany()
{
    return company;
}

void Employee::setCompany(std::string newCompany) 
{
    company = newCompany;
}

int Employee::getAge() 
{
    return age;
}

void Employee::setAge(int newAge)
{
    age = newAge;
} 

void Employee::introduceYourself() 
{
    std::cout << "Name - " << getName() << std::endl;
    std::cout << "Age - " << getAge() << std::endl;
    std::cout << "Company - " << getCompany() << std::endl;
}

void Employee::AskForPromotion() 
{
    if (age > 35)
        std::cout << getName() << " got promoted!" << std::endl;
    else
        std::cout << getName() << ", sorry no promotion for you!" << std::endl;
}

void Employee::work()
{
    std::cout << getName() << " is checking email, taks backlog, performing taks..." << std::endl;
}