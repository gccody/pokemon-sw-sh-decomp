#pragma once
// NEX's components: SystemComponent (N2nn3nex15SystemComponentE), the groups of
// them (N2nn3nex20SystemComponentGroupE) and SystemComponents
// (N2nn3nex16SystemComponentsE), as lib/nex/Unk_15d33b0.cpp and core/Core.cpp use them.
#include <algorithm>
#include <list>

#include <nn/nex/RefCountedObject.h>
#include <nn/nex/String.h>
#include <nn/nex/qList.h>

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

    void Unk_SetParent(SystemComponent* parent) {
        if (parent != nullptr || m_parent != nullptr) {
            m_parent = parent;
        }
    }

    String m_name;
    u32 m_state;
    u32 field_3c;
    SystemComponent* m_parent;
};
PKMN_OFFSET_ASSERT(SystemComponent, m_parent, 0x40);

// N2nn3nex20SystemComponentGroupE: components that are started and stopped together.
class SystemComponentGroup : public SystemComponent {
public:
    typedef qList<SystemComponent*> Components;

    explicit SystemComponentGroup(const String& name) : SystemComponent(name) {}
    ~SystemComponentGroup() override;
    u32 vf14() override;
    void vf15() override;

    void Register(SystemComponent* component) {
        m_components.push_back(component);
        component->Unk_SetParent(this);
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

// N2nn3nex16SystemComponentsE: the group with the core's.
class SystemComponents : public SystemComponentGroup {
public:
    SystemComponents();
    ~SystemComponents() override {}

    u64 field_60;
    u64 field_68;
    u64 field_70;
    SystemComponentGroup* m_core;
};
PKMN_SIZE_ASSERT(SystemComponents, 0x80);

}  // namespace nex
}  // namespace nn
