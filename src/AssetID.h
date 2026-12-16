#pragma once

#include <cstdint>

class AssetID
{
public:
    bool Set(std::uint32_t newValue);
    std::uint32_t Get() const;
    bool IsValid() const;

    void ChangeNum(uint32_t newNum, uint32_t* num);
    AssetID() = default;
    explicit AssetID(std::uint32_t initialValue);

private:
    static constexpr std::uint32_t max24 = (1u << 24) - 1;
    std::uint32_t value = 0;
};