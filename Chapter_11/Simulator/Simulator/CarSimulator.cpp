module simulator;
import :internals;
import <iostream>;

namespace Simulator {
    CarSimulator::CarSimulator(int doors, int seats) 
        : m_numberOfDoors { doors }
        , m_numberOfSeats { seats }
        {
            std::cout << "CarSimulator is created!\n";
        }

    int CarSimulator::getNumberOfDoors() const {
        return m_numberOfDoors;
    }

    int CarSimulator::getNumberOfSeats() const {
        return m_numberOfSeats;
    }

    void CarSimulator::setOdometer(double miles) {
        printOdometer(miles);
    }
}