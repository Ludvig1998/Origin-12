#include <iostream>
#include <string>
#include <exception>
#include "Class_Error.h"


Exception::Exception(const std::string& message)
    : std::domain_error(message) 
{}
