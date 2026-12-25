// Scope: common
#include <types.h>
struct Unk_3c4a90_Shared { s32 field_0; };
struct Unk_3c4a90_T {
    u8 field_0[0x10]; Unk_3c4a90_Shared* field_10; u8 field_18[0x10]; u8 field_28; u8 field_29; u8 field_2a; u8 field_2b; u8 field_2c[4]; u8 field_30_0 : 2; u8 field_30_2 : 1;
    bool Unk_IsNote() const { switch (field_28) { case 0x80: case 0x90: case 0xa0: return true; } return false; }
    bool Unk_IsOff() const { return field_28 == 0x80 || (field_28 == 0x90 && field_2b == 0); }
    bool Unk_IsOn() const { return field_28 == 0x90 && field_2b != 0; }
};
// 0x71003c4a90
bool Unk_3c4a90(void* a0, void* a1) {
    Unk_3c4a90_T* self = static_cast<Unk_3c4a90_T*>(a0);
    Unk_3c4a90_T* other = static_cast<Unk_3c4a90_T*>(a1);
    if (self->field_29 != other->field_29) return false;
    if (!self->Unk_IsNote() || !other->Unk_IsNote()) return false;
    if (self->field_2a != other->field_2a) return false;
    if (other->field_30_2) return false;
    if ((self->field_28 == 0x80 || (self->field_28 == 0x90 && self->field_2b == 0)) && other->field_28 == 0x90 && other->field_2b != 0) {
        self->field_28 = 0x80;
        self->field_2b = other->field_2b;
        self->field_10 = other->field_10;
        ++self->field_10->field_0;
    }
    other->field_30_2 = self->field_28 == 0x80 || (self->field_28 == 0x90 && self->field_2b == 0);
    return true;
}
