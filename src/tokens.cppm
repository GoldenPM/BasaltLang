//
// Created by EpicGamer on 12/20/2025.
//
export module tokens;

#include <string>

export enum TokenTypes
{

    COMMENTS = -1,      // Anything using "//" afterward
    WHITESPACE = 0,     // Self-explanatory, spaces, tabs, etc.
    IDENTIFIER = 1,     // Anything defined by the user such as variable name, function names, etc.
    KEYWORD = 2,        // Reserved by the compiler for special actions, if, while, func, etc.
    SEPARATOR = 3,      // Things like "()", "{}", "[]", etc.
    OPERATOR = 4,       // Used for basic mathematical operations, +, -, *, /, %, etc.
    LITERAL = 5         // Used for things like strings, integers, etc.

};

export struct Tokens
{

    std::string _comment;
    std::string _whitespace;
    std::string _identifier;
    std::string _keyword;
    std::string _separator;
    std::string _operator;
    std::string _literal;

};