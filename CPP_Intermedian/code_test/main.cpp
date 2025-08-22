#include <iostream>
#include <sstream>

struct Movie {
    std::string title;
    int time;
};

int main() {

    std::string str = "Terminator 1,1984";
    std::stringstream stream;
    stream.str(str);

    Movie movie;
    std::getline(stream,movie.title,',');

    // std::string tempstr;
    // std::getline(stream,tempstr);
    // movie.time = std::stoi(tempstr);
    stream >> movie.time;
    std::cout << movie.title << "," << movie.time;

    return 0;
}