#include "../../include/entities/Developer.hpp"

#include <iostream>

Developer::Developer(std::string name, std::string company, int age, std::string newFavProgrammingLanguage) 
        :Employee(name, company, age),
         favProgrammingLanguage{newFavProgrammingLanguage}
{
}

std::string Developer::getFavProgrammingLanguage() 
{
    return favProgrammingLanguage;
}

void Developer::setFavProgrammingLanguage(std::string newFavProgrammingLanguage)
{
    favProgrammingLanguage = newFavProgrammingLanguage;
}

void Developer::work()
{
    std::cout << getName() << " is writing " << getFavProgrammingLanguage() << " code..." << std::endl;
}

void Developer::fixBug()
{
    std::cout << getName() << " fixed bug using " << getFavProgrammingLanguage() << std::endl;
}