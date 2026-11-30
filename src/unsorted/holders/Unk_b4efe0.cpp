// Scope: common
//
// A resource holder (vtable 0x71023d00d0) and its 28 records (vtable 0x71023d0108),
// like the hand-written pairs of battle/battle_engine/Unk_b50940.h.
// Written by tools/holdergen.py: regenerate, don't edit. Placeholder names
// (classes after their vtables): rename them once the classes are known.
#include "battle/battle_engine/Unk_b50940.h"

class Unk_23d0108;
// 0x71027d8650: the inner object, while it lives.
extern Unk_23d0108* Unk_27d8650;

// The records: a registered object. Its slots are src/unsorted/virtual's.
class Unk_23d0108 : public Unk_236d228 {
public:
    Unk_23d0108();
    ~Unk_23d0108() {
        Unk_27d8650 = nullptr;
        for (u64 i = 0; i < 28; i++)
            Unk_7be720_Release(m_entries[i]);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[28];
};
PKMN_OFFSET_ASSERT(Unk_23d0108, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23d0108, 0x388);

// The holder: a flag, the records and a handle to each record's resource.
class Unk_23d00d0 {
public:
    virtual ~Unk_23d00d0();
    virtual void vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1);
    virtual void vf3();
    virtual bool vf4();

    // Takes a handle to each record's resource (inlined into vf2).
    void Unk_b4f310_Handles() {
        for (u64 i = 0; i < 28; i++) {
            if (Unk_239f910* resource = Unk_27d8650->m_entries[i].field_0) {
                Unk_7c2d90 handle;
                Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
                m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
            }
        }
    }

    bool m_loaded;
    Unk_23d0108 m_inner;
    Unk_7c2da0 m_handles[28];
};
PKMN_OFFSET_ASSERT(Unk_23d00d0, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d00d0, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d00d0, m_handles, 0x398);
PKMN_SIZE_ASSERT(Unk_23d00d0, 0x558);

// 0x7100b4efe0
Unk_23d0108::Unk_23d0108() : m_entries() {
    Unk_27d8650 = this;
}

// 0x7100b4f0e0, 0x7100b4f2e0 (D0)
// NON_MATCHING: the D2, which inlines vf3, the inner object's D2 and then
// Unk_236d228's, whose search for `this` doesn't match (see there). The D0
// calls it and matches.
Unk_23d00d0::~Unk_23d00d0() {
    vf3();
}

// 0x7100b4f310
void Unk_23d00d0::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b4f310_Handles();
    m_loaded = true;
}

// 0x7100b4f3b0
void Unk_23d00d0::vf3() {
    if (!m_loaded)
        return;
    for (u64 i = 0; i < 28; i++) {
        Unk_7be720_Entry& record = Unk_27d8650->m_entries[i];
        if (record.field_0) {
            record.field_0->~Unk_239f910();
            record.field_0 = nullptr;
            record.field_8->vf3(record.field_10, record.field_18, 8);
            record.field_10 = nullptr;
            record.field_18 = 0;
            record.field_8 = nullptr;
        }
        Unk_7c2da0 handle;
        Unk_7c2da0_set(&handle);
        m_handles[i] = handle;
    }
    m_loaded = false;
}

// 0x7100b4f460
bool Unk_23d00d0::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}
