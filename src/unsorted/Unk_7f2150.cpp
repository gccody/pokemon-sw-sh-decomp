// Scope: common
#include <string.h>
#include <types.h>

#include <string.h>

#include "battle/battle_engine/Unk_7ee6b0.h"
bool Unk_803b90(u32, void*);
static inline u16& Unk_7f2150_Stat(Unk_7ee6b0* p) {
    return p->field_460 != nullptr && Unk_7ffe20(p->field_460, 4) ? p->field_2a8 : p->field_2a4;
}
struct Unk_7f2150_Stages {
    s8 field_0[7];
    void Unk_Reset() {
        for (u32 i = 0; i < 7; ++i) {
            field_0[i] = 6;
        }
    }
};
static inline void Unk_7f2150_Reset(Unk_7ee6b0* p) {
    p->field_456 = 0;
    for (u32 i = 6; i < 0x2d; ++i) {
        p->field_60.field_30[i].field_0 = 0;
    }
    for (u32 i = 0; i < 0x2d; ++i) {
        p->field_60.field_198[i] = 0;
    }
    reinterpret_cast<Unk_7f2150_Stages*>(&p->field_2b4)->Unk_Reset();
    for (u32 i = 0; i < 4; ++i) {
        p->field_35c[i] = 0;
    }
}
// 0x71007f2150
void Unk_7f2150(Unk_7ee6b0* a0, const Unk_7ee6b0* a1) {
    *reinterpret_cast<Unk_7f2150_Stages*>(&a0->field_2b4) =
        *reinterpret_cast<const Unk_7f2150_Stages*>(&a1->field_2b4);
    a0->field_456 = a1->field_456;
    for (u32 i = 0; i < 0x2d; ++i) {
        u32 n = i;
        if ((a1->field_60.field_30[i].field_0 & 7) != 0 && Unk_803b90(n, a0)) {
            a0->field_60.field_30[n] = a1->field_60.field_30[n];
            a0->field_60.field_198[n] = a1->field_60.field_198[n];
        }
    }
    if (a1->field_35c[1] & 4) {
        a0->field_35c[1] |= 4;
        const Unk_7ee6b0_Field* f = a0->field_460;
        u16 t = a0->field_2a2;
        a0->field_2a2 = f != nullptr && Unk_7ffe20(f, 4) ? a0->field_2a8 : a0->field_2a4;
        if (a0->field_460 != nullptr && Unk_7ffe20(a0->field_460, 4)) {
            a0->field_2a8 = t;
        } else {
            a0->field_2a4 = t;
        }
    }
    if (a1->field_35c[1] & 2) {
        a0->field_35c[1] |= 2;
    }
    Unk_7f2150_Reset(const_cast<Unk_7ee6b0*>(a1));
}
