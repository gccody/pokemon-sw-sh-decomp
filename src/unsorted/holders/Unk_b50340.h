#pragma once
// A resource holder (vtable 0x71023d0208) and its 7 records (vtable 0x71023d0240),
// like the hand-written pairs of battle/battle_engine/Unk_b50940.h.
// Written by tools/holdergen.py: regenerate, don't edit. Placeholder names
// (classes after their vtables): rename them once the classes are known.
#include "battle/battle_engine/Unk_b50940.h"

class Unk_23d0240;
// 0x71027d8668: the inner object, while it lives.
extern Unk_23d0240* Unk_27d8668;

// The records: a registered object. Its slots are src/unsorted/virtual's.
class Unk_23d0240 : public Unk_236d228 {
public:
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23d0240() : m_entries() { Unk_27d8668 = this; }
    // 0x7100b50760
    ~Unk_23d0240() {
        Unk_27d8668 = nullptr;
        for (u64 i = 0; i < 7; i++)
            Unk_7be720_Release(m_entries[i]);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[7];
};
PKMN_OFFSET_ASSERT(Unk_23d0240, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23d0240, 0xe8);

// The holder: a flag, the records and a handle to each record's resource.
class Unk_23d0208 {
public:
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23d0208() : m_loaded(false) {
        for (Unk_7c2da0& handle : m_handles)
            Unk_7c2da0_set(&handle);
    }
    // 0x7100b50340, 0x7100b50380 (D0)
    virtual ~Unk_23d0208() { Unk_23d0208::vf3(); }
    // 0x7100b503c0 (Unk_b50340.cpp)
    virtual void vf2(Unk_b509c0_Callback callback, Unk_239f910_Base* heap, const u64* sizes);
    // 0x7100b50420
    virtual void vf3() {
        if (!m_loaded)
            return;
        for (u64 i = 0; i < 7; i++) {
            Unk_7be720_Entry& record = Unk_27d8668->m_entries[i];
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
    // 0x7100b50680 (Unk_b50340.cpp)
    virtual bool vf4();

    // 0x7100b50850: takes a handle to each record's resource.
    void Unk_b50850() {
        for (u64 i = 0; i < 7; i++) {
            if (Unk_239f910* resource = Unk_27d8668->m_entries[i].field_0) {
                Unk_7c2d90 handle;
                Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
                m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
            }
        }
    }

    bool m_loaded;
    Unk_23d0240 m_inner;
    Unk_7c2da0 m_handles[7];
};
PKMN_OFFSET_ASSERT(Unk_23d0208, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d0208, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d0208, m_handles, 0xf8);
PKMN_SIZE_ASSERT(Unk_23d0208, 0x168);
