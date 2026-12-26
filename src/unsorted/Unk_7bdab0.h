#pragma once
// What the steps Unk_23aa0e8 (+0xf8) and Unk_23aa1b8 (+0x268) both keep: a
// kind and what goes with it. Placeholder names: rename once it is known.
#include <types.h>

struct Unk_7bdab0_Part {
    // Back to the start, but for what it's told next.
    void Unk_Clear() {
        field_0 = 3;
        field_4 = 0;
        field_c = 0;
        field_10 = 0;
        field_14 = 0;
        field_18 = false;
        field_19 = false;
        field_1a = false;
    }
    // The two words of what it goes with, as one.
    u64& Unk_Item() { return reinterpret_cast<u64&>(field_10); }

    u32 field_0 = 3;
    u32 field_4 = 0;
    u32 field_8 = 0;
    u32 field_c = 0;
    u32 field_10 = 0;
    u32 field_14 = 0;
    bool field_18 = false;
    bool field_19 = false;
    bool field_1a = false;
};
static_assert(sizeof(Unk_7bdab0_Part) == 0x1c, "Unk_7bdab0_Part");
