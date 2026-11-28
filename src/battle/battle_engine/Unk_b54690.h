#pragma once
// One more pair of the classes of Unk_b50940.h, with 20 records: the outer
// class Unk_23d05b0 (vtable 0x71023d05c0, its virtual functions are
// 0x7100b54010-0x7100b542c0) and the inner class Unk_23d05e8. Only what
// 0x7100b54690, its function that takes a handle to each record's resource,
// needs is here.
#include "battle/battle_engine/Unk_b50940.h"

class Unk_23d05e8;
// 0x71027d86b0: the inner object, while it lives.
extern Unk_23d05e8* Unk_27d86b0;

class Unk_23d05e8 : public Unk_236d228 {
public:
    // 0x7100b54470
    ~Unk_23d05e8();
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[20];
};
PKMN_OFFSET_ASSERT(Unk_23d05e8, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23d05e8, 0x288);

class Unk_23d05b0 {
public:
    virtual ~Unk_23d05b0();
    virtual void vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1);
    virtual void vf3();
    virtual bool vf4();

    // 0x7100b54690 (Unk_b54690.cpp; vf2 and 0x7100b59890 call it)
    void Unk_b54690();

    bool m_loaded;
    Unk_23d05e8 m_inner;
    Unk_7c2da0 m_handles[20];
};
PKMN_OFFSET_ASSERT(Unk_23d05b0, m_loaded, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d05b0, m_inner, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d05b0, m_handles, 0x298);
PKMN_SIZE_ASSERT(Unk_23d05b0, 0x3d8);
