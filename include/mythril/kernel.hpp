#pragma once

#include <cstdint>
#include <vector>

namespace mythril {

    struct Component;

    class Kernel {
        public:
            Kernel();
            ~Kernel();

            void register_component(Component* component);
            void start();
            void step();
            void step_once();

            void pause();
            void resume();

            std::uint64_t tick() const;

        private:
            std::vector<Component*> components_;
            bool running_;
            bool paused_;
            std::uint64_t tick_;
    };
    
} // namespace mythril