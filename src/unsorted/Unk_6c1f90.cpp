// Scope: common
#include <types.h>
struct Unk_6c1f90_Self {
    u16 field_0;
    u8 field_2;
    u8 field_3 : 4;
    u8 : 0;
    u8 field_4 : 1;
};
struct Unk_6c1f90_R {
    u16 a;
    u16 b : 8;
    u16 c : 4;
    bool d;
};

// 0x71006c1f90
Unk_6c1f90_R Unk_6c1f90(void* a0) {
    const Unk_6c1f90_Self* s = static_cast<const Unk_6c1f90_Self*>(a0);
    if (s == nullptr) {
        Unk_6c1f90_R r;
        r.a = 0;
        r.b = 0;
        r.c = 0;
        r.d = 0;
        return r;
    }
    Unk_6c1f90_R r;
    r.a = s->field_0;
    r.b = s->field_2;
    r.c = s->field_3;
    r.d = s->field_4 & 1;
    return r;
}
