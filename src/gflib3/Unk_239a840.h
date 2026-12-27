#pragma once
// The graphics system's registered object: a registry class (src/unsorted/registry/Unk_7be640.h)
// with two records, the first of them the graphics driver's memory. Placeholder name.
#include "unsorted/registry/Unk_7be640.h"

class Unk_239a840;
// 0x7102773fe8: the object, while it lives.
extern Unk_239a840* Unk_2773fe8;

class Unk_239a840 : public Unk_236d228 {
public:
    Unk_239a840() : m_entries() { Unk_2773fe8 = this; }
    ~Unk_239a840() {
        Unk_2773fe8 = nullptr;
        for (Unk_7be720_Entry& record : m_entries)
            Unk_7be720_Release(record);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    Unk_7be720_Entry m_entries[2];
};
PKMN_OFFSET_ASSERT(Unk_239a840, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_239a840, 0x48);
