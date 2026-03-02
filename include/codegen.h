#pragma once
#include <string>
#include <vector>

class JasminEmitter {
public:
    void emit(const std::string& line);
    void writeToFile(const std::string& filename);

private:
    std::vector<std::string> lines;
};
