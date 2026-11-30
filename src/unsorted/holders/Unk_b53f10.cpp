// Scope: common
//
// A resource holder (vtable 0x71023d05b0) and its 20 records (vtable 0x71023d05e8),
// like the hand-written pairs of battle/battle_engine/Unk_b50940.h.
// Written by tools/holdergen.py: regenerate, don't edit. Placeholder names
// (classes after their vtables): rename them once the classes are known.
#include "battle/battle_engine/Unk_b50940.h"

class Unk_23d05e8;
// 0x71027d86b0: the inner object, while it lives.
extern Unk_23d05e8* Unk_27d86b0;

// The records: a registered object. Its slots are src/unsorted/virtual's.
class Unk_23d05e8 : public Unk_236d228 {
public:
    Unk_23d05e8();
    // 0x7100b54470
    ~Unk_23d05e8() {
        Unk_27d86b0 = nullptr;
        for (u64 i = 0; i < 20; i++)
            Unk_7be720_Release(m_entries[i]);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[20];
};
PKMN_OFFSET_ASSERT(Unk_23d05e8, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23d05e8, 0x288);

// The holder: a flag, the records and a handle to each record's resource.
class Unk_23d05b0 {
public:
    virtual ~Unk_23d05b0();
    virtual void vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1);
    virtual void vf3();
    virtual bool vf4();

    // 0x7100b54690: takes a handle to each record's resource.
    void Unk_b54690() {
        for (u64 i = 0; i < 20; i++) {
            if (Unk_239f910* resource = Unk_27d86b0->m_entries[i].field_0) {
                Unk_7c2d90 handle;
                Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
                m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
            }
        }
    }

    bool m_loaded;
    Unk_23d05e8 m_inner;
    Unk_7c2da0 m_handles[20];
};
PKMN_OFFSET_ASSERT(Unk_23d05b0, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d05b0, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d05b0, m_handles, 0x298);
PKMN_SIZE_ASSERT(Unk_23d05b0, 0x3d8);

// 0x7100b53f10
Unk_23d05e8::Unk_23d05e8() : m_entries() {
    Unk_27d86b0 = this;
}

// 0x7100b54010, 0x7100b540e0 (D0)
Unk_23d05b0::~Unk_23d05b0() {
    vf3();
}

// 0x7100b541b0
void Unk_23d05b0::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b54690();
    m_loaded = true;
}

// 0x7100b54210
void Unk_23d05b0::vf3() {
    if (!m_loaded)
        return;
    for (u64 i = 0; i < 20; i++) {
        Unk_7be720_Entry& record = Unk_27d86b0->m_entries[i];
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

// 0x7100b542c0
bool Unk_23d05b0::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}
