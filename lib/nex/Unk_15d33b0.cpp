// Scope: common
// NEX's SystemComponentGroup (N2nn3nex20SystemComponentGroupE): components that are
// started and stopped together, and SystemComponents (N2nn3nex16SystemComponentsE),
// the group with the core's.
#include <list>

#include <nn/nex/qList.h>
#include <nn/nex/RefCountedObject.h>
#include <nn/nex/String.h>

namespace nn {
namespace nex {

// N2nn3nex15SystemComponentE
class SystemComponent : public RefCountedObject {
public:
    explicit SystemComponent(const String& name) : m_name(name), m_state(1), field_3c(0), m_parent(nullptr) {}
    ~SystemComponent() override {
        if (m_parent != nullptr) {
            m_parent = nullptr;
        }
    }
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 state);  // before a change of state
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12(u32 state);  // whether it can change to a state
    virtual void vf13();
    virtual u32 vf14();
    virtual void vf15();

    bool SetState(u32 state) {
        if (!vf12(state)) {
            return false;
        }
        vf5(state);
        m_state = state;
        return true;
    }

    String m_name;
    u32 m_state;
    u32 field_3c;
    SystemComponent* m_parent;
};
PKMN_OFFSET_ASSERT(SystemComponent, m_parent, 0x40);

class SystemComponentGroup : public SystemComponent {
public:
    typedef qList<SystemComponent*> Components;

    explicit SystemComponentGroup(const String& name) : SystemComponent(name) {}
    ~SystemComponentGroup() override;
    u32 vf14() override;
    void vf15() override;

    void Register(SystemComponent* component) {
        m_components.push_back(component);
        component->m_parent = this;
    }
    void Unregister(SystemComponent* component) {
        Components::iterator it = std::find(m_components.begin(), m_components.end(), component);
        if (it != m_components.end()) {
            m_components.erase(it);
            component->Release();
        }
    }
    u32 GetFlags() const {
        u32 flags = 0;
        for (Components::const_iterator it = m_components.begin(); it != m_components.end(); ++it) {
            flags |= (*it)->vf14();
        }
        return flags;
    }
    u32 GetState() const;

    Components m_components;
};
PKMN_SIZE_ASSERT(SystemComponentGroup, 0x60);

class SystemComponents : public SystemComponentGroup {
public:
    SystemComponents();
    ~SystemComponents() override {}

    u64 field_60;
    u64 field_68;
    u64 field_70;
    SystemComponentGroup* m_core;
};

}  // namespace nex
}  // namespace nn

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
