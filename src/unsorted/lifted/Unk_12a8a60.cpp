// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13736e0_Owner;
struct Unk_239a418;
struct Unk_129f050_Return {
    u64 field_0;
    u32 field_8;
};
struct Unk_1298270_Jobs {
    u32 Unk_129ee70(s32);
};
struct Unk_2432938 {
    u32 Unk_1374180(s32, u32);
};
struct Unk_12a8a60_Self {
    u32 _0[0x105];
    u32 field_414;
    u8 _418[0x8];
    Unk_1298270_Jobs* field_420;
    Unk_2432938* field_428;
    u8 _430[0x6];
    u16 field_436;
    u16 field_438;
    u8 _43a[0x2];
    u32 field_43c;
};
PKMN_OFFSET_ASSERT(Unk_12a8a60_Self, field_414, 0x414);
PKMN_OFFSET_ASSERT(Unk_12a8a60_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_12a8a60_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_12a8a60_Self, field_436, 0x436);
PKMN_OFFSET_ASSERT(Unk_12a8a60_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_12a8a60_Self, field_43c, 0x43c);
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13736e0_Result {
    u8 _0[0x1];
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_13736e0_Result, field_1, 0x1);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0_208;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
    u8 _1e0[0x28];
    Unk_24ba4e0_Data_0_208* field_208;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_208, 0x208);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_24ba4e0_Data_0_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_208, field_48, 0x48);
Unk_129f050_Return Unk_129f050(void*, u32, u32, u32);
Unk_13736e0_Result* Unk_13736e0(Unk_13736e0_Owner*, s32);
void Unk_137b8e0(Unk_239a418*, u32);
class Unk_2432458;
void Unk_1367100(Unk_2432458*, u16, u16, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71012a8a60
void Unk_12a8a60(void* a0) {
    Unk_12a8a60_Self* self = static_cast<Unk_12a8a60_Self*>(a0);
    u32 r0 = self->field_420->Unk_129ee70(self->field_414);
    u32 v0 = self->field_428->Unk_1374180(self->field_414, 7) + 1;
    Unk_2432938* p0 = self->field_428;
    u32 v1 = self->field_414;
    Unk_1298270_Jobs* p1 = self->field_420;
    Unk_129f050_Return r1 =
        Unk_129f050(p1, r0, v0, Unk_13736e0(reinterpret_cast<Unk_13736e0_Owner*>(p0), v1)->field_1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x434) = r1.field_0;
    self->field_43c = r1.field_8;
    Unk_24ba4e0_Data_0_1d8_48* p3;
    if (static_cast<bool>(static_cast<u8>(static_cast<u32>(r1.field_0)))) {
        Unk_24ba4e0_Data_0_208* p2 = Unk_24ba4e0->field_208;
        if (p2 == nullptr) {
            Unk_137b8e0(nullptr, r1.field_8);
            return;
        }
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p2->field_48)->vf2();
        Unk_137b8e0(reinterpret_cast<Unk_239a418*>(p2), self->field_43c);
        p3 = reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p2->field_48);
        p3->vf3();
    } else {
        Unk_24ba4e0_Data_0_1d8* p4 = Unk_24ba4e0->field_1d8;
        if (p4 == nullptr) {
            Unk_1367100(nullptr, static_cast<u16>(static_cast<u32>(r1.field_0 >> 0x10)),
                        static_cast<u16>(static_cast<u32>(r1.field_0 >> 0x20)), true);
            return;
        }
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p4->field_48)->vf2();
        Unk_1367100(reinterpret_cast<Unk_2432458*>(p4), self->field_436, self->field_438, true);
        p3 = reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p4->field_48);
        p3->vf3();
    }
}
