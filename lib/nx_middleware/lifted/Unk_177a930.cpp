// Scope: common
#include <types.h>
#include <string.h>
struct Unk_1787360;
struct Unk_1787540_Info;
struct Unk_1787560;
struct Unk_1787570;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_177a930_Local88;
struct Unk_177a930_Local98;
struct Unk_177a930_Local60 {
    u32 field_0;
    u8 _4[0x4];
    Unk_177a930_Local88* field_8;
    Unk_177a930_Local98* field_10;
    u8 _18[0x10];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_177a930_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_177a930_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_177a930_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177a930_Local60, field_28, 0x28);
struct Unk_177a930_Local88 {
    u32 _0[0x1];
    u16 field_4;
    u8 _6[0x2];
    u64 field_8;
    const char* field_10;
    u8 _18[0x10];
};
PKMN_OFFSET_ASSERT(Unk_177a930_Local88, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_177a930_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_177a930_Local88, field_10, 0x10);
struct Unk_177a930_Local98 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_177a930_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_177a930_Local98, field_8, 0x8);
void Unk_1787570_set(Unk_1787570*);
void Unk_1787540(Unk_1787540_Info*);
void Unk_1787560_set(Unk_1787560*);
u64 Unk_178fd30(void*);
void Unk_1787360_set(Unk_1787360*);
u64 Unk_1789bc0_get(u64, void*);

struct Unk_1787320;
struct Unk_1787960_arg1;
struct Unk_177aa20_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_SIZE_ASSERT(Unk_177aa20_Local50, 0x20);
PKMN_OFFSET_ASSERT(Unk_177aa20_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_177aa20_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_177aa20_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177aa20_Local50, field_18, 0x18);
void Unk_1787320_set(Unk_1787320*);
u64 Unk_1787960_call(void*, const Unk_1787960_arg1*);
u64 Unk_1789bd0_get(u64, void*);

u64 Unk_177aa20(void*, u32);

// 0x710177a930 (Shield 0x710177a9d0)
u64 Unk_177a930(void* a0, u32 count) {
    Unk_177a930_Local60 l0;
    l0.field_28 = 0;
    *reinterpret_cast<u64*>(&l0) = 0;
    memset(&l0.field_8, 0, 0x20);
    Unk_1787570_set(reinterpret_cast<Unk_1787570*>(&l0));
    Unk_177a930_Local88 l1;
    memset(&l1, 0, 0x28);
    Unk_1787540(reinterpret_cast<Unk_1787540_Info*>(&l1));
    l1.field_10 = "aVertex";
    l1.field_4 = 0;
    l1.field_8 = 0x180500000000;
    Unk_177a930_Local98 l2;
    *reinterpret_cast<u64*>(&l2) = 0;
    l2.field_8 = 0;
    Unk_1787560_set(reinterpret_cast<Unk_1787560*>(&l2));
    l2.field_0 = 0x1c;
    l0.field_8 = &l1;
    l0.field_10 = &l2;
    l0.field_0 = 0x10001;
    u64 r0 = Unk_178fd30(&l0);
    memset(&l0, 0, 0x20);
    u64 v0 = (r0 + 7 & -8) * 6;
    Unk_1787360_set(reinterpret_cast<Unk_1787360*>(&l0));
    u64 r1 = Unk_1789bc0_get(reinterpret_cast<u64>(a0), &l0);
    u64 v1 = r1 + v0 + 0x8437 & -r1;
    u64 r2 = Unk_177aa20(a0, count);
    return v1 + r2;
}

// 0x710177aa20 (Shield 0x710177aac0)
// The UI caller passes count. This file also contains the caller at 0x710177a930,
// where clang can see that the size is independent of count.
u64 Unk_177aa20(void* a0, u32 /*count*/) {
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
