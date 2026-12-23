// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27d1048_Object;
struct Unk_fee610_Self_98;
struct Unk_fee610_Self {
    u64 _0[0x13];
    Unk_fee610_Self_98* field_98;
    u8 _a0[0x20];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_fee610_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_fee610_Self, field_c0, 0xc0);
struct Unk_6ae890_Result {
    u64 _0[0x8];
    u64* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_48, 0x48);
struct Unk_fee610_Self_98_0;
struct Unk_fee610_Self_98 {
    Unk_fee610_Self_98_0* field_0;
    Unk_fee610_Self_98_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_fee610_Self_98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fee610_Self_98, field_8, 0x8);
struct Unk_fee610_Self_98_0 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_fee610_Self_98_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fee610_Self_98_0, field_8, 0x8);
Unk_6ae890_Result* Unk_6ae890(void*);
u8 Unk_6ae9d0(u64);
u32 Unk_10619f0(Unk_27d1048_Object*);
extern void* Unk_24ba170;
extern void* Unk_27d1048;

// 0x7100fee610
bool Unk_fee610(void* a0) {
    Unk_fee610_Self* self = static_cast<Unk_fee610_Self*>(a0);
    Unk_6ae890_Result* r0;
    u64 v0;
    u64* p0;
    u64* p1;
    u64* p2;
    u64 v1;
    u64 v2;
    Unk_fee610_Self_98* p3;
    Unk_fee610_Self_98_0* p4;
    Unk_fee610_Self_98_0* p5;
    Unk_fee610_Self_98_0* p6;
    u64 v3;
    u64 v4;
    bool v5;
    Unk_fee610_Self_98* p7;
    u32 v6;
    Unk_fee610_Self_98_0* p8;
    Unk_fee610_Self_98_0* p9;
    Unk_fee610_Self_98_0* p10;
    u32 v7;
    u32 v8;
    bool v9;
    if (self->field_c0 != 0) {
        r0 = Unk_6ae890(Unk_24ba170);
        v0 = r0->field_48;
        if (v0 != 0) {
            p0 = r0->field_40;
            p1 = &p0[v0];
            p2 = p0;
            v1 = 0;
            do {
                v2 = *p2;
                if (Unk_6ae9d0(v2) <= 1) {
                    p3 = self->field_98;
                    if (p3 != nullptr) {
                        p4 = p3->field_0;
                        p5 = p3->field_8;
                        if (p4 != p5) {
                            p6 = p4;
                            for (;;) {
                                if (p6->field_0 == v2) {
                                    break;
                                }
                                if (p5 == p6 + 1) {
                                    v3 = v1;
                                    goto label0;
                                }
                                p6 = p6 + 1;
                            }
                            v3 = p6->field_8 != 0 ? v1 + 1 : v1;
                        } else {
                            v3 = v1;
                        }
                    } else {
                        v3 = v1;
                    }
                } else {
                    v3 = v1;
                }
            label0:;
                p2 = p2 + 1;
                v1 = v3;
            } while (p2 != p1);
            v4 = v1;
        } else {
            v4 = 0;
        }
        v5 = v4 == 2;
    } else {
        v5 = true;
    }
    p7 = self->field_98;
    if (p7 == nullptr) {
        v6 = 0;
    } else {
        p8 = p7->field_0;
        p9 = p7->field_8;
        if (p8 != p9) {
            p10 = p8;
            v7 = 0;
            do {
                if (p10->field_0 != 0) {
                    v8 = p10->field_8 != 0 ? v7 + 1 : v7;
                } else {
                    v8 = v7;
                }
                p10 = p10 + 1;
                v7 = v8;
            } while (p9 != p10);
            v6 = v7;
        } else {
            v6 = 0;
        }
    }
    if (v6 < Unk_10619f0(static_cast<Unk_27d1048_Object*>(Unk_27d1048))) {
        v9 = false;
    } else {
        v9 = (v5 | self->field_c0 == 0) != 0;
    }
    return v9;
}
