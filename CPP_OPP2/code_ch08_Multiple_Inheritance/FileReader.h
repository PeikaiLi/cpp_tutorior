#ifndef FILEREADER_H
#define FILEREADER_H

#include <string>
#include <iostream>

class FileReader {
public:
    FileReader(std::string fileName) {
        std::cout << "constructor of FileReader" << std::endl;
    }
    std::string read() {return "file content";}

    std::string fileName() {
        return "filename";
    }

};
#endif // FILEREADER_H