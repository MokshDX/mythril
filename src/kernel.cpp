#include <mythril/component.hpp>
#include <mythril/kernel.hpp>

namespace mythril {

    Kernel::Kernel()
        : running_(false), paused_(false), tick_(0) {}

    Kernel::~Kernel() = default;

    void Kernel::register_component(Component* component) {
        if (running_) {
            return;
        }
        components_.push_back(component);
    }

    void Kernel::start() {
        running_ = true;
        paused_ = false;
    }

    void Kernel::pause() {
        if (!running_) {
            return;
        }
        paused_ = true;
    }

    void Kernel::resume() {
        if (!running_) {
            return;
        }
        paused_ = false;
    }

    void Kernel::step() {
        if (!running_ || paused_) {
            return;
        }

        for (Component* component : components_) {
            component->step();
        }

        ++tick_;
    }

    void Kernel::step_once() {
        if (!running_) {
            return;
        }

        for (Component* component : components_) {
            component->step();
        }

        ++tick_;
    }

    std::uint64_t Kernel::tick() const {
        return tick_;
    }
} // namespace mythril