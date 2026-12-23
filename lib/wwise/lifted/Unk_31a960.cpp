// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_237c860;
struct Unk_237dba8;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_31a960_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x42];
    u8 field_5a;
    u8 _5b[0x5];
    u8 field_60[0x18];
    void* field_78;
    u64 field_80;
    u8 _88[0xc];
    u8 field_94;
};
PKMN_OFFSET_ASSERT(Unk_31a960_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31a960_Self, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_31a960_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_31a960_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_31a960_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_31a960_Self, field_94, 0x94);
struct Unk_31a960_Arg1_10_100 {
    u64 _0[0x4];
    u8 field_20;
    u8 _21[0x3];
    u32 field_24;
    s32 field_28;
    u8 _2c[0x4];
    u32 field_30;
    u8 _34[0x8];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_31a960_Arg1_10_100, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_31a960_Arg1_10_100, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_31a960_Arg1_10_100, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_31a960_Arg1_10_100, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_31a960_Arg1_10_100, field_3c, 0x3c);
struct Unk_31a960_Arg1_10;
struct Unk_31a960_Arg1 {
    u64 _0[0x2];
    Unk_31a960_Arg1_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_31a960_Arg1, field_10, 0x10);
struct Unk_31a960_Arg1_10 {
    u64 _0[0x20];
    Unk_31a960_Arg1_10_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_31a960_Arg1_10, field_100, 0x100);
s32 Unk_319300(void*, u64);
void Unk_31b2c0(Unk_237dba8*);
void Unk_31a540(void*);
u32 Unk_30e4a0(void*, u32, u32, void*, bool, void*);
u32 Unk_314df0(void*, u32);
u32 Unk_30e9f0(u64);
s32 Unk_30ea20(Unk_237c860*);
void Unk_31ab70(void*, void*, u32, u32);
void Unk_31acb0(void*, void*, u32, void*);
void Unk_31ae50(void*, void*, u32, u32, u64);
void Unk_31a7e0(void*, u32, u64);
extern u32 Unk_2382e68;

// 0x710031a960
void Unk_31a960(void* a0, void* a1) {
    Unk_31a960_Self* self = static_cast<Unk_31a960_Self*>(a0);
    Unk_31a960_Arg1* p1_ = static_cast<Unk_31a960_Arg1*>(a1);
    u64 v0 = self->field_80;
    if (v0 == 0) {
        return;
    }
    if (self->field_94 == 0) {
        return;
    }
    s32 r0 = Unk_319300(self->field_10, v0);
    Unk_31a960_Arg1_10* p0 = p1_->field_10;
    Unk_31a960_Arg1_10_100* p1 = p0->field_100;
    s32 v1 = p1->field_20 & 0x1f;
    if (v1 == 8) {
        return;
    }
    if (!(self->field_5a & 1)) {
        Unk_31b2c0(reinterpret_cast<Unk_237dba8*>(self->field_60));
        Unk_31a540(self);
        return;
    }
    s32 v2 = p1->field_28;
    u32 v3 = Unk_2382e68;
    void* p2 = &p1->field_28;
    u32 v4 = static_cast<u32>(static_cast<s64>(static_cast<u64>(v3) * v2) / 1000);
    u32 v5 = p1->field_30;
    u32 v6 = v5 - v4;
    u32 v7 = Unk_Get(p1->field_3c);
    u32 v8 = r0 - v7;
    u32 v9 = r0 - v6;
    s32 v10 = r0 > static_cast<s32>(v9) ? r0 : v9;
    s32 v11 = v10 > static_cast<s32>(v8) ? v10 : v8;
    s32 v12 = v11 & ~(v11 >> 0x1f);
    u32 l1;
    u32 l0;
    l0 = p1->field_24;
    l1 = v12;
    if (Unk_30e4a0(self->field_78, v12, static_cast<u8>(v1), &l0, false, &l1) != 1) {
        return;
    }
    u64 v13 = reinterpret_cast<u64>(static_cast<u8*>(p2) - 0x28) + 0x34;
    u32 v16;
    do {
        void* p3 = self->field_78;
        u32 v14 = l1;
        u32 r1 = Unk_314df0(p0, Unk_30e9f0(reinterpret_cast<u64>(p3)) + v14);
        u32 v15 = r1 + v8;
        v16 = static_cast<s32>(v15) > static_cast<s32>(v14) ? v15 : v14;
        if (static_cast<s32>(v15) <= static_cast<s32>(v14)) {
            if (static_cast<s32>(v16) < Unk_30ea20(static_cast<Unk_237c860*>(self->field_78))) {
                u32 v17 = v16 + v6;
                u32 v18 = v16 + v7;
                u32 v19 = v18 - r1;
                Unk_31ab70(self, p1_, v17, v19);
                Unk_31acb0(self, p1_, v17, p2);
                Unk_31ae50(self, p1_, v19, v18, v13);
                Unk_31a7e0(self, v16, reinterpret_cast<u64>(p0));
                return;
            }
            return;
        }
        l1 = v16;
        l0 = p1->field_24;
    } while (Unk_30e4a0(self->field_78, v16, p1->field_20 & 0x1f, &l0, false, &l1) == 1);
}
