export module simulator:car;

export namespace Simulator {
    class CarSimulator {
    public:
        CarSimulator(int doors = 5, int seats = 5);

        int getNumberOfDoors() const;
        int getNumberOfSeats() const;

        void setOdometer(double miles);
    private:
        const int m_numberOfDoors;
        const int m_numberOfSeats;
    };
}