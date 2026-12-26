#pragma once
// A registered object: an interface of four functions (vtable 0x710236d238,
// all pure) whose constructor adds the object to a global table of 256
// pointers (Unk_2777f60) and whose destructor removes it, both under
// gflib3's static lock (Unk_65f110). Its destructor isn't virtual.
#include "gflib3/Unk_65f110.h"
#include "gflib3/Unk_PointerTable.h"

class Unk_236d228;

using Unk_2777f60_Table = Unk_PointerTable<Unk_236d228>;
PKMN_OFFSET_ASSERT(Unk_2777f60_Table, m_count, 0x800);
PKMN_SIZE_ASSERT(Unk_2777f60_Table, 0x808);

// 0x7102777f60
extern Unk_2777f60_Table Unk_2777f60;

class Unk_236d228 {
public:
    Unk_236d228() {
        Unk_2778770* lock = Unk_65f110();
        lock->Lock();
        Unk_2777f60.Add(this);
        lock->Unlock();
    }
    // 0x7100003340
    ~Unk_236d228() {
        Unk_2778770* lock = Unk_65f110();
        lock->Lock();
        Unk_2777f60.Remove(this);
        lock->Unlock();
    }

    virtual u32 vf0() = 0;
    virtual void* vf1(u64 index) = 0;
    virtual void* vf2(u64 index) = 0;
    virtual void vf3(u64 index) = 0;
};
