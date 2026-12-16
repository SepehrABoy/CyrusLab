#pragma once

#include <cstdint>

class AssetID
{
public:
    bool Set(std::uint32_t newValue);
    std::uint32_t Get() const;
    static bool IsValueValid(std::uint32_t candidate);
    bool IsValid();

    AssetID() = default;
    explicit AssetID(std::uint32_t initialValue);

private:
    static constexpr std::uint32_t max24 = (1u << 24) - 1;
    std::uint32_t value = 0;
};


class player
{
public:
    uint8_t takeDamge(uint8_t amount);
    uint8_t getHealth() const;
    bool isAlive() const;
    bool levelUp();

private:
    uint8_t health = 200;
    uint8_t def = 2;
    uint8_t level = 1;
};