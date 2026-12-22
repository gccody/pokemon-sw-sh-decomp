// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787320;
struct Unk_1787360;
struct Unk_1787960_arg1;
struct Unk_17792b0_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual s32 vf4();
    virtual s32 vf5(f32);
};
struct Unk_17792b0_Self {
    u32 _0[0x3];
    f32 field_c;
    f32 field_10;
    u8 _14[0x14];
    Unk_17792b0_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_17792b0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_17792b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17792b0_Self, field_28, 0x28);
struct Unk_177aa20_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_177aa20_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_177aa20_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_177aa20_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177aa20_Local50, field_18, 0x18);
void Unk_1787320_set(Unk_1787320*);
u64 Unk_1787960_call(void*, const Unk_1787960_arg1*);
void Unk_1787360_set(Unk_1787360*);
u64 Unk_1789bd0_get(u64, void*);

// 0x71017792b0
f32 Unk_17792b0(void* a0, f32 a1, f32 a2) {
    Unk_17792b0_Self* self = static_cast<Unk_17792b0_Self*>(a0);
    f32 v0 = static_cast<f32>(self->field_28->vf4());
    f32 v1 = a1 / v0;
    s32 r0 = self->field_28->vf5(v0);
    self->field_c = v1;
    self->field_10 = a2 / static_cast<f32>(r0);
    return a2 / static_cast<f32>(r0);
}

// 0x710177aa20
u64 Unk_177aa20(void* a0, u32) {
    Unk_177aa20_Local50 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_1787320_set(reinterpret_cast<Unk_1787320*>(&l0));
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x4) = 8;
    u64 r0 = Unk_1787960_call(a0, reinterpret_cast<const Unk_1787960_arg1*>(&l0));
    u64 v0 = r0 + 0x6f & -r0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_1787320_set(reinterpret_cast<Unk_1787320*>(&l0));
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0x10;
    u64 r1 = Unk_1787960_call(a0, reinterpret_cast<const Unk_1787960_arg1*>(&l0));
    l0.field_0 = 0;
    l0.field_8 = 0;
    u64 v1 = v0 + r1 + 0xb & -r1;
    Unk_1787320_set(reinterpret_cast<Unk_1787320*>(&l0));
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0x10;
    u64 r2 = Unk_1787960_call(a0, reinterpret_cast<const Unk_1787960_arg1*>(&l0));
    l0.field_10 = 0;
    l0.field_18 = 0;
    u64 v2 = v1 + r2 + 3 & -r2;
    l0.field_0 = 0;
    l0.field_8 = 0;
    Unk_1787360_set(reinterpret_cast<Unk_1787360*>(&l0));
    u64 r3 = Unk_1789bd0_get(reinterpret_cast<u64>(a0), &l0);
    return v2 + r3 + 3 & -r3;
}
