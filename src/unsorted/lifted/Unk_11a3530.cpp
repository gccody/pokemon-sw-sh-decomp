// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1139f10_Self;
struct Unk_241b640;
struct Unk_11a3530_Self {
    u32 _0[0x29];
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_11a3530_Self, field_a4, 0xa4);
struct Unk_1f2da78_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f2da78_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f2da78_Data, field_8, 0x8);
struct Unk_11a3530_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a3530_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a3530_Return, field_8, 0x8);
u32 Unk_1109d80(void*);
void** Unk_1197470(Unk_241b640*);
bool Unk_1109870(void*);
void* Unk_1197110(Unk_241b640*);
void Unk_1137490(Unk_1139f10_Self*, u32, bool, f32);
u64 Unk_113e980(s32);
extern Unk_1f2da78_Data Unk_1f2da78;

// 0x71011a3530
Unk_11a3530_Return Unk_11a3530(void* a0) {
    Unk_11a3530_Self* self = static_cast<Unk_11a3530_Self*>(a0);
    self->field_a4 = Unk_1109d80(*Unk_1197470(reinterpret_cast<Unk_241b640*>(self)));
    bool r0 = Unk_1109870(*Unk_1197470(reinterpret_cast<Unk_241b640*>(self)));
    void* r1 = Unk_1197110(reinterpret_cast<Unk_241b640*>(self));
    if (r0) {
        Unk_1137490(static_cast<Unk_1139f10_Self*>(r1), 1, false, 1.1920929e-07f);
    } else {
        Unk_1137490(static_cast<Unk_1139f10_Self*>(r1), 3, false, 1.1920929e-07f);
    }
    if (self->field_a4 == 0x55) {
        return {Unk_1f2da78.field_0, Unk_1f2da78.field_8};
    }
    return {0x12dd98adf7d668b1, Unk_113e980(3)};
}
