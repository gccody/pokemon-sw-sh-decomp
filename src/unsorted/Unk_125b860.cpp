// Scope: common
//
// Shows the name of a dish of the camp (0x710125b860). Placeholder names: rename once the class is
// known.
#include <cstdio>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_112dd40.h"

u32 Unk_786a40(u32 item, u32 field);
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418* field_60;
};
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
void Unk_67d450(Unk_239a418* object, u64* name, Unk_239a418* target);

struct Unk_125b860_Views {
    u8 _0[0xb8];
    u64 field_b8;
};
struct Unk_125b860_Self {
    u8 _0[0x68];
    Unk_125b860_Views* field_68;
    u8 _70[0x610 - 0x70];
    u64 field_610;
    Unk_239a418* field_618;
};
PKMN_OFFSET_ASSERT(Unk_125b860_Self, field_610, 0x610);

// The number of a dish's name: six ranks for each kind of the key ingredient.
inline u32 Unk_NameOf(u32 item, u32 rank) {
    if (item == 0)
        return rank + 1;
    return Unk_786a40(item, 0x15) * 6 + (item == 0x4f0 ? 0 : rank) + 7;
}

// 0x710125b860
// NON_MATCHING: the original adds seven after it has chosen the rank; here the addition is folded
// into the choice (seven or the rank and seven).
void Unk_125b860(void* a0, u32 item, u32 rank) {
    Unk_125b860_Self* self = static_cast<Unk_125b860_Self*>(a0);
    char name[0x100] = {};
    snprintf(name, sizeof(name), "msg_ui_pokecamp_cookname_01_%02d", Unk_NameOf(item, rank));
    self->field_610 = Unk_112dd40_Hash(name);
    Unk_239a418_Ref<Unk_e7eb10_Object> part = Unk_e7eb10(self->field_68->field_b8, 3);
    Unk_67d450(Unk_239a418_Ref<Unk_239a418>(part.m_ptr->field_60).m_ptr, &self->field_610,
               self->field_618);
}
