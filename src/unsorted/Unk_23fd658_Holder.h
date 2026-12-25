#pragma once
// What the live tournament's states belong to, an Unk_23fd658: a state keeps
// it through its interface at +0x50, and casts it back each time it's needed.
// The test is a function of its own that returns whether (the states'
// instructions depend on it). Placeholder names: rename once the classes are
// known.
#include "gflib3/Unk_239a418.h"

struct Unk_f3d7e0;
struct Unk_f3d800;
struct Unk_f3da70;
struct Unk_f3dab0;
struct Unk_f3dac0;
struct Unk_f3daf0;

// What the views belong to, as its interface at +0x50.
struct Unk_23fd658 {
    static Unk_239a418_Type* Unk_GetType();
};

struct Unk_23fd658_Holder {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_23fd658_Holder, field_60, 0x60);

inline bool Unk_23fd658_Is(Unk_239a498& object) {
    const Unk_239a418_Type* type = object.vf_type();
    const Unk_239a418_Type* kind = Unk_23fd658::Unk_GetType();
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}

// What it holds as an Unk_23fd658, or null.
inline void* Unk_23fd658_From(Unk_23fd658_Holder* holder) {
    if (holder == nullptr)
        return nullptr;
    Unk_239a498* object = holder->field_60;
    if (object == nullptr)
        return nullptr;
    return Unk_23fd658_Is(*object) ? reinterpret_cast<u8*>(object) - 0x50 : nullptr;
}

// What a state leaves behind for the next one.
struct Unk_f3d7e0_Result {
    u8 _0[0x20];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_f3d7e0_Result, field_20, 0x20);

// Functions of the Unk_23fd658 (tools/leafgen.py's and liftgen.py's names).
Unk_f3d7e0_Result* Unk_f3d7e0_getField60(const Unk_f3d7e0*);
void Unk_f3d800_setField6c(Unk_f3d800*, u32);
bool Unk_f3d900(void*);
void Unk_f3da70_update(Unk_f3da70*);
bool Unk_f3dab0_call(const Unk_f3dab0*);
void Unk_f3dac0_call(Unk_f3dac0*);
bool Unk_f3daf0_call(const Unk_f3daf0*);
