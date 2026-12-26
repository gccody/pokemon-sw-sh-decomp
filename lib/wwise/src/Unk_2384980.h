#pragma once
// The class (vtable 0x7102384980) that what plays a source and a bus have under
// them, up to 0x61: what it plays into, how loud, and what it goes to.
// Unk_2384a98_T and Unk_24df148_Bus have the same members, written out flat.
// Written from the executable. Placeholder names.
#include "Unk_24df148.h"
#include "Unk_32c870.h"
#include "Unk_369950.h"

struct Unk_2384980_T {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual bool vf16(bool* a, bool* b);
    u8 _8[0x18];
    Unk_32c5b0_Self* field_20;  // what it plays
    Unk_32c5b0_Rays field_28;
    f32 field_38;
    u8 _3c[0xc];
    Unk_369950_T* field_48;
    u8 _50[0x10];
    u8 field_60_0 : 1;
    u8 field_60_1 : 1;
    u8 field_60_2 : 1;
};

PKMN_OFFSET_ASSERT(Unk_2384980_T, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2384980_T, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2384980_T, field_48, 0x48);

void Unk_3d05f0(Unk_2384980_T* self, void* second, Unk_24df148_Config config, f32 level,
                bool quiet, bool* a, bool* b, void* c);
