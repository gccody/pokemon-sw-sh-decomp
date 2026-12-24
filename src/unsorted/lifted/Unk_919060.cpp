// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e1b40_Self;
struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_919060_Self {
    u64 _0[0x20];
    u8 field_100[0x51d];
    u8 field_61d;
    u8 _61e[0x22];
    u8 field_640[0x8];
    u8 field_648[0x18];
    u64 field_660;
    u8 _668[0x10];
    u32 field_678;
    u8 _67c[0x2];
    u8 field_67e;
};
PKMN_OFFSET_ASSERT(Unk_919060_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_919060_Self, field_61d, 0x61d);
PKMN_OFFSET_ASSERT(Unk_919060_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_919060_Self, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_919060_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_919060_Self, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_919060_Self, field_67e, 0x67e);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
void Unk_14e1a30(u64, bool);
void Unk_14e1a00(void*, bool);
void Unk_14e1b40(Unk_14e1b40_Self*);
extern u64 Unk_27d3208 __attribute__((visibility("hidden")));
extern u8 Unk_1f1ae98 __attribute__((visibility("hidden")));

// 0x7100919060
void Unk_919060(Unk_919060_Self* a0, bool a1) {
    void* p0 = a0->field_100;
    void* p1 =
        *(a1 ? reinterpret_cast<void**>(a0->field_648) : reinterpret_cast<void**>(a0->field_640));
    void* p2 = reinterpret_cast<void*>(
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(a0) + (a0->field_61d == 0 ? 0x640 : 0x648)));
    if (a0->field_67e != 0) {
        a0->field_660 = Unk_27d3208;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(a0) + 0x664) = a0->field_678;
    } else {
        a0->field_660 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(p2));
    }
    Unk_e83930(static_cast<Unk_23f4760*>(p0), *reinterpret_cast<u64*>(&Unk_1f1ae98),
               static_cast<f32>(a1));
    Unk_14e1a30(reinterpret_cast<u64>(p2), false);
    Unk_14e1a00(p2, false);
    Unk_14e1b40(static_cast<Unk_14e1b40_Self*>(p2));
    Unk_14e1a30(reinterpret_cast<u64>(p1), true);
    Unk_14e1a00(p1, true);
}
