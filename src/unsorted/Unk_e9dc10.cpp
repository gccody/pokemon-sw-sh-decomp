// Scope: common
//
// Runs steps one after another: each names the next, unless one was asked for in the meantime.
// Placeholder names: rename once the class is known.
#include <utility>

#include "unsorted/Unk_23f4e40.h"

struct Unk_e9dc10_Self {
    u8 _0[0x60];
    Unk_23f4e40_Context* field_60;
    u8 _68[0x78 - 0x68];
    Unk_239a418_Ref<Unk_23f4e40> field_78;  // the step
    Unk_239a418_Ref<Unk_23f4e40> field_80;  // the one asked for
    bool field_88;                          // whether there was a step
    bool field_89;                          // whether the last step is done
};
PKMN_OFFSET_ASSERT(Unk_e9dc10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e9dc10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e9dc10_Self, field_89, 0x89);

namespace {

// The step's next one.
inline Unk_239a418_Ref<Unk_23f4e40> Next(const Unk_23f4e40* step) {
    return step->field_60;
}

// Lets go of a step: it's swapped with none.
inline void Drop(Unk_239a418_Ref<Unk_23f4e40>& step) {
    Unk_239a418_Ref<Unk_23f4e40> none;
    std::swap(step.m_ptr, none.m_ptr);
}

// Goes on to a step.
inline void Take(Unk_239a418_Ref<Unk_23f4e40>& step, Unk_239a418_Ref<Unk_23f4e40>& next) {
    Drop(step);
    std::swap(step.m_ptr, next.m_ptr);
}

}  // namespace

// 0x7100e9dc10
u32 Unk_e9dc10(u64 a0) {
    Unk_e9dc10_Self* self = reinterpret_cast<Unk_e9dc10_Self*>(a0);
    self->field_88 = self->field_78.m_ptr != nullptr;
    self->field_89 = false;
    while (self->field_78.m_ptr != nullptr) {
        const u32 state = self->field_78.m_ptr->Unk_e9d4b0(self->field_60);
        if (state == 3)
            continue;
        if (state != 1)
            return 0;
        if (self->field_80.m_ptr != nullptr) {
            Take(self->field_78, self->field_80);
            return 0;
        }
        if (Next(self->field_78.m_ptr).m_ptr != nullptr) {
            Unk_239a418_Ref<Unk_23f4e40> next = Next(self->field_78.m_ptr);
            Drop(self->field_78.m_ptr->field_60);
            Take(self->field_78, next);
            return 0;
        }
        Drop(self->field_78);
        self->field_89 = true;
        return 1;
    }
    return 2;
}
