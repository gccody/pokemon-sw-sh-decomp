// Scope: common
// Makes a battle position's moving model from its names, where the global's object is.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_112dd40.h"
#include "unsorted/Unk_b334e0.h"
#include "unsorted/Unk_b99000_Call.h"

struct Unk_b33500;
const u64* Unk_b334c0(const Unk_b33500* system, s32 index);
void Unk_ea0fd0(u64 from, void* to);
void Unk_974630(void*, bool);

struct Unk_98b080_Global {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
extern Unk_98b080_Global* Unk_24ba5a8;

struct Unk_98b080_Scene {
    u8 _0[0x528];
    Unk_239a418_Ref<Unk_239a418> field_528;
};

struct Unk_98b080_Self : Unk_239a418 {
    u8 _60[0x3b0 - 0x60];
    Unk_98b080_Scene* field_3b0;
    u8 _3b8[0x4a8 - 0x3b8];
    Unk_239a418_Ref<Unk_239a418> field_4a8;
    u32 field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_98b080_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_98b080_Self, field_4a8, 0x4a8);

// Asks the global's object where it is.
inline void Unk_98b080_Place(const Unk_98b080_Global* global, Unk_b334e0_Pair& place) {
    place = {};
    Unk_239a418_Ref<Unk_239a418> object(global->field_60);
    Unk_ea0fd0(reinterpret_cast<u64>(object.m_ptr), &place);
}

// 0x710098b080
void Unk_98b080(void* a0, Unk_239a418_Allocator* allocator, u64 name, u64 motion, u64 kind) {
    Unk_98b080_Self* self = static_cast<Unk_98b080_Self*>(a0);
    Unk_974630(self, false);
    if (kind == Unk_112dd40_Hash(""))
        kind = *Unk_b334c0(reinterpret_cast<const Unk_b33500*>(
                               Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528).m_ptr),
                           0x19);
    Unk_b334e0_Pair place;
    Unk_98b080_Place(Unk_24ba5a8, place);
    const Unk_b334e0_Names names = {name, motion, Unk_1f23098, Unk_1f23098};
    self->field_4a8 = Unk_b334e0_Ask(
        Unk_239a418_Ref<Unk_239a418>(self->field_3b0->field_528).m_ptr, 1,
        Unk_b334e0_Arg(allocator, names, kind, 1, Unk_TakeRef(self->vf2()), place, 0));
    self->field_4b0 = 0;
}
