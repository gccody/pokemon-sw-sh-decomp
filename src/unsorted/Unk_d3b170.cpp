// Scope: common
// Two classes on Unk_23e99f0 (vtables 0x71023e9b60 and 0x71023e9c18), each
// with a description of its own. Neither has anything of its own to destroy,
// so its D2 is its base's and its destructor's key function emits only its D0
// and the thunks of the interface at +0x48 here. Placeholder names: rename
// once the classes are known.
#include "unsorted/Unk_d3aae0.h"

// The type 0x71027da5c8 (src/unsorted/types/Unk_cac7b0.cpp).
struct Unk_27da5c8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27da5a8::Unk_GetType());
        return &type;
    }
};

// The type 0x71027da5d8 (src/unsorted/types/Unk_cac7b0.cpp).
struct Unk_27da5d8 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27da5a8::Unk_GetType());
        return &type;
    }
};

// Unk_23e9b60's description (type 0x71027da5c8).
class Unk_d3b170_Desc : public Unk_d39c60_Desc {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_27da5c8::Unk_GetType(); }
};

// Unk_23e9c18's description (type 0x71027da5d8): a second state, to go to
// from the first, and how far.
class Unk_d3b3a0_Desc : public Unk_d39c60_Desc {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_27da5d8::Unk_GetType(); }

    Unk_ce9be0_Value field_90;
    f32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_d3b3a0_Desc, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d3b3a0_Desc, field_d0, 0xd0);

// 0x7100d3b170
void Unk_23e9b60::vf5(Unk_d39c60_Desc& desc) {
    // Only a debug build checks it.
    Unk_d3b170_Desc* own = desc.Unk_Cast<Unk_d3b170_Desc>();
    static_cast<void>(own);
    Unk_23e99f0::vf5(desc);
}

// 0x7100d3b2b0: its key function (the D0; the thunks follow it)
// 0x7100d3b300
// 0x7100d3b350
Unk_23e9b60::~Unk_23e9b60() {}

// 0x7100d3b3a0
void Unk_23e9c18::vf5(Unk_d39c60_Desc& base) {
    Unk_d3b3a0_Desc* desc = base.Unk_Cast<Unk_d3b3a0_Desc>();
    field_170 = field_174 = desc->field_d0;
    field_f0 = desc->field_50;
    field_130 = desc->field_90;
    Unk_d39c60_Target target = desc->field_50;
    target.Set(Unk_ce9be0(field_f0, field_130, field_170));
    field_60 = desc->field_10;
    field_a0 = target;
    field_e0 = 0;
    field_e4 = target.field_38;
}

// 0x7100d3b5e0
void Unk_23e9c18::vf10() {
    if (field_170 != field_174)
        field_a0.Set(Unk_ce9be0(field_f0, field_130, field_170));
    field_174 = field_170;
    Unk_23e99f0::vf10();
}

// 0x7100d3b690: its key function (the D0; the thunks follow it)
// 0x7100d3b6e0
// 0x7100d3b730
Unk_23e9c18::~Unk_23e9c18() {}
