#include "Tokens.h"
#include <cstring>

class Lexer {
public:
	Lexer(const char* input)
		: start(input), cursor(input), marker(nullptr), limit(input + std::strlen(input)) {}

    Token nextToken();

private:
    const char* start;
    const char* cursor;
	const char* marker;
	const char* limit;
};
