// Scope: common
//
// A view of the battle's (src/unsorted/Unk_23f4660.h) with a table of 48 entries.
#include <types.h>

#include "unsorted/Unk_23f4660.h"

// The two words belong to a class between the view and this one.
class Unk_912f40_Base : public Unk_23f4660 {
public:
    using Unk_23f4660::Unk_23f4660;

    u32 field_5cc = 0;
    u32 field_5d0 = 0;
};

struct Unk_912f40_Entry {
    u16 field_0 = 0;
    u32 field_4 = 0;
};

struct Unk_912f40_Part {
    u32 field_0[3];
    u16 field_c;
};

// vtable 0x71023be978.
class Unk_23be978 : public Unk_912f40_Base {
public:
    Unk_23be978(void* a1, void* a2, u64 a3);
    virtual void vf20();
    virtual void vf21();

    alignas(8) Unk_912f40_Part field_5d8 = {};
    Unk_912f40_Entry field_5e8[48];
    u16 field_768 = 0;
    void* field_770[15] = {};
};

// 0x7100912f40
Unk_23be978::Unk_23be978(void* a1, void* a2, u64 a3)
    : Unk_912f40_Base(a1, static_cast<const char*>(a2), a3), field_5e8() {}
