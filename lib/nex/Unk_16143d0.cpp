// Scope: common
#include <types.h>

struct Unk_15baaf0;
void Unk_15baaf0_set(Unk_15baaf0* self);
struct Unk_16143d0_Object;
struct Unk_16143d0_Self {
    u8 _0[0x58];
    void (Unk_16143d0_Object::*field_58)(u32);
    Unk_16143d0_Object* field_68;
    u32 field_70;
};

// 0x71016143d0
void Unk_16143d0(Unk_16143d0_Self* self) {
    Unk_16143d0_Object* object = self->field_68;
    void (Unk_16143d0_Object::*method)(u32) = self->field_58;
    u32 arg = self->field_70;
    Unk_15baaf0_set(reinterpret_cast<Unk_15baaf0*>(self));
    (object->*method)(arg);
}

