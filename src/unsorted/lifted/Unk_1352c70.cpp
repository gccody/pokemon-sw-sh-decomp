// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13471e0_Store;
struct Unk_24ba4e0_Type;
struct Unk_1352c70_Local30 {
    s32 field_0;
    u8 _4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1352c70_Local30, field_0, 0x0);
struct Unk_1352c70_Local38 {
    s32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1352c70_Local38, field_0, 0x0);
struct Unk_1352c70_Self {
    u32 _0[0x15b];
    u8 field_56c[0x1];
    u8 field_56d[0x1];
    u8 field_56e[0x1];
    u8 field_56f[0x1];
    u8 field_570[0x20];
    u8 field_590[0x2];
    u8 field_592[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1352c70_Self, field_56c, 0x56c);
PKMN_OFFSET_ASSERT(Unk_1352c70_Self, field_56d, 0x56d);
PKMN_OFFSET_ASSERT(Unk_1352c70_Self, field_56e, 0x56e);
PKMN_OFFSET_ASSERT(Unk_1352c70_Self, field_56f, 0x56f);
PKMN_OFFSET_ASSERT(Unk_1352c70_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_1352c70_Self, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_1352c70_Self, field_592, 0x592);
void* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
void Unk_1352e30(void*, void*, void*, void*);
void Unk_134c3e0(Unk_13471e0_Store*, const u32&, const u8&);
void Unk_1352f70(void*, void*, u64, void*);
void Unk_1345aa0(Unk_13471e0_Store*, const u32&, const u16&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f33cf4;
extern u8 Unk_1f33cf8;
extern u8 Unk_1f33cfc;
extern u8 Unk_1f33d00;
extern u8 Unk_1f33d04;
extern u8 Unk_1f33d08;
extern u8 Unk_1f33d0c;
extern u8 Unk_1f33d10;
extern u8 Unk_1f33d14;
extern u8 Unk_1f33d18;

// 0x7101352c70
void Unk_1352c70(void* a0) {
    Unk_1352c70_Self* self = static_cast<Unk_1352c70_Self*>(a0);
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    void* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l0);
    Unk_1352c70_Local30 l1;
    *reinterpret_cast<u64*>(&l1) = reinterpret_cast<u64>(reinterpret_cast<u8*>(self) + 0x60);
    Unk_1352c70_Local38 l2;
    *reinterpret_cast<u64*>(&l2) = 0x220;
    Unk_1352e30(r0, &Unk_1f33cf4, &l1, &l2);
    void* p1 = Unk_24ba4e0;
    l0 = 0;
    void* r1 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p1), l0);
    *reinterpret_cast<u64*>(&l1) = reinterpret_cast<u64>(reinterpret_cast<u8*>(self) + 0x4a0);
    *reinterpret_cast<u64*>(&l2) = 0x42;
    Unk_1352e30(r1, &Unk_1f33cf8, &l1, &l2);
    void* p2 = Unk_24ba4e0;
    l0 = 0;
    void* r2 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p2), l0);
    *reinterpret_cast<u64*>(&l1) = reinterpret_cast<u64>(reinterpret_cast<u8*>(self) + 0x524);
    *reinterpret_cast<u64*>(&l2) = 0x24;
    Unk_1352e30(r2, &Unk_1f33cfc, &l1, &l2);
    void* p3 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_134c3e0(static_cast<Unk_13471e0_Store*>(
                    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p3), *reinterpret_cast<s32*>(&l1))),
                *reinterpret_cast<u32*>(&Unk_1f33d00), *self->field_56c);
    void* p4 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_134c3e0(static_cast<Unk_13471e0_Store*>(
                    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p4), *reinterpret_cast<s32*>(&l1))),
                *reinterpret_cast<u32*>(&Unk_1f33d04), *self->field_56d);
    void* p5 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_134c3e0(static_cast<Unk_13471e0_Store*>(
                    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p5), *reinterpret_cast<s32*>(&l1))),
                *reinterpret_cast<u32*>(&Unk_1f33d08), *self->field_56e);
    void* p6 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_134c3e0(static_cast<Unk_13471e0_Store*>(
                    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p6), *reinterpret_cast<s32*>(&l1))),
                *reinterpret_cast<u32*>(&Unk_1f33d0c), *self->field_56f);
    void* p7 = Unk_24ba4e0;
    l2.field_0 = 0;
    void* r3 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p7), *reinterpret_cast<s32*>(&l2));
    *reinterpret_cast<u64*>(&l1) = 0x20;
    Unk_1352f70(r3, &Unk_1f33d10, reinterpret_cast<u64>(self->field_570), &l1);
    void* p8 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_1345aa0(static_cast<Unk_13471e0_Store*>(
                    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p8), *reinterpret_cast<s32*>(&l1))),
                *reinterpret_cast<u32*>(&Unk_1f33d14), *reinterpret_cast<u16*>(self->field_590));
    void* p9 = Unk_24ba4e0;
    l1.field_0 = 0;
    Unk_1345aa0(static_cast<Unk_13471e0_Store*>(
                    Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p9), *reinterpret_cast<s32*>(&l1))),
                *reinterpret_cast<u32*>(&Unk_1f33d18), *reinterpret_cast<u16*>(self->field_592));
}
