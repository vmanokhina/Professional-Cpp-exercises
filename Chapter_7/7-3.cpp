#include <iostream>
#include <format>
#include <memory>

class point3D {
    public:
        point3D(double x, double y, double z) 
            : m_x { x }
            , m_y { y }
            , m_z { z } {}

        friend void printCoordinates(const point3D& point);

    private:
        double m_x, m_y, m_z;
};

void printCoordinates(const point3D& point) {
    std::cout << std::format("Coordinates of the point: {}, {}, {}", point.m_x, point.m_y, point.m_z);
}

int main() {

    auto pointPtr { std::make_unique<point3D>(6.0, 7.0, 9.0) };
    printCoordinates(*pointPtr);

    return 0;
}