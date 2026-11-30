// Scope: common
//
// The out-of-line members of the object Unk_23991b0 and Unk_2399268 are
// built on (src/gflib3/Unk_5cbe20.h). Its other two requests, 0x71005cbe70
// (kind 1) and 0x71005cbf10 (kind 4), are leafgen's
// (src/unsorted/leaf/Unk_596d30.cpp). Placeholder names: rename once the
// classes are known.
#include "gflib3/Unk_5cbe20.h"

// What a dropped request's second value is (not decompiled yet).
extern const Unk_5cbe20_Value Unk_5cbe20_Default;

// 0x71005cbe20
void Unk_5cbe20::Unk_5cbe20_Reset() {
    field_60 = true;
    field_70 = Unk_5cbe20_Value();
    field_80 = Unk_5cbe20_Default;
    field_90 = 0;
}

// 0x71005cbe50
void Unk_5cbe20::Unk_5cbe50_Shift() {
    for (u32 i = 0; i < 2; i++) {
        field_180[i] = field_160[i];
        field_160[i] = Unk_5cbe20_Value();
    }
}

// 0x71005cbea0
void Unk_5cbe20::Unk_5cbea0_Request(const Unk_5cbe20_Value* a,
                                    const Unk_5cbe20_Value* b,
                                    const Unk_5cbe20_Value* c,
                                    const Unk_5cbe20_Value* d,
                                    f32 f0,
                                    f32 f1,
                                    f32 f2) {
    if (field_90 != 0)
        return;
    field_c0 = *a;
    field_d0 = *b;
    field_e0 = *c;
    field_f0 = *d;
    field_100 = f0;
    field_104 = f1;
    field_108 = f2;
    field_90 = 2;
}
