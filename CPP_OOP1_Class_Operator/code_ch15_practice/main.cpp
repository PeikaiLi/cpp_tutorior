#include <iostream>
#include <ostream>
using namespace std;


class Point {
    public:
        Point(int x = 0, int y = 0) : x(x), y(y) {}
        bool operator==(const Point& other) const {
            return x == other.x && y == other.y;
        }

        int getX() const { return x; }
        int getY() const { return y; }

        void setX(int newX) { x = newX; }
        void setY(int newY) { y = newY; }

        Point operator+(const Point& other) const {
            return Point(x + other.x, y + other.y);
        }
        
        Point operator+(const int& other) const {
            return Point(x + other, y + other);
        }
        

    private:
        int x;
        int y;
    };

    // 因为 x、y 是私有的，so 不能直接访问
    // 不能直接p1 {1, 2};
    // if we have constructor  Point(int x = 0, int y = 0) : x(x), y(y) {}
    // then i can use it like this

std::ostream& operator<<(std::ostream& os, Point x) {
	os << "Point(" << x.getX() << ", " << x.getY() << ")";
	return os;
    }


int main() {
    
    Point p1 {1, 2};

    Point p2 {4, 5};

    cout << "p1 == p2: " << (p1 == p2) << endl;

    Point p3 = (p1 + p2);

    std::cout << "p1+p2: " << p3 << std::endl;

    std::cout << "p3+4: " << p3 + 4 << std::endl;

    return 0;
}