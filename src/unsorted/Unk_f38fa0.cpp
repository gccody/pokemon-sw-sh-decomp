// Scope: common
// What an object does with a message (a hash): the first three read a value and
// keep it in the object that Unk_24ba4e0 holds too. Placeholder names.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_14e6d50;
u64 Unk_14e6d50_split(const Unk_14e6d50*);
u64 Unk_1500c40(u64);

struct Unk_f38fa0_Object : Unk_239a418 {
    u8 _60[0x8];
    u32 field_68;
};
struct Unk_24ba4e0_Data {
    u8 _0[0x240];
    Unk_239a418_Ref<Unk_f38fa0_Object> field_240;
};
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_f38fa0_Self {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u8 _5d0[0x10];
    const Unk_14e6d50* field_5e0;
    u8 _5e8[0x30];
    bool field_618;
    u32 field_61c;
};
PKMN_OFFSET_ASSERT(Unk_f38fa0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_f38fa0_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f38fa0_Self, field_61c, 0x61c);

// 0x7100f38fa0
void Unk_f38fa0(void* a0, u64, u64 message) {
    Unk_f38fa0_Self* self = static_cast<Unk_f38fa0_Self*>(a0);
    switch (message) {
        case 0x1206908684b5788b:
        case 0x1206918684b57a3e:
        case 0x1206928684b57bf1: {
            self->field_61c = Unk_14e6d50_split(self->field_5e0) >> 32;
            Unk_239a418_Ref<Unk_f38fa0_Object> object(Unk_24ba4e0->field_240.m_ptr);
            object.m_ptr->field_68 = self->field_61c;
        }
            self->field_5cc = 2;
            break;
        case 0xd01de5cfde5f1d39:
            if (self->field_618)
                self->field_5cc = 3;
            break;
        case 0xd1d99be0a9ab7917:
            self->field_5cc = 5;
            break;
        case 0x13261f2a4d1f16f1:
            self->field_5cc = 1;
            break;
    }
    if (self->field_4c0 != 0)
        Unk_1500c40(self->field_4c0);
}
