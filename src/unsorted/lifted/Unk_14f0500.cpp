// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e1b60;
struct Unk_14f5fb0;
struct Unk_14f5fb0_Pair;
struct Unk_14f7960;
struct Unk_14f7e40;
struct Unk_239a418;
struct Unk_14f0500_Self_698;
struct Unk_14f0500_Self_750;
struct Unk_14f0500_Self {
    u32 _0[0x21];
    u8 field_84;
    u8 _85[0x3b];
    u64 field_c0;
    u8 _c8[0x18];
    u8 field_e0[0x578];
    u8 field_658[0x40];
    Unk_14f0500_Self_698* field_698;
    u8 _6a0[0x38];
    u8 field_6d8[0x24];
    u8 field_6fc[0x24];
    u64 field_720;
    u8 _728[0x28];
    Unk_14f0500_Self_750* field_750;
    u8 _758[0x60];
    u32 field_7b8;
};
PKMN_OFFSET_ASSERT(Unk_14f0500_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_14f0500_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14f0500_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_14f0500_Self, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_14f0500_Self, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_14f0500_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_14f0500_Self, field_6fc, 0x6fc);
PKMN_OFFSET_ASSERT(Unk_14f0500_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_14f0500_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_14f0500_Self, field_7b8, 0x7b8);
struct Unk_14f0500_Local38;
struct Unk_14f0500_Local48 {
    Unk_14f0500_Local38* field_0;
    Unk_14f0500_Local38* field_8;
};
PKMN_OFFSET_ASSERT(Unk_14f0500_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f0500_Local48, field_8, 0x8);
struct Unk_14f0500_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_14f0500_Local38, field_0, 0x0);
struct Unk_14f79b0_Result {
    Unk_14f0500_Local38* field_0;
    u8 _8[0x8];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14f79b0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f79b0_Result, field_10, 0x10);
struct Unk_14f0500_Self_698 {
    u32 _0[0x75];
    f32 field_1d4;
};
PKMN_OFFSET_ASSERT(Unk_14f0500_Self_698, field_1d4, 0x1d4);
struct Unk_14f0500_Self_750 {
    u64 _0[0x2];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_14f0500_Self_750, field_10, 0x10);
bool Unk_14f7e40_hasField1b8(const Unk_14f7e40*);
void Unk_14e1b60_set(Unk_14e1b60*, bool);
void Unk_14e1a30(u64, bool);
Unk_14f79b0_Result* Unk_14f7960_findUsed(Unk_14f7960*, s32);
void Unk_14e9160(Unk_239a418*, void*, bool);
s32 Unk_14f59d0(const Unk_14f5fb0*, const Unk_14f5fb0_Pair*);
void Unk_14ee480(void*, u32, u32);
u32 Unk_14f5ef0(const Unk_14f5fb0*, const Unk_14f5fb0_Pair*);

// 0x71014f0500
bool Unk_14f0500(void* a0) {
    Unk_14f0500_Self* self = static_cast<Unk_14f0500_Self*>(a0);
    if (Unk_14f7e40_hasField1b8(reinterpret_cast<const Unk_14f7e40*>(self->field_698))) {
        return false;
    }
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
    self->field_84 = 1;
    Unk_14e1a30(self->field_720, true);
    if (self->field_7b8 != static_cast<u32>(-1)) {
        Unk_14f79b0_Result* r0 =
            Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(self->field_6d8), -1);
        if (r0 != nullptr) {
            Unk_14f0500_Local38* p0 = r0->field_0;
            Unk_14f0500_Local38 l0;
            *reinterpret_cast<u64*>(&l0) = 0;
            Unk_14f0500_Local48 l1;
            l1.field_0 = &l0;
            l1.field_8 = p0;
            Unk_14e9160(reinterpret_cast<Unk_239a418*>(self), &l1, false);
            Unk_14e1a30(*reinterpret_cast<u64*>(&l0), true);
            u64 v0 = self->field_c0;
            if (v0 != 0) {
                u32 v1 = self->field_7b8;
                Unk_14f0500_Local38* p1 = r0->field_0;
                void* p2 = self->field_e0;
                u32 v2 = r0->field_10;
                l1.field_0 = p1;
                l0.field_0 = v1;
                u32 l2;
                l2 = v2;
                reinterpret_cast<void (*)(void*, void*, void*, void*)>(v0)(p2, &l0, &l1, &l2);
            }
        }
    }
    Unk_14f0500_Self_750* p3 = self->field_750;
    f32 v3 = self->field_698->field_1d4 - static_cast<f32>(p3->field_10);
    f32 v4 =
        static_cast<f32>(Unk_14f59d0(reinterpret_cast<const Unk_14f5fb0*>(p3),
                                     reinterpret_cast<const Unk_14f5fb0_Pair*>(self->field_6fc)));
    Unk_14ee480(
        self,
        static_cast<s32>(
            v4 - v3 * static_cast<f32>(static_cast<s32>(
                          Unk_14f5ef0(reinterpret_cast<const Unk_14f5fb0*>(self->field_750),
                                      reinterpret_cast<const Unk_14f5fb0_Pair*>(self->field_658)) -
                          1))),
        static_cast<s32>(self->field_698->field_1d4));
    return true;
}
