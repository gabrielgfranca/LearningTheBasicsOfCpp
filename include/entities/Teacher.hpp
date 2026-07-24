#pragma once

#include "Employee.hpp"

class Teacher : public Employee {
private:
    std::string subject;

public:
    Teacher(std::string name, std::string company, int age, std::string newSubject);
    
    std::string getSubject();

    void setSubject(std::string newSubject);

    void work() override;

    void prepareLesson();
};