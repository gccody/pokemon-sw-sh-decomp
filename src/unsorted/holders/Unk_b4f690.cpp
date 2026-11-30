// Scope: common
//
// A resource holder (vtable 0x71023d0138) and its 28 records (vtable 0x71023d0170),
// like the hand-written pairs of battle/battle_engine/Unk_b50940.h.
// Written by tools/holdergen.py: regenerate, don't edit. Placeholder names
// (classes after their vtables): rename them once the classes are known.
#include "battle/battle_engine/Unk_b50940.h"

class Unk_23d0170;
// 0x71027d8658: the inner object, while it lives.
extern Unk_23d0170* Unk_27d8658;

// The records: a registered object. Its slots are src/unsorted/virtual's.
class Unk_23d0170 : public Unk_236d228 {
public:
    Unk_23d0170();
    ~Unk_23d0170() {
        Unk_27d8658 = nullptr;
        for (u64 i = 0; i < 28; i++)
            Unk_7be720_Release(m_entries[i]);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[28];
};
PKMN_OFFSET_ASSERT(Unk_23d0170, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23d0170, 0x388);

// The holder: a flag, the records and a handle to each record's resource.
class Unk_23d0138 {
public:
    virtual ~Unk_23d0138();
    virtual void vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1);
    virtual void vf3();
    virtual bool vf4();

    // Takes a handle to each record's resource (inlined into vf2).
    void Unk_b4f9c0_Handles() {
        for (u64 i = 0; i < 28; i++) {
            if (Unk_239f910* resource = Unk_27d8658->m_entries[i].field_0) {
                Unk_7c2d90 handle;
                Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
                m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
            }
        }
    }

    bool m_loaded;
    Unk_23d0170 m_inner;
    Unk_7c2da0 m_handles[28];
};
PKMN_OFFSET_ASSERT(Unk_23d0138, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d0138, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d0138, m_handles, 0x398);
PKMN_SIZE_ASSERT(Unk_23d0138, 0x558);

// 0x7100b4f690
Unk_23d0170::Unk_23d0170() : m_entries() {
    Unk_27d8658 = this;
}

// 0x7100b4f790, 0x7100b4f990 (D0)
// NON_MATCHING: the D2, which inlines vf3, the inner object's D2 and then
// Unk_236d228's, whose search for `this` doesn't match (see there). The D0
// calls it and matches.
Unk_23d0138::~Unk_23d0138() {
    vf3();
}

// 0x7100b4f9c0
void Unk_23d0138::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b4f9c0_Handles();
    m_loaded = true;
}

// 0x7100b4fa60
void Unk_23d0138::vf3() {
    if (!m_loaded)
        return;
    for (u64 i = 0; i < 28; i++) {
        Unk_7be720_Entry& record = Unk_27d8658->m_entries[i];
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

// 0x7100b4fb10
bool Unk_23d0138::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}
