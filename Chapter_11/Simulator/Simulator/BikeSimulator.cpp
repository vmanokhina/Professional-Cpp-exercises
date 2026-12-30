module simulator;
import :internals;
import <iostream>;

namespace Simulator {
    BikeSimulator::BikeSimulator(int engineCapacity, bool hasABS) 
        : m_engineCapacity { engineCapacity }
        , m_hasABS { hasABS }
        {
            std::cout << "BikeSimulator is created!\n";
        }

    int BikeSimulator::getEngineCapacity() const {
        return m_engineCapacity;
    }

    bool BikeSimulator::hasABS() const {
        return m_hasABS;
    }

    void BikeSimulator::setOdometer(double miles) {
        printOdometer(miles);
    }
}