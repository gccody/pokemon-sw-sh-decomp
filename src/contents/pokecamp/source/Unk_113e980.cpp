// Scope: common
//
// A set of five flags (a std::bitset<5> at +0x8) and its helpers, next to
// the camp object this TU constructs. Placeholder names: rename once the
// class is known.
#include <bitset>

#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"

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

// The type 0x71027e9d10: its getter (0x7101113c90) is out of line.
struct Unk_27e9d10 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The camp object (vtable 0x710241a078).
class Unk_241a068 : public Unk_239a418 {};

// vtable 0x710241a158: an object that keeps a weak reference to the camp
// object that made it (its destructor and vf_type:
// src/unsorted/virtual/Unk_1145360.cpp).
class Unk_241a148 : public Unk_239a418 {
public:
    explicit Unk_241a148(Unk_241a068* owner) : field_60(owner->vf2()) {}
    ~Unk_241a148() override;
    const Unk_239a418_Type* vf_type() override;

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e9d10::Unk_GetType());
        return &type;
    }

    Unk_113e530_Weak<Unk_241a068> field_60;
};
PKMN_SIZE_ASSERT(Unk_241a148, 0x68);
PKMN_OFFSET_ASSERT(Unk_241a148, field_60, 0x60);

// 0x710113edb0
template Unk_239a418_Ref<Unk_241a148> Unk_113edb0<Unk_241a148>(Unk_239a418_Allocator* allocator,
                                                               Unk_241a068*&& owner);
