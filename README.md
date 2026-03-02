# Mula Language (JVM Backend)

Mula is a minimal experimental programming language written in C++.
It compiles source code into JVM bytecode via Jasmin assembler.

Example:

int main() {
    print(2 + 3);
}

Pipeline:

Mula source (.mula)
        ↓
Lexer (re2c)
        ↓
Parser (recursive descent)
        ↓
Jasmin (.j)
        ↓
Jasmin assembler
        ↓
JVM .class file
        ↓
java execution


## Requirements

- g++ (C++17)
- re2c
- Java (JDK 8+)
- jasmin.jar (JVM assembler)

## Build

make

## Run Compiler

./mula input.mula

This generates:
Example.j

## Assemble to JVM bytecode

make assemble

## Run

make run


## Inspect Bytecode

javap -c Example.class
