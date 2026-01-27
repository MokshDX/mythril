#pragma once

#include <cstdint>
#include <mythril/component.hpp>

namespace sandbox {

struct ObservingComponent : public mythril::Component
{
    const std::uint64_t* observed_counter_;
    std::uint64_t last_observed_ = 0;

    explicit ObservingComponent(const std::uint64_t* counter)
        : observed_counter_(counter) {}

    void step() override
    {
        last_observed_ = *observed_counter_;
    }

    std::uint64_t last_observed() const
    {
        return last_observed_;
    }
};

} // namespace sandbox
