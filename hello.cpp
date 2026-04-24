#include <gtest/gtest.h>
#include <iostream>
#include <string>

// La función que imprime
void printHello() {
    std::cout << "Hola Mundo";
}

TEST(HelloOutputTest, PrintsCorrectMessage) {
    std::stringstream buffer;
    std::streambuf* old = std::cout.rdbuf(buffer.rdbuf()); // Redirigir cout a buffer

    printHello();

    std::cout.rdbuf(old); // Restaurar cout original
    EXPECT_EQ(buffer.str(), "Hola Mundo");
}