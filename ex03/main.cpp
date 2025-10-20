#include "Point.hpp"

int main() {
    Point A(0.0f, 0.0f);
    Point B(4.0f, 0.0f);
    Point C(4.0f, 3.0f);
    Point P(3.0f, 1.0f);
    if (bsp(A,B,C,P)) 
        std::cout << "Inside\n";
    else 
        std::cout << "Outside\n";
}
