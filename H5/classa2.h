#ifndef CLASSA2_H
#define CLASSA2_H

#include <string>
#include "classb.h"

class ClassA2
{
private:
    ClassB &refB;

public:
    ClassA2(ClassB &value);  // annetaan argumenttina viittaus B-olioon
    std::string getBinfo();
    void setBinfo(std::string value);
};

#endif // CLASSA2_H