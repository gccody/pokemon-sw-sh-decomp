// Scope: common
//
// Whether a slot's pokemon is one of those the boxes' view shows: what it was
// opened to choose, or what is searched for.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

struct Unk_24ba4e0_Type {
    u8 _0[0x228];
    Unk_239a418_Ref<Unk_239a418> field_228;  // the boxes
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_228, 0x228);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

struct Unk_762930;
struct Unk_762940;
struct Unk_762d70;
struct Unk_765dd0;
struct Unk_767160;
struct Unk_7670a0;
struct Unk_7670b0;
struct Unk_769260;
Unk_762d70* Unk_aac6b0_call(void*, u32 kind, u32 box, u32 index);
bool Unk_1353c70(u64 teams, u32 box, u32 index, u32 team);
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762940*);
u16 Unk_762d70_call(const Unk_762d70*);
s32 Unk_762db0(void*, u32 mark);
u32 Unk_764b40(Unk_239a418*);
u32 Unk_765dd0_call(const Unk_765dd0*, u8);
u8 Unk_765de0(void*);
bool Unk_766940(void*, u32);
bool Unk_766990(void*, u32);
u32 Unk_767160_call(const Unk_767160*);
u32 Unk_7670a0_call(const Unk_7670a0*);
u32 Unk_7670b0_call(const Unk_7670b0*);
bool Unk_767950(void*, u32);
bool Unk_7669e0(void*, u32);
u8 Unk_768f00(void*);
u8 Unk_768fa0(void*);
bool Unk_769260_call(const Unk_769260*);
u32 Unk_786c50(u16);

namespace {

// What the view was opened to choose.
struct Unk_Wanted {
    bool field_0;        // whether there's anything
    const u32* field_8;  // the species, any if null
    u32 field_10;
    s32 field_14;         // -1: any
    s32 field_18;         // -1: any, 1 or 0: whether Unk_769260
    const u32* field_20;  // what Unk_7669e0 takes, any if null
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_Wanted, field_20, 0x20);

// What is searched for.
struct Unk_Search {
    u32 field_0;  // the species, 0: any
    u8 field_4;   // the types, 18: any
    u8 field_5;
    u32 field_8;    // a move, 0: any
    u32 field_c;    // a machine's number + 1, 0: any
    u32 field_10;   // 0: any
    u32 field_14;   // the nature, 25: any
    u32 field_18;   // the gender, 3: any
    u32 field_1c;   // 1: with an item, 2: without
    u16 field_20;   // the marks, two bits each
    u16 field_22;   // the team, 6: any
    u32 field_24;   // 28 and over: any
    bool field_28;  // whether anything is searched for
};
PKMN_OFFSET_ASSERT(Unk_Search, field_28, 0x28);

struct Unk_aa8470_Self {
    u8 _0[0x5cc];
    u32 field_5cc;
    const Unk_Search* field_5d0;
    const Unk_Wanted* field_5d8;
    u8 _5e0[0x8];
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_aa8470_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_aa8470_Self, field_5e8, 0x5e8);

inline Unk_239a418_Ref<Unk_239a418> Unk_Boxes() {
    Unk_239a418_Ref<Unk_239a418> p = Unk_24ba5a8->field_90;
    return Unk_24ba4e0->field_228;
}

}  // namespace

// NON_MATCHING: the types' test and the order of the blocks after it.
// 0x7100aa8470
bool Unk_aa8470(void* a0, u32 kind, u32 box, u32 index) {
    Unk_aa8470_Self* self = static_cast<Unk_aa8470_Self*>(a0);
    if (self->field_5cc == 1 && self->field_5d8->field_0) {
        Unk_762d70* pokemon = Unk_aac6b0_call(self->field_5e8, kind, box, index);
        if (pokemon == nullptr || Unk_767950(pokemon, 2))
            return false;
        if (self->field_5d8->field_8 != nullptr) {
            const u32 species = Unk_762930_call(reinterpret_cast<const Unk_762930*>(pokemon));
            bool found = false;
            for (size_t i = 0; i < self->field_5d8->field_10; ++i) {
                if (species == self->field_5d8->field_8[i]) {
                    found = true;
                    break;
                }
            }
            if (!found)
                return false;
        }
        if (self->field_5d8->field_14 != -1 &&
            Unk_764b40(reinterpret_cast<Unk_239a418*>(pokemon)) != self->field_5d8->field_14)
            return false;
        if (self->field_5d8->field_18 != -1) {
            if (Unk_769260_call(reinterpret_cast<const Unk_769260*>(pokemon))) {
                if (self->field_5d8->field_18 != 1)
                    return false;
            } else if (self->field_5d8->field_18 != 0) {
                return false;
            }
        }
        if (self->field_5d8->field_20 != nullptr) {
            for (size_t i = 0; i < self->field_5d8->field_28; ++i) {
                if (Unk_7669e0(pokemon, self->field_5d8->field_20[i]))
                    return true;
            }
            return false;
        }
        return true;
    }
    if (!self->field_5d0->field_28)
        return true;
    if (self->field_5d0->field_22 != 6) {
        if (kind == 1) {
            if (box == 0 || box - 1 != self->field_5d0->field_22)
                return false;
        } else if (kind == 0) {
            if (!Unk_1353c70(reinterpret_cast<u64>(Unk_Boxes().Get()), box, index,
                             self->field_5d0->field_22))
                return false;
        }
    }
    Unk_762d70* pokemon = Unk_aac6b0_call(self->field_5e8, kind, box, index);
    if (pokemon == nullptr)
        return false;
    const bool egg = Unk_767950(pokemon, 2);
    if (self->field_5d0->field_0 != 0) {
        if (egg || self->field_5d0->field_0 !=
                       Unk_762930_call(reinterpret_cast<const Unk_762930*>(pokemon)))
            return false;
    }
    if (self->field_5d0->field_5 != 18 || self->field_5d0->field_4 != 18) {
        u8 first = self->field_5d0->field_4;
        u8 second = self->field_5d0->field_5;
        if (first == 18) {
            first = second;
            second = 18;
        }
        if (egg)
            return false;
        const u8 type1 = Unk_768f00(pokemon);
        const u8 type2 = Unk_768fa0(pokemon);
        if (first != type1 && first != type2)
            return false;
        if (second != 18 && second != type1 && second != type2)
            return false;
    }
    if (self->field_5d0->field_8 != 0) {
        if (egg)
            return false;
        bool found = false;
        for (u32 i = 0; i < Unk_765de0(pokemon); ++i) {
            if (self->field_5d0->field_8 ==
                Unk_765dd0_call(reinterpret_cast<const Unk_765dd0*>(pokemon), i)) {
                found = true;
                break;
            }
        }
        if (!found)
            return false;
    }
    if (self->field_5d0->field_c != 0) {
        if (egg)
            return false;
        const u32 machine = self->field_5d0->field_c - 1;
        const u32 count = Unk_786c50(0x46a);
        if (machine < count ? !Unk_766940(pokemon, machine) : !Unk_766990(pokemon, machine - count))
            return false;
    }
    if (self->field_5d0->field_10 != 0) {
        if (egg || self->field_5d0->field_10 !=
                       Unk_767160_call(reinterpret_cast<const Unk_767160*>(pokemon)))
            return false;
    }
    if (self->field_5d0->field_14 != 25) {
        if (egg || self->field_5d0->field_14 !=
                       Unk_7670b0_call(reinterpret_cast<const Unk_7670b0*>(pokemon)))
            return false;
    }
    if (self->field_5d0->field_18 != 3) {
        if (egg || self->field_5d0->field_18 !=
                       Unk_7670a0_call(reinterpret_cast<const Unk_7670a0*>(pokemon)))
            return false;
    }
    if (self->field_5d0->field_1c != 0) {
        if (egg)
            return false;
        const bool none = Unk_762d70_call(pokemon) == 0;
        const u32 item = self->field_5d0->field_1c;
        const bool ok = (none || item != 2) && !(none && item == 1);
        if (!ok)
            return false;
    }
    if (self->field_5d0->field_20 != 0) {
        for (u32 i = 0; i < 6; ++i) {
            const u32 mark = (self->field_5d0->field_20 >> (i * 2)) & 3;
            if (mark != 0 && mark != Unk_762db0(pokemon, i))
                return false;
        }
    }
    if (self->field_5d0->field_24 < 28) {
        if (egg || self->field_5d0->field_24 !=
                       Unk_762940_call(reinterpret_cast<const Unk_762940*>(pokemon)))
            return false;
    }
    return true;
}
