// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241b640;
struct Unk_11ac490_Self {
    u64 _0[0x26];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_11ac490_Self, field_130, 0x130);
struct Unk_11ac490_Arg1_8 {
    u64 _0[0x32];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_11ac490_Arg1_8, field_190, 0x190);
struct Unk_11ac490_Arg1 {
    u64 _0[0x1];
    Unk_11ac490_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_11ac490_Arg1, field_8, 0x8);
struct Unk_11ad730_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11ad730_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11ad730_Return, field_8, 0x8);
struct Unk_11ad760_Self {
    u64 _0[0x28];
    u64 field_140;
    u32 field_148;
    u8 _14c[0x14];
    bool field_160;
};
PKMN_OFFSET_ASSERT(Unk_11ad760_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_11ad760_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_11ad760_Self, field_160, 0x160);
struct Unk_11ad760_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11ad760_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11ad760_Return, field_8, 0x8);
u64 Unk_113e980(s32);
void Unk_116c3e0(void*, bool);
void* Unk_11971b0(Unk_241b640*);

// 0x71011ac490
void Unk_11ac490(void* a0, void* a1) {
    Unk_11ac490_Self* self = static_cast<Unk_11ac490_Self*>(a0);
    Unk_11ac490_Arg1* p1_ = static_cast<Unk_11ac490_Arg1*>(a1);
    u32* p0 = p1_->field_8->field_190;
    self->field_130 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + static_cast<u64>(*p0));
}

// 0x71011ad730
Unk_11ad730_Return Unk_11ad730() {
    return {0x80b38d0e6d050f51, Unk_113e980(3)};
}

// 0x71011ad760
Unk_11ad760_Return Unk_11ad760(void* a0) {
    Unk_11ad760_Self* self = static_cast<Unk_11ad760_Self*>(a0);
    Unk_116c3e0(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), true);
    self->field_160 = false;
    self->field_140 = 0;
    self->field_148 = 0;
    return {0x2e6caf30755665b6, Unk_113e980(3)};
}
