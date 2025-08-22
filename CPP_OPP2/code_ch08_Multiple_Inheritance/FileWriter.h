#ifndef FILEWRITER_H
#define FILEWRITER_H

#include <string>
#include <iostream>

class FileWriter {
public:
    FileWriter(std::string fileName) {
        std::cout << "constructor of FileWriter" << std::endl;
    }

    std::string fileName() {
        return "filename";
    }



    void write(const std::string& content) {
        std::cout << content; 
        /* implementation */ 
    }
};

#endif // FILEWRITER_H