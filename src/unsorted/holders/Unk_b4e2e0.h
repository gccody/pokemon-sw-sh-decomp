#pragma once
// A resource holder (vtable 0x71023d0000) and its 8 records (vtable 0x71023d0038),
// like the hand-written pairs of battle/battle_engine/Unk_b50940.h.
// Written by tools/holdergen.py: regenerate, don't edit. Placeholder names
// (classes after their vtables): rename them once the classes are known.
#include "battle/battle_engine/Unk_b50940.h"

class Unk_23d0038;
// 0x71027d8640: the inner object, while it lives.
extern Unk_23d0038* Unk_27d8640;

// The records: a registered object. Its slots are src/unsorted/virtual's.
class Unk_23d0038 : public Unk_236d228 {
public:
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23d0038() : m_entries() { Unk_27d8640 = this; }
    // 0x7100b4e750
    ~Unk_23d0038() {
        Unk_27d8640 = nullptr;
        for (u64 i = 0; i < 8; i++)
            Unk_7be720_Release(m_entries[i]);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[8];
};
PKMN_OFFSET_ASSERT(Unk_23d0038, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23d0038, 0x108);

// The holder: a flag, the records and a handle to each record's resource.
class Unk_23d0000 {
public:
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23d0000() : m_loaded(false) {
        for (Unk_7c2da0& handle : m_handles)
            Unk_7c2da0_set(&handle);
    }
    // 0x7100b4e2e0, 0x7100b4e320 (D0)
    virtual ~Unk_23d0000() { Unk_23d0000::vf3(); }
    // 0x7100b4e360 (Unk_b4e2e0.cpp)
    virtual void vf2(Unk_b509c0_Callback callback, Unk_239f910_Base* heap, const u64* sizes);
    // 0x7100b4e3c0
    virtual void vf3() {
        if (!m_loaded)
            return;
        for (u64 i = 0; i < 8; i++) {
            Unk_7be720_Entry& record = Unk_27d8640->m_entries[i];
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
    // 0x7100b4e660 (Unk_b4e2e0.cpp)
    virtual bool vf4();

    // 0x7100b4e850: takes a handle to each record's resource.
    void Unk_b4e850() {
        for (u64 i = 0; i < 8; i++) {
            if (Unk_239f910* resource = Unk_27d8640->m_entries[i].field_0) {
                Unk_7c2d90 handle;
                Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
                m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
            }
        }
    }

    bool m_loaded;
    Unk_23d0038 m_inner;
    Unk_7c2da0 m_handles[8];
};
PKMN_OFFSET_ASSERT(Unk_23d0000, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d0000, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d0000, m_handles, 0x118);
PKMN_SIZE_ASSERT(Unk_23d0000, 0x198);
