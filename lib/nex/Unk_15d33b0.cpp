// Scope: common
// NEX's SystemComponentGroup (N2nn3nex20SystemComponentGroupE): components that are
// started and stopped together, and SystemComponents (N2nn3nex16SystemComponentsE),
// the group with the core's.
#include <nn/nex/SystemComponent.h>

class Unk_15cc9e0_Job;
// 0x71015cc9e0: a step of a component's start; 0x71015ccdf0: of its end.
u32 Unk_15cc9e0(Unk_15cc9e0_Job* component);
void Unk_15ccdf0(void* component);

namespace nn {
namespace nex {

// (as in Unk_15d37d0.cpp)
inline u32 Unk_StateOfFlags(u32 flags) {
    if (flags & 0x80) return 0x80;
    if (flags & 0x100) return 0x100;
    if (flags == 1) return 1;
    if (flags == 0x40) return 0x40;
    if ((flags | 0xc) == 0xc) return 4;
    if (flags < 0x10) return 2;
    if ((flags | 0x7c) == 0x7c) return 0x10;
    return 0x100;
}
inline u32 Unk_StateWhenOver(u32 state) {
    switch (state) {
    case 4:
    case 8:
        return 8;
    case 0x10:
    case 0x20:
        return 0x20;
    default:
        return 0x100;
    }
}
inline u32 SystemComponentGroup::GetState() const {
    u32 flags = GetFlags();
    bool over = field_3c != 0;
    u32 state = Unk_StateOfFlags(flags);
    return over ? Unk_StateWhenOver(state) : state;
}

// 0x71015d33b0
// 0x71015d3530
SystemComponentGroup::~SystemComponentGroup() {
    while (m_components.size() != 0) {
        Unregister(m_components.front());
    }
}

// 0x71015d3a10
void SystemComponentGroup::vf15() {
    if (m_state == 0x10) {
        if (GetState() == 0x40 || m_components.size() == 0) {
            if (SetState(0x40)) {
                return;
            }
        } else {
            for (Components::iterator it = m_components.begin(); it != m_components.end(); ++it) {
                if ((*it)->m_state != 0x40) {
                    Unk_15ccdf0(*it);
                }
            }
        }
    }
    if (m_state == 2) {
        if (GetState() == 4 || m_components.size() == 0) {
            SetState(4);
        } else {
            for (Components::iterator it = m_components.begin(); it != m_components.end(); ++it) {
                if ((*it)->m_state != 4) {
                    Unk_15cc9e0(reinterpret_cast<Unk_15cc9e0_Job*>(*it));
                }
            }
        }
    }
}

// 0x71015d3bd0
// 0x71015d3dd0
SystemComponents::SystemComponents() : SystemComponentGroup(String("System Components")), field_60(0), field_68(0), field_70(0) {
    m_core = new SystemComponentGroup(String("Core"));
    Register(m_core);
    vf14();
}

}  // namespace nex
}  // namespace nn
