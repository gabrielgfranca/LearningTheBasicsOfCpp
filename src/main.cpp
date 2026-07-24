#include <iostream>

#include "../include/entities/Employee.hpp"
#include "../include/entities/Developer.hpp"
#include "../include/entities/Teacher.hpp"

int main(int argc, char const *argv[])
{   
    Developer developer = Developer("Gabriel", "Bank Of America", 20, "C++");
    Teacher teacher = Teacher("Elena", "Harvard", 57, "Algorthms");

    Employee* employeeOne = &developer;
    Employee* employeeTwo = &teacher;

    employeeOne->work();
    employeeTwo->work();
}
