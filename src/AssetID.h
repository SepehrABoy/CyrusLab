#pragma once

#include <cstdint>

class AssetID
{
public:
    bool Set(std::uint32_t newValue);
    std::uint32_t Get() const;
    bool IsValid() const;

private:
    static constexpr std::uint32_t max24 = (1u << 24) - 1;
    std::uint32_t value = 0;
};