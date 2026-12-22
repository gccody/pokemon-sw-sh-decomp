// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_10759b0;
struct Unk_10759c0;
struct Unk_1076160;
struct Unk_1076170;
struct Unk_d69890_Self {
    u64 _0[0xd8];
    u8 field_6c0[0x8];
    u64 field_6c8;
    u64 field_6d0;
};
PKMN_OFFSET_ASSERT(Unk_d69890_Self, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_d69890_Self, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_d69890_Self, field_6d0, 0x6d0);
struct Unk_d69890_Local70 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3[0xd];
    float32x4_t field_10;
    f32 field_20;
    u8 _24[0xc];
};
PKMN_OFFSET_ASSERT(Unk_d69890_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d69890_Local70, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_d69890_Local70, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_d69890_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d69890_Local70, field_20, 0x20);
struct Unk_d69890_Arg2_0;
struct Unk_d69890_Arg2 {
    Unk_d69890_Arg2_0* field_0;
    Unk_d69890_Arg2_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d69890_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d69890_Arg2, field_8, 0x8);
struct Unk_d69890_Arg2_0;
u8 Unk_1076160_getField2(const Unk_1076160*);
u8 Unk_10759b0_getField1(const Unk_10759b0*);
u8 Unk_1076170_getField3(const Unk_1076170*);
float32x4_t Unk_10759a0(void*);
f32 Unk_10759c0_getField20(const Unk_10759c0*);
void Unk_d69e00(void*, void*, void*);

// 0x7100d69890
void Unk_d69890(void* a0, void* a1, void* a2) {
    Unk_d69890_Self* self = static_cast<Unk_d69890_Self*>(a0);
    Unk_d69890_Arg2* p2_ = static_cast<Unk_d69890_Arg2*>(a2);
    Unk_d69890_Arg2_0* p0 = p2_->field_0;
    Unk_d69890_Arg2_0* p1 = p2_->field_8;
    if (p1 == p0) {
        return;
    }
    void** p2 = reinterpret_cast<void**>(self->field_6c0);
    Unk_d69890_Arg2_0* p3 = p1;
    do {
        u64 v0 = self->field_6c8;
        if (v0 == self->field_6d0) {
            self->field_6c8 = v0 - 0x30;
        }
        Unk_d69890_Local70 l0;
        *reinterpret_cast<u16*>(&l0) = 0;
        l0.field_2 = 0;
        memset(&l0.field_10, 0, 0x14);
        l0.field_0 = Unk_1076160_getField2(static_cast<const Unk_1076160*>(a1));
        Unk_d69890_Arg2_0* p4 =
            reinterpret_cast<Unk_d69890_Arg2_0*>(reinterpret_cast<u8*>(p3) - 0x8);
        l0.field_1 = Unk_10759b0_getField1(static_cast<const Unk_10759b0*>(
            *reinterpret_cast<void**>(reinterpret_cast<u8*>(p3) - 0x8)));
        l0.field_2 = Unk_1076170_getField3(static_cast<const Unk_1076170*>(a1));
        l0.field_10 = Unk_10759a0(*reinterpret_cast<void**>(reinterpret_cast<u8*>(p3) - 0x8));
        l0.field_20 = Unk_10759c0_getField20(static_cast<const Unk_10759c0*>(
            *reinterpret_cast<void**>(reinterpret_cast<u8*>(p3) - 0x8)));
        Unk_d69e00(p2, *p2, &l0);
        p3 = p4;
    } while (p3 != p2_->field_0);
}
