#ifndef CLASSA1_H
#define CLASSA1_H

#include <string>
#include "classb.h"

class ClassA1
{
private:
    ClassB objectB;

public:
    ClassA1(ClassB value);   // luodaan kopio ClassB-oliosta
    std::string getBinfo();
    void setBinfo(std::string value);
};

#endif // CLASSA1_H