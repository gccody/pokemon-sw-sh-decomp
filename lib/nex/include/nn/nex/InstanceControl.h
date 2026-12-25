#pragma once
// NEX's InstanceControl (N2nn3nex15InstanceControlE) and PseudoSingleton
// (N2nn3nex15PseudoSingletonE), whose constructors and destructors are inline
// (OnlineCore/src/Core/InstantiationContext.cpp is the source its error names).
#include <nn/nex/InstanceTable.h>

#define UNK_INSTANTIATION_CONTEXT_FILE \
    "C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/InstantiationContext.cpp"

// 0x71027f3840: the lock of the instances' table.
extern nn::nex::CriticalSection Unk_27f3840;

// 0x71015cdc00: puts an instance control in the table (for instance `index`),
// false if it can't.
bool Unk_15cdc00(Unk_27f3770_t* table, nn::nex::InstanceControl* control, u32 id, u32 index);

// The calling thread's instance index (0: the default instance).
inline u32 Unk_CurrentInstanceIndex() {
    return Unk_27f3838 ? *Unk_6a5230(Unk_27f3830) : 0;
}

namespace nn {
namespace nex {

// N2nn3nex15InstanceControlE: an object registered in the instances' table
// under an ID. Its destructor is 0x71015cdd00 (D2) and 0x71015cddc0 (D0).
class InstanceControl : public RootObject {
public:
    InstanceControl(u32 id, u32 index) {
        Unk_ScopedLock lock(Unk_27f3840);
        m_registered = false;
        if (Unk_15cdc00(&Unk_27f3770, this, id, index)) {
            m_index = index;
            m_id = id;
            field_10 = 0;
            m_registered = true;
        }
    }
    ~InstanceControl() override {
        Unk_ScopedLock lock(Unk_27f3840);
        if (m_registered) {
            if (m_index == 0) {
                if (m_id >= 17) {
                    Unk_15b8dc0(UNK_INSTANTIATION_CONTEXT_FILE, 85, 0xe0000003, 0);
                } else {
                    Unk_27f3770.m_singletons[m_id] = nullptr;
                }
            } else {
                if (m_id >= 17) {
                    Unk_15b8dc0(UNK_INSTANTIATION_CONTEXT_FILE, 85, 0xe0000003, 0);
                } else {
                    (*Unk_27f3770.m_threads)[m_index]->m_singletons[m_id] = nullptr;
                }
            }
        }
    }

    u32 m_index;
    u32 m_id;
    u64 field_10;
    bool m_registered;
};
PKMN_OFFSET_ASSERT(InstanceControl, m_registered, 0x18);
PKMN_SIZE_ASSERT(InstanceControl, 0x20);

// N2nn3nex15PseudoSingletonE
// (its implicit destructor: the D0 0x71015cf090, emitted with the vtable;
// the D2 is InstanceControl's)
class PseudoSingleton : public InstanceControl {
public:
    // 0x71015cefc0
    PseudoSingleton(u32 id);
    // (inline in Core's constructor)
    PseudoSingleton(u32 id, u32 index) : InstanceControl(id, index) {}
};

}  // namespace nex
}  // namespace nn
