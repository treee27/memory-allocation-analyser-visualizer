#pragma once

#include <string>

// Token types for the lexer
enum class TokenType {
    
    KEYWORD,
    IDENTIFIER, 
    NUMBER,

    OPERATOR,

    LPAREN,
    RPAREN,

    LBRACE,
    RBRACE,

    LBRACKET,
    RBRACKET,

    COMMA,
    SEMICOLON,

    STRING_LITERAL,

    UNKNOWN
};


// Token structure to hold the type, value, and line number of each token
struct Token {
    TokenType type;
    std::string value;
    int line;
};
