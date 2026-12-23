// Scope: common
#include <types.h>

struct Unk_15baaf0;
void Unk_15baaf0_set(Unk_15baaf0* self);
struct Unk_1622a00_Object;
struct Unk_1622a00_Self {
    u8 _0[0x58];
    void (Unk_1622a00_Object::*field_58)(u64);
    Unk_1622a00_Object* field_68;
    u64 field_70;
};

// 0x7101622a00
void Unk_1622a00(Unk_1622a00_Self* self) {
    void (Unk_1622a00_Object::*method)(u64) = self->field_58;
    Unk_1622a00_Object* object = self->field_68;
    u64 arg = self->field_70;
    Unk_15baaf0_set(reinterpret_cast<Unk_15baaf0*>(self));
    (object->*method)(arg);
}
