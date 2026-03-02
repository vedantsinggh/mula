#include "codegen.h"
#include <fstream>

void JasminEmitter::emit(const std::string& line) {
    lines.push_back(line);
}

void JasminEmitter::writeToFile(const std::string& filename) {
    std::ofstream out(filename);
    for (const auto& l : lines)
        out << l << "\n";
}
