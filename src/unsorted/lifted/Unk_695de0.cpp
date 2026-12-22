// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_695de0_Self {
    u64 _0[0xc6];
    void* field_630;
    u64 field_638;
};
PKMN_OFFSET_ASSERT(Unk_695de0_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_695de0_Self, field_638, 0x638);
struct Unk_695de0_S0 {
    Unk_695de0_S0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_695de0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_695de0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_695de0_S0, field_10, 0x10);
void* Unk_696c00(void*, void*);

// 0x7100695de0
void* Unk_695de0(void* a0, u64 a1) {
    Unk_695de0_Self* self = static_cast<Unk_695de0_Self*>(a0);
    u64 v0;
    void* p0;
    u64 v1;
    u64 v2;
    Unk_695de0_S0** p1;
    Unk_695de0_S0* p2;
    Unk_695de0_S0* p3;
    u64 v3;
    Unk_695de0_S0* p4;
    u64 v4;
    Unk_695de0_S0* p5;
    Unk_695de0_S0* p6;
    u64 v5;
    Unk_695de0_S0* p7;
label0:;
    v0 = self->field_638;
    if (v0 != 0) {
    label1:;
        p0 = &self->field_630;
        v1 = v0 - 1 & v0;
        if ((v0 - 1 & v0) != 0) {
        label2:;
            if (v0 <= a1) {
            label3:;
                v2 = a1 - a1 / v0 * v0;
            } else {
            label4:;
                v2 = a1;
            }
        } else {
        label5:;
            v2 = v0 - 1 & a1;
        }
    label6:;
        p1 = reinterpret_cast<Unk_695de0_S0**>(static_cast<u64*>(self->field_630)[v2]);
        if (p1 != nullptr) {
        label7:;
            p2 = *p1;
            if (p2 != nullptr) {
            label8:;
                if (v1 != 0) {
                label9:;
                    p3 = p2;
                    for (;;) {
                    label10:;
                        v3 = p3->field_8;
                        if (v3 == a1) {
                        label11:;
                            if (p3->field_10 == a1) {
                            label12:;
                                p4 = p3;
                                break;
                            }
                        } else {
                        label13:;
                            if (v3 >= v0) {
                            label14:;
                                v4 = v3 - v3 / v0 * v0;
                            } else {
                            label15:;
                                v4 = v3;
                            }
                        label16:;
                            if (v4 != v2) {
                            label17:;
                                return p0;
                            }
                        }
                    label18:;
                        p5 = p3->field_0;
                        if (p5 == nullptr) {
                        label19:;
                            return p0;
                        }
                    label20:;
                        p3 = p5;
                    }
                } else {
                label21:;
                    p6 = p2;
                    for (;;) {
                    label22:;
                        v5 = p6->field_8;
                        if (v5 != a1 && (v5 & v0 - 1) != v2) {
                        label23:;
                            return p0;
                        }
                    label24:;
                        if (v5 == a1 && p6->field_10 == a1) {
                        label25:;
                            p4 = p6;
                            break;
                        }
                    label26:;
                        p7 = p6->field_0;
                        if (p7 == nullptr) {
                        label27:;
                            return p0;
                        }
                    label28:;
                        p6 = p7;
                    }
                }
            label29:;
                return Unk_696c00(p0, p4);
            }
        label30:;
            return p0;
        }
    label31:;
        return p0;
    }
label32:;
    return self;
}
