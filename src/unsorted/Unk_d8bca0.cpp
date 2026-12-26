// Scope: common
#include "gflib3/Unk_239a418.h"

struct Unk_1400540;
void Unk_1400540_set(Unk_1400540* self, u64 value, u32 a2, u32 a3, u32 a4, u32 a5);
bool Unk_1400560(void* a0);

class Unk_d8bca0_Object : public Unk_239a418 {};

struct Unk_d8bca0_Owner {
    u8 field_0[0xb8];
    Unk_d8bca0_Object* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_d8bca0_Owner, field_b8, 0xb8);

struct Unk_d8bca0_Args {
    Unk_d8bca0_Owner* field_0;
    u8 field_8[0x10];
    u8 field_18_0 : 4;
    u8 field_18_4 : 1;
};
PKMN_OFFSET_ASSERT(Unk_d8bca0_Args, field_8, 8);

struct Unk_d8bca0_Self {
    u8 field_0[0x58];
    s32 field_58;
    Unk_d8bca0_Args field_60;
};
PKMN_OFFSET_ASSERT(Unk_d8bca0_Self, field_60, 0x60);

struct Unk_249f330_Type;
extern Unk_249f330_Type* Unk_27d6178;

void Unk_d8be40(void*, void*);
s32 Unk_d8c120(void* self, void* args);
s32 Unk_d8c690(void* self, void* args);
void Unk_caadc0(Unk_249f330_Type* self, bool a1, bool a2);
void Unk_ca7390(u64 self, bool a1);

// NON_MATCHING: the function's end comes after the first call of the second switch in the original,
// and before it here (the test of field_58 is laid out the other way round).
// 0x7100d8bca0
void Unk_d8bca0(Unk_d8bca0_Self* self) {
    if (self->field_58 == 2)
        return;
    Unk_d8be40(self, &self->field_60);
    s32 result = 0;
    switch (self->field_58) {
        case 0:
            result = Unk_d8c120(self, &self->field_60);
            break;
        case 1:
            result = Unk_d8c690(self, &self->field_60);
            break;
    }
    {
        Unk_239a418_Ref<Unk_d8bca0_Object> object(self->field_60.field_0->field_b8);
        if (result == 0 && self->field_60.field_18_4)
            result = Unk_1400560(object.m_ptr);
        else
            Unk_1400540_set(reinterpret_cast<Unk_1400540*>(object.m_ptr), 0xcbf29ce484222645, 0, 0,
                            0, 0);
    }
    if (result != 0 && self->field_58 == 0) {
        switch (result) {
            case 2:
            case 3:
            case 6:
                Unk_caadc0(Unk_27d6178, true, false);
                break;
            case 4:
                break;
            default:
                Unk_caadc0(Unk_27d6178, false, true);
                break;
        }
        if (result != 2 && result != 6)
            Unk_ca7390(reinterpret_cast<u64>(Unk_27d6178), false);
    }
}
