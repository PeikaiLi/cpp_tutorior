#include <iostream>
#include <string>
#include "FileIO.h"

using namespace std;

int main() {
    FileIO file{"example.txt"};
    std::cout << file.FileReader::fileName() << std::endl;
    return 0;
}

