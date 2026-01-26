#include <iostream>

#include <mythril/kernel.hpp>
#include "dummy_component.hpp"

int main()
{
    mythril::Kernel kernel;
    sandbox::DummyComponent dummy;

    kernel.register_component(&dummy);

    std::cout << "Initial state:\n";
    std::cout << "  tick = " << kernel.tick() << "\n";
    std::cout << "  step_count = " << dummy.step_count() << "\n\n";

    // Attempt stepping before start
    kernel.step();
    kernel.step_once();

    std::cout << "After stepping before start:\n";
    std::cout << "  tick = " << kernel.tick() << "\n";
    std::cout << "  step_count = " << dummy.step_count() << "\n\n";

    kernel.start();

    std::cout << "After start (no stepping):\n";
    std::cout << "  tick = " << kernel.tick() << "\n";
    std::cout << "  step_count = " << dummy.step_count() << "\n\n";

    kernel.step();

    std::cout << "After one step:\n";
    std::cout << "  tick = " << kernel.tick() << "\n";
    std::cout << "  step_count = " << dummy.step_count() << "\n\n";

    kernel.pause();
    kernel.step();

    std::cout << "After pause + step():\n";
    std::cout << "  tick = " << kernel.tick() << "\n";
    std::cout << "  step_count = " << dummy.step_count() << "\n\n";

    kernel.step_once();

    std::cout << "After step_once while paused:\n";
    std::cout << "  tick = " << kernel.tick() << "\n";
    std::cout << "  step_count = " << dummy.step_count() << "\n\n";

    kernel.resume();
    kernel.step();

    std::cout << "After resume + step():\n";
    std::cout << "  tick = " << kernel.tick() << "\n";
    std::cout << "  step_count = " << dummy.step_count() << "\n\n";

    return 0;
}
