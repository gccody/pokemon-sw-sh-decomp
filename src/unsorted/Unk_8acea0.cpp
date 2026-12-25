// Scope: common
#include <types.h>
class Unk_8a7f90;
u32 Unk_8a7f90_getFieldc(const Unk_8a7f90*);
bool Unk_7cd310(void*, u32, u32, u32);
struct Unk_8acea0_Self {
    u8 _0[8];
    void* field_8;
    u8 _10[0x10];
    const Unk_8a7f90* field_20;
    u8 field_28;
};

// 0x71008acea0
bool Unk_8acea0(void* a0) {
    Unk_8acea0_Self* self = static_cast<Unk_8acea0_Self*>(a0);
    switch (Unk_8a7f90_getFieldc(self->field_20)) {
        case 1: {
            bool r = Unk_7cd310(self->field_8, self->field_28, 1, 1);
            r |= Unk_7cd310(self->field_8, self->field_28, 3, 1);
            return r;
        }
        case 2: {
            bool r = Unk_7cd310(self->field_8, self->field_28, 1, 2);
            r |= Unk_7cd310(self->field_8, self->field_28, 3, 2);
            return r;
        }
        case 3: {
            bool r = Unk_7cd310(self->field_8, self->field_28, 2, 1);
            r |= Unk_7cd310(self->field_8, self->field_28, 4, 1);
            return r;
        }
        case 4: {
            bool r = Unk_7cd310(self->field_8, self->field_28, 2, 2);
            r |= Unk_7cd310(self->field_8, self->field_28, 4, 2);
            return r;
        }
        case 5:
            return Unk_7cd310(self->field_8, self->field_28, 5, 1);
        case 6:
            return Unk_7cd310(self->field_8, self->field_28, 5, 2);
    }
    return false;
}

bool Unk_7cd3a0(void*, u32, u32, u32);
// 0x71008acfe0
bool Unk_8acfe0(void* a0) {
    Unk_8acea0_Self* self = static_cast<Unk_8acea0_Self*>(a0);
    switch (Unk_8a7f90_getFieldc(self->field_20)) {
        case 1: {
            bool r = Unk_7cd3a0(self->field_8, self->field_28, 1, 1);
            r |= Unk_7cd3a0(self->field_8, self->field_28, 3, 1);
            return r;
        }
        case 2: {
            bool r = Unk_7cd3a0(self->field_8, self->field_28, 1, 2);
            r |= Unk_7cd3a0(self->field_8, self->field_28, 3, 2);
            return r;
        }
        case 3: {
            bool r = Unk_7cd3a0(self->field_8, self->field_28, 2, 1);
            r |= Unk_7cd3a0(self->field_8, self->field_28, 4, 1);
            return r;
        }
        case 4: {
            bool r = Unk_7cd3a0(self->field_8, self->field_28, 2, 2);
            r |= Unk_7cd3a0(self->field_8, self->field_28, 4, 2);
            return r;
        }
        case 5:
            return Unk_7cd3a0(self->field_8, self->field_28, 5, 1);
        case 6:
            return Unk_7cd3a0(self->field_8, self->field_28, 5, 2);
    }
    return false;
}
