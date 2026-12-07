#include <cstdint>
#include <iostream>

class Adc
{
    public:
        float toVoltage(std::uint16_t raw) const
        {
            return raw*3.3f/ 4095.0f;
        }
};

int main()
{
    Adc adc;
    std::cout<< adc.toVoltage(2048) << " V\n";

    return 0;
}