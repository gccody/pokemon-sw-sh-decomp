#pragma once
// One more pair of the classes of Unk_b4c910.h, with 1 record (0x7100b4a960
// makes it): the outer class Unk_23d06e8 and the inner Unk_23d0720.
#include "battle/battle_engine/Unk_b4c910.h"

class Unk_23d0720;
// 0x71027d86c8: the inner object, while it lives.
extern Unk_23d0720* Unk_27d86c8;

// claims Unk_23d0720
class Unk_23d0720 : public Unk_236d228 {
public:
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23d0720() : m_entries() { Unk_27d86c8 = this; }
    ~Unk_23d0720() {
        Unk_27d86c8 = nullptr;
        for (Unk_7be720_Entry& record : m_entries)
            Unk_7be720_Release(record);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[1];
};
PKMN_OFFSET_ASSERT(Unk_23d0720, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23d0720, 0x28);

// claims Unk_23d06e8
class Unk_23d06e8 {
public:
    // Inline: Unk_23cfe40's constructor (0x7100b4a960) inlines it.
    Unk_23d06e8() : m_loaded(false) {
        for (Unk_7c2da0& handle : m_handles)
            Unk_7c2da0_set(&handle);
    }
    virtual ~Unk_23d06e8();
    virtual void vf2(Unk_b509c0_Callback callback, Unk_239f910_Base* heap, const u64* sizes);
    virtual void vf3();
    virtual bool vf4();

    bool m_loaded;
    Unk_23d0720 m_inner;
    Unk_7c2da0 m_handles[1];
};
PKMN_OFFSET_ASSERT(Unk_23d06e8, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d06e8, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d06e8, m_handles, 0x38);
PKMN_SIZE_ASSERT(Unk_23d06e8, 0x48);
