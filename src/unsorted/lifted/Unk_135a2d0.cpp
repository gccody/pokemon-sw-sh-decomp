// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_135a2d0_S0 {
    Unk_135a2d0_S0* field_0;
    u64 field_8;
    u64 field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_135a2d0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_135a2d0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_135a2d0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_135a2d0_S0, field_18, 0x18);
struct Unk_135a2d0_Self_9f0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_135a2d0_Self_9f0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_135a2d0_Self_9f0, field_8, 0x8);
struct Unk_135a2d0_Self {
    u64 _0[0x13e];
    Unk_135a2d0_Self_9f0* field_9f0;
};
PKMN_OFFSET_ASSERT(Unk_135a2d0_Self, field_9f0, 0x9f0);
struct Unk_138ba80_S0 {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_138ba80_S0, field_0, 0x0);
struct Unk_138ba80_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x7];
    u8 field_13;
};
PKMN_OFFSET_ASSERT(Unk_138ba80_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_138ba80_Arg1, field_13, 0x13);

// 0x710135a2d0
void Unk_135a2d0(void* a0, u64 a1) {
    Unk_135a2d0_Self* self = static_cast<Unk_135a2d0_Self*>(a0);
    Unk_135a2d0_Self_9f0* p0;
    u64 v0;
    u64 v1;
    u64 v2;
    Unk_135a2d0_S0** p1;
    Unk_135a2d0_S0* p2;
    Unk_135a2d0_S0* p3;
    u64 v3;
    Unk_135a2d0_S0* p4;
    u64 v4;
    Unk_135a2d0_S0* p5;
    Unk_135a2d0_S0* p6;
    u64 v5;
    Unk_135a2d0_S0* p7;
label0:;
    if (a1 != 0xcbf29ce484222645) {
    label1:;
        p0 = self->field_9f0;
        v0 = p0->field_8;
        if (v0 != 0) {
        label2:;
            v1 = v0 - 1 & v0;
            if ((v0 - 1 & v0) != 0) {
            label3:;
                if (v0 <= a1) {
                label4:;
                    v2 = a1 - a1 / v0 * v0;
                } else {
                label5:;
                    v2 = a1;
                }
            } else {
            label6:;
                v2 = v0 - 1 & a1;
            }
        label7:;
            p1 = reinterpret_cast<Unk_135a2d0_S0**>(static_cast<u64*>(p0->field_0)[v2]);
            if (p1 != nullptr) {
            label8:;
                p2 = *p1;
                if (p2 != nullptr) {
                label9:;
                    if (v1 != 0) {
                    label10:;
                        p3 = p2;
                        for (;;) {
                        label11:;
                            v3 = p3->field_8;
                            if (v3 == a1) {
                            label12:;
                                if (p3->field_10 == a1) {
                                label13:;
                                    p4 = p3;
                                    break;
                                }
                            } else {
                            label14:;
                                if (v3 >= v0) {
                                label15:;
                                    v4 = v3 - v3 / v0 * v0;
                                } else {
                                label16:;
                                    v4 = v3;
                                }
                            label17:;
                                if (v4 != v2) {
                                label18:;
                                    return;
                                }
                            }
                        label19:;
                            p5 = p3->field_0;
                            if (p5 == nullptr) {
                            label20:;
                                return;
                            }
                        label21:;
                            p3 = p5;
                        }
                    } else {
                    label22:;
                        p6 = p2;
                        for (;;) {
                        label23:;
                            v5 = p6->field_8;
                            if (v5 != a1 && (v5 & v0 - 1) != v2) {
                            label24:;
                                return;
                            }
                        label25:;
                            if (v5 == a1 && p6->field_10 == a1) {
                            label26:;
                                p4 = p6;
                                break;
                            }
                        label27:;
                            p7 = p6->field_0;
                            if (p7 == nullptr) {
                            label28:;
                                return;
                            }
                        label29:;
                            p6 = p7;
                        }
                    }
                label30:;
                    p4->field_18 = 1;
                    return;
                }
            label31:;
                return;
            }
        label32:;
            return;
        }
    label33:;
        return;
    }
label34:;
}

// 0x710138ba80
bool Unk_138ba80(void* a0, void* a1) {
    Unk_138ba80_Arg1* p1_ = static_cast<Unk_138ba80_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u8 v1 = p1_->field_13;
    u64 v2 = 0;
    for (;;) {
        Unk_138ba80_S0* p0 =
            reinterpret_cast<Unk_138ba80_S0*>(static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(
                                                  reinterpret_cast<u64>(a0) + 0x1662)) +
                                              v2);
        if (v0 == *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) - 0x2) && p0->field_0 == v1) {
            break;
        }
        if (v2 + 1 >= 0x32) {
            return false;
        }
        v2 = v2 + 1;
    }
    return true;
}
