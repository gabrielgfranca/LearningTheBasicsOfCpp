#pragma once

#include "../interfaces/AbstractEmployee.hpp"

#include <string>

class Employee : public AbstractEmployee
{
private:
    std::string company;
    std::string name;
    int age;

public:
    Employee(std::string name, std::string company, int age);

    std::string getName();

    void setName(std::string newName); 

    std::string getCompany();

    void setCompany(std::string newCompany);

    int getAge();

    void setAge(int newAge);

    void introduceYourself();

    void AskForPromotion() override; // metodo implementado de AbstractEmployee (interface)

    virtual void work(); // metodo que sofrera polimorfismo de outras classes
};