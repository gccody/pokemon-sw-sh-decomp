// Scope: common
// More functions of Unk_1139f10_Self (src/contents/pokecamp/source/
// Unk_1139f10.h): what tests an object's id, the value it keeps for its
// target (+0x848, +0x84c), and its turn (0x710113a9a0). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"

// A xoroshiro128+ generator (as in src/unsorted/Unk_136bd20.cpp).
class Unk_113a9a0_Random {
public:
    u64 Unk_Next() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    // A number below `max`: the low bits of draws, until one is below it.
    u32 Unk_Below(u32 max) {
        u32 mask = ~0u >> __builtin_clz(max - 1);
        u32 value;
        do {
            value = Unk_Next() & mask;
        } while (value >= max);
        return value;
    }

    u64 field_0;
    u64 field_8;
};

// The global that holds the generator (as in src/unsorted/Unk_136bd20.cpp).
struct Unk_24ba5a8_Type {
    u8 _0[0x98];
    Unk_113a9a0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_98, 0x98);

extern Unk_24ba5a8_Type* Unk_24ba5a8;

bool Unk_1144340(Unk_239a418_Ref<Unk_239a418> object);
// What the camp's objects aim at (src/unsorted/Unk_121ab80.cpp has its type).
class Unk_27771c8;
void Unk_1138c70(Unk_1139f10_Self* self, Unk_239a418_Ref<Unk_27771c8> target);
bool Unk_1172950(u64 self);
void Unk_1172e40(Unk_241c218_Self* self);
u32 Unk_1108720_call(const Unk_1108720* self);
void Unk_1161430(Unk_239a418* self, u64 id);
u32 Unk_116f450(void* self, s32 index);
void Unk_116f370(void* self, u32 value);
void Unk_113aaa0(Unk_1139f10_Self* self, u32 arg);

// 0x710113a690
bool Unk_113a690(Unk_239a418* object) {
    return Unk_1139f10_IsId(object, 0x3e836ebcc16920e2);
}

// NON_MATCHING: Unk_1138c70 (0x7101138c70) is defined in this TU in the
// original, so LLVM infers its by-value argument read-only and doesn't reload
// the copy's pointer for its destructor after the call; declared only here,
// the destructor reloads and tests it. With a visible callee that only reads
// its argument this matches.
// 0x710113a6e0
void Unk_113a6e0(Unk_1139f10_Self* self, Unk_239a418_Ref<Unk_239a418> target, u32 value) {
    if (Unk_1144340(Unk_239a418_Ref<Unk_239a418>(self))) {
        self->field_84c = value;
    } else {
        self->field_848 = value;
        Unk_1138c70(self, reinterpret_cast<const Unk_239a418_Ref<Unk_27771c8>&>(target));
    }
}

// NON_MATCHING: Unk_113a6e0 inlined, with the reload of its copy after
// Unk_1138c70 (above); the blocks that drop the copies are also laid out
// differently (with a visible Unk_1138c70 only the latter remains).
// 0x710113a7b0
void Unk_113a7b0(Unk_1139f10_Self* self, const Unk_239a418_Ref<Unk_239a418>& target) {
    if (self->field_84c != 0) {
        Unk_113a6e0(self, target, self->field_84c);
        self->field_84c = 0;
    }
}

// 0x710113a8e0
bool Unk_113a8e0(Unk_239a418* object) {
    return Unk_1139f10_IsId(object, 0xf037268a5af0b7f7);
}

// 0x710113a940
bool Unk_113a940(Unk_239a418* object) {
    return Unk_1139f10_IsId(object, 0xcd3374a0b8dcd2f8);
}

// 0x710113a9a0
bool Unk_113a9a0(Unk_1139f10_Self* self) {
    if (!Unk_1172950(reinterpret_cast<u64>(self->field_4e0)))
        return false;
    if (Unk_1108720_call(self->field_710) >= 220 && Unk_24ba5a8->field_98->Unk_Below(100) < 10 &&
        !self->field_851) {
        self->field_851 = true;
        Unk_116f370(self->field_450, Unk_116f450(self->field_450, 4));
        return false;
    }
    self->field_851 = false;
    Unk_1172e40(self->field_4e0);
    Unk_1161430(self, 0xa43769c1d2e74412);
    Unk_113aaa0(self, 0);
    return true;
}
