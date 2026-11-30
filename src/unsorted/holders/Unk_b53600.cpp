// Scope: common
//
// A resource holder (vtable 0x71023d0548) and its 16 records (vtable 0x71023d0580),
// like the hand-written pairs of battle/battle_engine/Unk_b50940.h.
// Written by tools/holdergen.py: regenerate, don't edit. Placeholder names
// (classes after their vtables): rename them once the classes are known.
#include "battle/battle_engine/Unk_b50940.h"

class Unk_23d0580;
// 0x71027d86a8: the inner object, while it lives.
extern Unk_23d0580* Unk_27d86a8;

// The records: a registered object. Its slots are src/unsorted/virtual's.
class Unk_23d0580 : public Unk_236d228 {
public:
    Unk_23d0580();
    // 0x7100b53b20
    ~Unk_23d0580() {
        Unk_27d86a8 = nullptr;
        for (u64 i = 0; i < 16; i++)
            Unk_7be720_Release(m_entries[i]);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[16];
};
PKMN_OFFSET_ASSERT(Unk_23d0580, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23d0580, 0x208);

// The holder: a flag, the records and a handle to each record's resource.
class Unk_23d0548 {
public:
    virtual ~Unk_23d0548();
    virtual void vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1);
    virtual void vf3();
    virtual bool vf4();

    // 0x7100b53ce0: takes a handle to each record's resource.
    void Unk_b53ce0() {
        for (u64 i = 0; i < 16; i++) {
            if (Unk_239f910* resource = Unk_27d86a8->m_entries[i].field_0) {
                Unk_7c2d90 handle;
                Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
                m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
            }
        }
    }

    bool m_loaded;
    Unk_23d0580 m_inner;
    Unk_7c2da0 m_handles[16];
};
PKMN_OFFSET_ASSERT(Unk_23d0548, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d0548, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d0548, m_handles, 0x218);
PKMN_SIZE_ASSERT(Unk_23d0548, 0x318);

// 0x7100b53600
Unk_23d0580::Unk_23d0580() : m_entries() {
    Unk_27d86a8 = this;
}

// 0x7100b53700, 0x7100b537d0 (D0)
Unk_23d0548::~Unk_23d0548() {
    vf3();
}

// 0x7100b538a0
void Unk_23d0548::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b53ce0();
    m_loaded = true;
}

// 0x7100b53900
void Unk_23d0548::vf3() {
    if (!m_loaded)
        return;
    for (u64 i = 0; i < 16; i++) {
        Unk_7be720_Entry& record = Unk_27d86a8->m_entries[i];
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

// 0x7100b539b0
bool Unk_23d0548::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}
