#pragma once

#include "Employee.hpp"

// use `public` in inheretance to be able to access the methods of the mother class
class Developer : public Employee 
{
private:
    std::string favProgrammingLanguage;

public:
    Developer(std::string name, std::string company, int age, std::string newFavProgrammingLanguage);

    std::string getFavProgrammingLanguage();

    void setFavProgrammingLanguage(std::string newFavProgrammingLanguage);

    void work() override;

    void fixBug();
};