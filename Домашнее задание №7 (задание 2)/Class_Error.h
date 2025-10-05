#pragma once
#include <stdexcept>
#include <string>


class Exception : public std::domain_error {
public:
    Exception(const std::string& message);
};