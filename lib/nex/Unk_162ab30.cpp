// Scope: common
#include <types.h>

struct Unk_15baaf0;
void Unk_15baaf0_set(Unk_15baaf0* self);
struct Unk_162ab30_Object;
struct Unk_162ab30_Self {
    u8 _0[0x58];
    void (Unk_162ab30_Object::*field_58)(u64);
    Unk_162ab30_Object* field_68;
    u64 field_70;
};

// 0x710162ab30
void Unk_162ab30(Unk_162ab30_Self* self) {
    void (Unk_162ab30_Object::*method)(u64) = self->field_58;
    Unk_162ab30_Object* object = self->field_68;
    u64 arg = self->field_70;
    Unk_15baaf0_set(reinterpret_cast<Unk_15baaf0*>(self));
    (object->*method)(arg);
}

