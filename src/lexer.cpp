#include "lexer.h"

Token Lexer::nextToken() {
    start = cursor;

    /*!re2c
        re2c:define:YYCTYPE = char;
        re2c:define:YYCURSOR = cursor;
        re2c:define:YYMARKER = marker;
        re2c:define:YYLIMIT  = limit;
        re2c:yyfill:enable = 0;

        whitespace = [ \t\n\r]+;
        digit      = [0-9];
        alpha      = [a-zA-Z_];
        ident      = alpha (alpha | digit)*;
        number     = digit+;
        string     = "\"" [^"]* "\"";

        whitespace { return nextToken(); }

        "int"      { return {TokenType::KW_INT, "int"}; }
        "print"    { return {TokenType::KW_PRINT, "print"}; }
        "return"   { return {TokenType::KW_RETURN, "return"}; }
        "import"   { return {TokenType::KW_IMPORT, "import"}; }

        ident      { return {TokenType::IDENTIFIER, std::string(start, cursor)}; }
        number     { return {TokenType::NUMBER, std::string(start, cursor)}; }
        string     { return {TokenType::STRING, std::string(start, cursor)}; }

        "+"        { return {TokenType::PLUS, "+"}; }
        "-"        { return {TokenType::MINUS, "-"}; }
        "*"        { return {TokenType::STAR, "*"}; }
        "/"        { return {TokenType::SLASH, "/"}; }
        "="        { return {TokenType::ASSIGN, "="}; }
        ";"        { return {TokenType::SEMICOLON, ";"}; }
        "("        { return {TokenType::LPAREN, "("}; }
        ")"        { return {TokenType::RPAREN, ")"}; }
        "{"        { return {TokenType::LBRACE, "{"}; }
        "}"        { return {TokenType::RBRACE, "}"}; }

        "\x00"     { return {TokenType::END, ""}; }

        *          { return {TokenType::UNKNOWN, std::string(start, cursor)}; }
    */
}
