// Scope: common
#include "gflib3/Unk_239a418.h"

struct Unk_b33500_Self;
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33800(const Unk_b33500_Self*,
                                               Unk_239a418_Ref<Unk_239a418>);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_97e1a0(const Unk_239a418_Ref2<Unk_239a418_Handle>&);

struct Unk_97cd20_Scene {
    u8 _0[0x528];
    Unk_239a418_Ref<Unk_239a418> field_528;
};
struct Unk_97cd20_Self {
    u8 _0[0x3b0];
    Unk_97cd20_Scene* field_3b0;
    u8 _3b8[0x148];
    Unk_239a418_Ref<Unk_239a418> field_500;
};
PKMN_OFFSET_ASSERT(Unk_97cd20_Scene, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_97cd20_Self, field_500, 0x500);

// 0x710097cd20
Unk_239a418_Ref<Unk_239a418_Handle> Unk_97cd20(void* a0) {
    Unk_97cd20_Self* self = static_cast<Unk_97cd20_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
    return Unk_97e1a0(reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418_Handle>&>(
        static_cast<const Unk_239a418_Ref<Unk_239a418_Handle>&>(
            Unk_b33800(reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_500))));
}
