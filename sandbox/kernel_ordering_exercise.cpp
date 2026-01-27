#include <iostream>

#include <mythril/kernel.hpp>

#include "dummy_component.hpp"
#include "observing_component.hpp"

int main()
{
    // ------------------------------------------------------------
    // Ordering test 1: Producer registered before Observer
    // ------------------------------------------------------------
    std::cout << "=== Ordering test: Producer then Observer ===\n";

    mythril::Kernel kernel1;

    sandbox::DummyComponent producer1;
    sandbox::ObservingComponent observer1(&producer1.step_count_);

    kernel1.register_component(&producer1);
    kernel1.register_component(&observer1);

    kernel1.start();
    kernel1.step();

    std::cout << "Producer step count: " << producer1.step_count() << "\n";
    std::cout << "Observer saw:       " << observer1.last_observed() << "\n\n";

    // ------------------------------------------------------------
    // Ordering test 2: Observer registered before Producer
    // ------------------------------------------------------------
    std::cout << "=== Ordering test: Observer then Producer ===\n";

    mythril::Kernel kernel2;

    sandbox::DummyComponent producer2;
    sandbox::ObservingComponent observer2(&producer2.step_count_);

    kernel2.register_component(&observer2);
    kernel2.register_component(&producer2);

    kernel2.start();
    kernel2.step();

    std::cout << "Producer step count: " << producer2.step_count() << "\n";
    std::cout << "Observer saw:       " << observer2.last_observed() << "\n\n";

    return 0;
}
