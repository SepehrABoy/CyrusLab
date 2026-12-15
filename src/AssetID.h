#pragma once

#include <cstdint>

class AssetID
{
public:
    bool Set(std::uint32_t newValue);
    std::uint32_t Get() const;
    bool IsValid() const;

private:
    std::uint32_t value = 0;
};