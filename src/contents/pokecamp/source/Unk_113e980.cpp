// Scope: common
//
// A set of five flags (a std::bitset<5> at +0x8) and its helpers, next to
// the camp object this TU constructs. Placeholder names: rename once the
// class is known.
#include <bitset>

#include <types.h>

struct Unk_113e990_Flags {
    u8 _0[0x8];
    std::bitset<5> field_8;
};
PKMN_OFFSET_ASSERT(Unk_113e990_Flags, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_113e990_Flags, 0x10);

// 0x710113e980
// The set with only the flag `index` on.
std::bitset<5> Unk_113e980(s32 index) {
    return std::bitset<5>(1 << index);
}

// 0x710113e990
bool Unk_113e990(const Unk_113e990_Flags* self, s32 index) {
    return self->field_8.test(index);
}

struct Unk_113ea10_Pair {
    u64 field_0;
    u64 field_8;
};

struct Unk_113ea10_Self {
    u64 field_0;
};

// 0x710113ea10
Unk_113ea10_Pair Unk_113ea10(const Unk_113ea10_Self* self) {
    return {self->field_0, 2};
}

// 0x710113ea20
void Unk_113ea20(Unk_113e990_Flags* self, s32 index, bool on) {
    self->field_8.set(index, on);
}
