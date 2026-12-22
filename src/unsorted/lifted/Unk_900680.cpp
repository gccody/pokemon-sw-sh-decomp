// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23d4470_Callable;
struct Unk_23f4760;
struct Unk_901130;
struct Unk_901170;
struct Unk_901190;
struct Unk_e83430;
struct Unk_900680_Self;
struct Unk_900680_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_900680_Self* field_20;
    u64 field_28;
    bool field_30;
    u8 _31[0x4f];
};
PKMN_OFFSET_ASSERT(Unk_900680_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_900680_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_900680_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_900680_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_900680_Localc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_900680_Localc0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_900680_Localc0, field_30, 0x30);
struct Unk_900680_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_900680_Self, field_100, 0x100);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_901130_call(const Unk_901130*) __attribute__((visibility("hidden")));
void Unk_901160_update() __attribute__((visibility("hidden")));
void Unk_901170_set(const Unk_901170*, Unk_901170*) __attribute__((visibility("hidden")));
void Unk_901190_set(const Unk_901190*, Unk_901190*) __attribute__((visibility("hidden")));
void Unk_e83540(Unk_23f4760*, const u64&, const Unk_23d4470_Callable&);

// 0x7100900680
void Unk_900680(u64 a0, u64 a1, u32 a2) {
    u64 l0;
    l0 = (a2 & 1) != 0 ? 0x98a1b03a6fb843a5 : 0x6cd33a7b91f8f0f8;
    void* p0 = reinterpret_cast<Unk_900680_Self*>(a0)->field_100;
    u64 l1;
    l1 = (a2 & 1) != 0 ? 0x965722f047194102 : 0x416a99ca0916df8f;
    u32 v0 = a2 & 1;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    Unk_900680_Localc0 l2;
    l2.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_901130_call));
    l2.field_30 = v0 != 0;
    l2.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_901160_update));
    l2.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_901170_set));
    l2.field_28 = a1;
    l2.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_901190_set));
    l2.field_20 = reinterpret_cast<Unk_900680_Self*>(a0);
    Unk_e83540(static_cast<Unk_23f4760*>(p0), *&l1, *reinterpret_cast<Unk_23d4470_Callable*>(&l2));
    u64 v1 = l2.field_8;
    if (v1 == 0) {
        return;
    }
    void* p1 = &l2.field_20;
    l2.field_10 = 0;
    l2.field_18 = 0;
    l2.field_0 = 0;
    l2.field_8 = 0;
    reinterpret_cast<void (*)(void*)>(v1)(p1);
}
