// Scope: common
//
// Gives the script's commands the motion and its object (0x71013a7ed0). Placeholder names: rename
// once the classes are known.
#include "gflib3/Unk_239a418.h"

class Unk_2435d68 : public Unk_239a418 {};
struct Unk_13e2ed0;
u8* Unk_13e2ed0_getField60Ptr(Unk_13e2ed0* self);
void Unk_13e1460(void* self);
void Unk_13d71f0(void* self);
void Unk_13d7990(void* self);
void Unk_13d7e10(void* self);
void Unk_13d8790(void* self);
void Unk_13d8db0(void* self);
void Unk_13d9560(void* self);
void Unk_13b2fa0(void* self);
void Unk_13d4260(void* self);
void Unk_13a8d30(void* self);
void Unk_13a99e0(void* self);
void Unk_13ab400(void* self);
void Unk_13aac30(void* self);

struct Unk_13a7ed0_Self {
    u8 _0[0x58];
    void* field_58;
    u8 _60[0x30];
    Unk_239a418_Ref<Unk_2435d68> field_90;
    void* field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_13a7ed0_Self, field_a0, 0xa0);

// 0x71013a7ed0
void Unk_13a7ed0(Unk_13a7ed0_Self* self,
                 void* heap,
                 Unk_239a418_Ref<Unk_2435d68> object,
                 Unk_239a418_Ref<Unk_239a418> motion) {
    self->field_58 = heap;
    self->field_90 = object;
    self->field_98 =
        Unk_13e2ed0_getField60Ptr(reinterpret_cast<Unk_13e2ed0*>(self->field_90.m_ptr));
    self->field_a0 = motion;
    Unk_13e1460(self);
    Unk_13d71f0(self);
    Unk_13d7990(self);
    Unk_13d7e10(self);
    Unk_13d8790(self);
    Unk_13d8db0(self);
    Unk_13d9560(self);
    Unk_13b2fa0(self);
    Unk_13d4260(self);
    Unk_13a8d30(self);
    Unk_13a99e0(self);
    Unk_13ab400(self);
    Unk_13aac30(self);
}
