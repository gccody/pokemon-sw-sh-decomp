// Scope: common
#include <types.h>

struct Unk_15baaf0;
void Unk_15baaf0_set(Unk_15baaf0* self);
struct Unk_15d5820_Object;
struct Unk_15d5820_Self {
    u8 _0[0x58];
    void (Unk_15d5820_Object::*field_58)(u32);
    Unk_15d5820_Object* field_68;
    u32 field_70;
};

// 0x71015d5820
void Unk_15d5820(Unk_15d5820_Self* self) {
    Unk_15d5820_Object* object = self->field_68;
    void (Unk_15d5820_Object::*method)(u32) = self->field_58;
    u32 arg = self->field_70;
    Unk_15baaf0_set(reinterpret_cast<Unk_15baaf0*>(self));
    (object->*method)(arg);
}
