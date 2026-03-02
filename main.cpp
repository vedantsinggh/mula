#include "lexer.h"
#include <iostream>
#include "codegen.h"

int main(){
	JasminEmitter emitter;

	emitter.emit(".class public Example");
	emitter.emit(".super java/lang/Object");
	emitter.emit("");
	emitter.emit(".method public static main([Ljava/lang/String;)V");
	emitter.emit("    .limit stack 10");
	emitter.emit("    .limit locals 10");
	emitter.emit("");
	emitter.emit("    getstatic java/lang/System/out Ljava/io/PrintStream;");
	emitter.emit("    ldc 2");
	emitter.emit("    ldc 3");
	emitter.emit("    iadd");
	emitter.emit("    invokevirtual java/io/PrintStream/println(I)V");
	emitter.emit("");
	emitter.emit("    return");
	emitter.emit(".end method");

	emitter.writeToFile("Example.j");
}

int main2() {
    const char* code = R"(int main() { print(2+3); })";

    Lexer lexer(code);

    while (true) {
        Token t = lexer.nextToken();
        std::cout << static_cast<int>(t.type)
                  << " -> " << t.lexeme << "\n";

        if (t.type == TokenType::END)
            break;
    }

    return 0;
}
