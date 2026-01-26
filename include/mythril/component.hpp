#pragma once

namespace mythril {

    struct Component
    {
        virtual ~Component() = default;
        virtual void step() = 0;
    };
} // namespace mythril    