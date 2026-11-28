// Scope: common
//
// The state "SendRegulation" (Unk_23d3560, vtable 0x71023d3570): its slots 7
// (what it starts with) and 9 (what it ends with), and the append of
// Unk_23d3490's array that this TU instantiates. src/unsorted/virtual declares
// the state without its bases, so the slots are written as free functions
// over it (as Unk_ba6c40.cpp's). Placeholder names: rename once the classes
// are known.
#include "contents/common/views.h"
#include "contents/comp_organize/source/state/Unk_ba6c40.h"
#include "contents/comp_organize/source/state/Unk_bb0bd0.h"
#include "unsorted/Unk_23f43c8.h"

// The option bar's lookup (0x7100795bc0) is out of line, and so is the test
// of the regulation's view (0x7100bb4e70, src/unsorted/types/Unk_bb0480.cpp).
template <>
Unk_23f6118* Unk_a7bb80_Views::Unk_a7bb80<Unk_23f6118>(const Unk_5cfaf0_Name& name);
template <>
bool Unk_61a530<Unk_23d3008>(Unk_239a498* object);

// The state, as these functions read it: the option bar (+0x1b8) and the
// regulation's view (+0x1c0) it finds, what it does next (+0x1b0) and an
// object it lets go of when it ends (+0x1d0).
class Unk_23d3560_State : public Unk_23f43c8 {
public:
    u8 _78[0x1b0 - 0x78];
    u32 field_1b0;
    Unk_23f6118* field_1b8;
    Unk_23d3008* field_1c0;
    u8 _1c8[0x1d0 - 0x1c8];
    Unk_239a418_Ref<Unk_239a418> field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_23d3560_State, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_23d3560_State, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23d3560_State, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23d3560_State, field_1d0, 0x1d0);

// What the states of this app start with (0x7100bba3d0).
void Unk_bba3d0(Unk_23f43c8* state);
// What the state lets go of in +0x1d0 is reset first (0x7100bb3d50).
void Unk_bb3d50(Unk_239a418* object);

// Two systems the state ends: one it resets (0x710104ffc0), one it hands an
// empty reference (0x7101049bd0).
extern void* Unk_27f0358;
extern void* Unk_27d92e8;
void Unk_104ffc0(void* system);
void Unk_1049bd0(void* system, const Unk_239a418_Ref<Unk_239a418>& ref);

// 0x7100bb16d0
template void Unk_bb0bd0_Array<Unk_23d3490_Entry>::Unk_bb16d0_Append(const Unk_23d3490_Entry&);

// 0x7100bb1900 (slot 7)
void Unk_bb1900(Unk_23d3560_State* self) {
    self->field_70 = Unk_d0c0_String("SendRegulation");
    Unk_bba3d0(self);
    self->field_1b8 = Unk_StateView<Unk_23f6118>(self, "OptionBar");
    self->field_1c0 = Unk_StateViews(self)->Unk_a7bb80<Unk_23d3008>("ViewRegulation");
    UNK_CHECK(self->field_1c0 != nullptr);
    self->field_1b0 = 0;
}

// 0x7100bb1b80 (slot 9)
void Unk_bb1b80(Unk_23d3560_State* self) {
    if (Unk_27f0358 != nullptr)
        Unk_104ffc0(Unk_27f0358);
    if (Unk_27d92e8 != nullptr)
        Unk_1049bd0(Unk_27d92e8, Unk_239a418_Ref<Unk_239a418>());
    if (self->field_1d0.m_ptr != nullptr) {
        Unk_bb3d50(self->field_1d0.m_ptr);
        self->field_1d0.Reset();
    }
}
