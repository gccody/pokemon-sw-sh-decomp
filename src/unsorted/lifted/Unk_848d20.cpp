// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b590;
struct Unk_762fd0;
struct Unk_7c58b0;
struct Unk_7caa20;
struct Unk_7ee6b0;
struct Unk_7eef40;
struct Unk_7ef330;
struct Unk_7f09c0;
struct Unk_848d20_Local78 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    bool field_20;
    bool field_21;
    bool field_22;
    bool field_23;
    bool field_24;
    u8 _25[0x3];
};
PKMN_OFFSET_ASSERT(Unk_848d20_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_848d20_Local78, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_848d20_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_848d20_Local78, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_848d20_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_848d20_Local78, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_848d20_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_848d20_Local78, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_848d20_Local78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_848d20_Local78, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_848d20_Local78, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_848d20_Local78, field_23, 0x23);
PKMN_OFFSET_ASSERT(Unk_848d20_Local78, field_24, 0x24);
struct Unk_2432540 {
    bool Unk_136b5e0(void*);
};
struct Unk_848d20_Self {
    u32 field_0;
    u8 _4[0x7];
    u8 field_b;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_848d20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_848d20_Self, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_848d20_Self, field_c, 0xc);
struct Unk_848d20_Arg4 {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_848d20_Arg4, field_33d, 0x33d);
struct Unk_848d20_Arg3 {
    u8 _0[0x33d];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_848d20_Arg3, field_33d, 0x33d);
struct Unk_848d20_Local48 {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_848d20_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_848d20_Local48, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_848d20_Local48, field_5, 0x5);
bool Unk_7ef2b0_call(void*);
void* Unk_7ef330_getField60(const Unk_7ef330*);
u32 Unk_7c58b0_get(const Unk_7c58b0*);
u8 Unk_136b590_getField107(const Unk_136b590*);
u8 Unk_7caa20_get(const Unk_7caa20*);
u16 Unk_7eef40_getField70(const Unk_7eef40*);
u32 Unk_7f7b60(u32, u32, u32);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u8 Unk_7cc1b0(void*, void*);
u32 Unk_762fd0_call(const Unk_762fd0*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7f2ed0(const Unk_7ee6b0*, u8);
bool Unk_7cd130_get(u64);
u16 Unk_7f09c0_getField76(const Unk_7f09c0*);
bool Unk_7f7bc0(u32, u32, u8);
void Unk_849240(void*, void*);

// 0x7100848d20
void Unk_848d20(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_848d20_Self* self = static_cast<Unk_848d20_Self*>(a0);
    Unk_848d20_Arg3* p3_ = static_cast<Unk_848d20_Arg3*>(a3);
    Unk_848d20_Arg4* p4_ = static_cast<Unk_848d20_Arg4*>(a4);
    bool r0 = Unk_7ef2b0_call(p3_);
    if (r0) {
        return;
    }
    void* r1 = Unk_7ef330_getField60(reinterpret_cast<const Unk_7ef330*>(p3_));
    u32 r2 = Unk_7c58b0_get(static_cast<const Unk_7c58b0*>(a2));
    Unk_848d20_Local48 l1;
    Unk_848d20_Local78 l0;
    l0.field_0 = r2;
    u8 r3 = Unk_136b590_getField107(static_cast<const Unk_136b590*>(a1));
    l0.field_4 = r3;
    u8 r4 = Unk_7caa20_get(static_cast<const Unk_7caa20*>(a2));
    l0.field_8 = r4;
    u16 r5 = Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(p4_));
    u8 v0 = p4_->field_33d;
    u32 r6 = Unk_7f7b60(r5, v0, 9);
    l0.field_c = r6;
    u32 r7 = Unk_7eef50(reinterpret_cast<const Unk_7ee6b0*>(p4_), 0x11);
    l0.field_10 = r7;
    u32 r8 = Unk_7eef50(reinterpret_cast<const Unk_7ee6b0*>(p3_), 0x11);
    l0.field_14 = r8;
    u8 r9 = Unk_7cc1b0(a2, p3_);
    l0.field_18 = r9;
    u32 r10 = Unk_762fd0_call(static_cast<const Unk_762fd0*>(r1));
    l0.field_1c = r10;
    u8 r11 = Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(p3_));
    bool r12 = Unk_7f2ed0(reinterpret_cast<const Unk_7ee6b0*>(p4_), r11);
    l0.field_20 = r12;
    bool r13 = Unk_7cd130_get(reinterpret_cast<u64>(a2));
    l0.field_21 = r13;
    u16 r14 = Unk_7f09c0_getField76(reinterpret_cast<const Unk_7f09c0*>(p3_));
    l0.field_22 = r14 == 0xe7;
    u16 r15 = Unk_7eef40_getField70(reinterpret_cast<const Unk_7eef40*>(p3_));
    u8 v1 = p3_->field_33d;
    u32 r16 = Unk_7eef50(reinterpret_cast<const Unk_7ee6b0*>(p3_), 0x11);
    bool r17 = Unk_7f7bc0(r15, v1, static_cast<u8>(r16));
    l0.field_23 = r17;
    bool r18 = static_cast<Unk_2432540*>(a1)->Unk_136b5e0(r1);
    l0.field_24 = r18;
    Unk_849240(&l0, &l1);
    u32 v2 = l1.field_0;
    self->field_0 = v2;
    u8 v3 = l1.field_4;
    self->field_c = v3;
    u8 v4 = l1.field_5;
    self->field_b = v4;
}
