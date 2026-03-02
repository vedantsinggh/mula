#pragma once
#include <string>

enum class TokenType {
    END,

    KW_INT,
    KW_PRINT,
    KW_RETURN,
    KW_IMPORT,

    IDENTIFIER,
    NUMBER,
    STRING,

    PLUS,
    MINUS,
    STAR,
    SLASH,
    ASSIGN,
    SEMICOLON,
    LPAREN,
    RPAREN,
    LBRACE,
    RBRACE,

    UNKNOWN
};

struct Token {
    TokenType type;
    std::string lexeme;
};
