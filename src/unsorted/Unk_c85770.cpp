// Scope: common
// Unk_23ddd68's slot 13 (src/unsorted/Unk_d56dd0.h), as a free function, as
// src/field/content/Unk_d041f0.cpp declares it. Placeholder names: rename once
// the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d56dd0.h"

class Unk_239ca40;
template <class T>
bool Unk_61a530(Unk_239a498* object);

// The manager's part that is told of the object.
struct Unk_24ba5a8_Type {
    u8 _0[0x88];
    Unk_239a418_Ref2<Unk_239a418> field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_88, 0x88);
extern Unk_24ba5a8_Type* Unk_24ba5a8;
void Unk_ee79d0(void* manager, void* object);

// What +0x400 holds: its object at +0x60.
struct Unk_c85770_Field400 {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c85770_Field400, field_60, 0x60);

struct Unk_c85770_Self {
    u8 _0[0x400];
    Unk_c85770_Field400* field_400;
};
PKMN_OFFSET_ASSERT(Unk_c85770_Self, field_400, 0x400);

bool Unk_c83150(void* self, void* value, u32 flags, f32 speed);
bool Unk_c83260(void* self,
                const float32x4_t& a,
                const float32x4_t& b,
                const float32x4_t& c,
                u32 flags);

// 0x7100c85770
bool Unk_c85770(Unk_23ddd68* self,
                void* arg,
                Unk_239a418_Ref<Unk_239a418> first,
                Unk_239a418_Ref<Unk_239a418> second,
                Unk_239a418_Ref<Unk_239a418> third,
                u64 field_2a8,
                u64 field_348) {
    // The base gets the last two references the other way round.
    if (!self->Unk_23dcdd0::vf13(arg, first, third, second, field_2a8, field_348))
        return false;
    Unk_c85770_Field400* held = reinterpret_cast<Unk_c85770_Self*>(self)->field_400;
    if (held != nullptr) {
        Unk_239a498* part = held->field_60;
        if (part != nullptr && Unk_61a530<Unk_239ca40>(part)) {
            void* object = reinterpret_cast<u8*>(part) - 0x50;
            Unk_239a418_Ref2<Unk_239a418> manager = Unk_24ba5a8->field_88;
            Unk_ee79d0(manager.m_ptr, object);
        }
    }
    switch (self->field_4b0) {
        case 1:
            Unk_c83150(self, &self->field_4c0, 2, self->field_4b4);
            break;
        case 2:
            Unk_c83260(self, self->field_4c0, self->field_4d0, self->field_4e0, 2);
            break;
    }
    switch (self->field_4f0) {
        case 1:
            Unk_c70cc0(self, self->field_500, 0x10000, self->field_4f4);
            break;
        case 2:
            Unk_c70dd0(self, self->field_500, self->field_510, self->field_520, 0x10000);
            break;
    }
    return true;
}
