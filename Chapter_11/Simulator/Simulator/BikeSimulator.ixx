export module simulator:bike;

export namespace Simulator {
    class BikeSimulator {
    public:
        BikeSimulator(int engineCapacity = 500, bool hasABS = false);

        int getEngineCapacity() const;
        bool hasABS() const;

        void setOdometer(double miles);
    private:
        const int m_engineCapacity;
        const bool m_hasABS;
    };
}