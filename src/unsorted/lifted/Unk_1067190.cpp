// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Block1 {
    u8 bytes[N];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1067190_Local60 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1067190_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1067190_Local60, field_8, 0x8);
struct Unk_1067190_Arg1 {
    u64 _0[0x2];
    u8 field_10;
    u8 _11[0x7];
    u8 field_18;
    u8 _19[0xf];
    u8 field_28;
    u8 _29[0x23];
    u8 field_4c;
    u8 _4d[0x13];
    u8 field_60;
    u8 _61[0x2f];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0x47];
    u8 field_e0;
    u8 _e1[0xaf];
    u8 field_190;
    u8 _191[0x4f];
    u8 field_1e0;
    u8 _1e1[0x5f];
};
PKMN_OFFSET_ASSERT(Unk_1067190_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1067190_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1067190_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1067190_Arg1, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_1067190_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1067190_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1067190_Arg1, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1067190_Arg1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1067190_Arg1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1067190_Arg1, field_1e0, 0x1e0);
struct Unk_1067190_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1067190_Self {
    Unk_1067190_Self_0* field_0;
    u8 _8[0x38];
    Unk_1067190_Arg1* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_1067190_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1067190_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1067190_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1067190_Self, field_50, 0x50);
struct Unk_1067190_S0 {
    u64 _0[0x1];
};
struct Unk_10685b0_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u8 field_18;
    u8 _19[0x1];
    u8 field_1a[0x36];
    u8 field_50;
    u8 _51[0x3];
    u8 field_54[0x2c];
    u8 field_80;
    u8 _81[0x3];
    u8 field_84;
    u8 _85[0x3];
    u8 field_88;
    u8 _89[0x3];
    u8 field_8c[0x1c];
    u64 field_a8;
    struct {
        u8 field_b0[0x1d];
    };
};
PKMN_OFFSET_ASSERT(Unk_10685b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10685b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10685b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10685b0_Self, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_10685b0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_10685b0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_10685b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_10685b0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_10685b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_10685b0_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_10685b0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_10685b0_Self, field_b0, 0xb0);
struct Unk_10685b0_Arg1 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u8 field_10;
    u8 _11[0x1];
    u8 field_12[0x22];
    u8 field_34;
    u8 _35[0x3];
    struct {
        u8 field_38[0x2c];
    };
    u8 field_64;
    u8 _65[0x3];
    u8 field_68;
    u8 _69[0x3];
    u8 field_6c;
    u8 _6d[0x3];
    struct {
        u8 field_70[0x1c];
    };
    u8 _8c[0x8];
    u8 field_94[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10685b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10685b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10685b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10685b0_Arg1, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_10685b0_Arg1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_10685b0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_10685b0_Arg1, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_10685b0_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10685b0_Arg1, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_10685b0_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10685b0_Arg1, field_94, 0x94);
Unk_1067190_Arg1* Unk_1065810(void*, u64, u64, u64);
void Unk_1067320(void*, void*, void*, void*, u64);

// 0x7101067190
void Unk_1067190(Unk_1067190_Self* a0,
                 Unk_1067190_Arg1* a1,
                 u64 a2,
                 u64 a3,
                 u64 a4,
                 u64 a5,
                 u64 a6) {
    Unk_1067190_Local60 l0;
    l0.field_8 = a6;
    l0.field_0 = a5;
    Unk_1067190_Arg1* p0 = a0->field_40;
    Unk_1067190_Arg1* p1;
    if (p0 != nullptr) {
        Unk_1067190_Arg1* r0 =
            Unk_1065810(a0, reinterpret_cast<u64>(p0), a3, reinterpret_cast<u64>(a1));
        p1 = r0;
    } else {
        p1 = a1;
    }
    Unk_1067190_S0 l1;
    Unk_1067320(&l0, a0, &l1, p1, a4);
    Unk_1067190_Arg1* p2 = &p1[a4];
    Unk_1067190_Arg1* p4;
    if (p0 != nullptr) {
        Unk_1067190_Arg1* r1 = Unk_1065810(a0, a3, reinterpret_cast<u64>(p0 + a0->field_48),
                                           reinterpret_cast<u64>(p2));
        u64 v0 = a0->field_48;
        u64 v1 = v0;
        Unk_1067190_Arg1* p3 = p0;
        for (;;) {
            if (v1 == 0) {
                break;
            }
            if (p3->field_1e0 != 0) {
                p3->field_1e0 = 0;
            }
            if (p3->field_190 != 0) {
                p3->field_190 = 0;
            }
            if (p3->field_e0 != 0) {
                p3->field_e0 = 0;
            }
            if (p3->field_90 != 0) {
                if (p3->field_98 != 0) {
                    p3->field_98 = 0;
                }
                p3->field_90 = 0;
            }
            if (p3->field_60 != 0) {
                p3->field_60 = 0;
            }
            if (p3->field_4c != 0) {
                p3->field_4c = 0;
            }
            if (p3->field_28 != 0) {
                p3->field_28 = 0;
            }
            if (p3->field_18 != 0) {
                p3->field_18 = 0;
            }
            u64 v2 = v1 - 1;
            if (p3->field_10 != 0) {
                p3->field_10 = 0;
                v1 = v2;
                p3 = p3 + 1;
            } else {
                v1 = v2;
                p3 = p3 + 1;
            }
        }
        u64 v3 = a0->field_50;
        a0->field_0->vf3(
            a0->field_40,
            reinterpret_cast<u64>(static_cast<Unk_Stride<0x8>*>(reinterpret_cast<void*>(v3)) + v3)
                << 6,
            0x10);
        p4 = r1;
    } else {
        p4 = p2;
    }
    a0->field_40 = a1;
    a0->field_48 = (static_cast<s64>(reinterpret_cast<u64>(p4) - reinterpret_cast<u64>(a1)) >> 6) *
                   0x8e38e38e38e38e39;
    a0->field_50 = a2;
}

// 0x71010685b0
void Unk_10685b0(void* a0, void* a1) {
    Unk_10685b0_Self* self = static_cast<Unk_10685b0_Self*>(a0);
    Unk_10685b0_Arg1* p1_ = static_cast<Unk_10685b0_Arg1*>(a1);
    u8 v0 = self->field_80;
    u8 v1 = p1_->field_64;
    if (v0 != 0) {
        if (v1 != 0) {
            self->field_84 = p1_->field_68;
            u8 v2 = self->field_88;
            u8 v3 = p1_->field_6c;
            if (v2 != 0) {
                if (v3 != 0) {
                    *reinterpret_cast<Unk_Block1<0x19>*>(self->field_8c) =
                        *reinterpret_cast<Unk_Block1<0x19>*>(p1_->field_70);
                } else {
                    self->field_88 = 0;
                }
            } else {
                if (v3 != 0) {
                    *reinterpret_cast<Unk_Block<0x1c>*>(self->field_8c) =
                        *reinterpret_cast<Unk_Block<0x1c>*>(p1_->field_70);
                    self->field_88 = 1;
                }
            }
            self->field_a8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x8c);
            *reinterpret_cast<Unk_Block1<0x1d>*>(self->field_b0) =
                *reinterpret_cast<Unk_Block1<0x1d>*>(p1_->field_94);
        } else {
            if (self->field_88 != 0) {
                self->field_88 = 0;
            }
            self->field_80 = 0;
        }
    } else {
        if (v1 != 0) {
            self->field_84 = p1_->field_68;
            self->field_88 = 0;
            if (p1_->field_6c != 0) {
                *reinterpret_cast<Unk_Block<0x1c>*>(self->field_8c) =
                    *reinterpret_cast<Unk_Block<0x1c>*>(p1_->field_70);
                self->field_88 = 1;
            }
            self->field_a8 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x8c);
            *reinterpret_cast<Unk_Block1<0x1d>*>(self->field_b0) =
                *reinterpret_cast<Unk_Block1<0x1d>*>(p1_->field_94);
            self->field_80 = 1;
        }
    }
    u8 v4 = self->field_50;
    u8 v5 = p1_->field_34;
    if (v4 != 0) {
        if (v5 != 0) {
            *reinterpret_cast<Unk_Block<0x2c>*>(self->field_54) =
                *reinterpret_cast<Unk_Block<0x2c>*>(p1_->field_38);
        } else {
            self->field_50 = 0;
        }
    } else {
        if (v5 != 0) {
            *reinterpret_cast<Unk_Block<0x2c>*>(self->field_54) =
                *reinterpret_cast<Unk_Block<0x2c>*>(p1_->field_38);
            self->field_50 = 1;
        }
    }
    u8 v6 = self->field_18;
    u8 v7 = p1_->field_10;
    if (v6 == 0) {
        if (v7 != 0) {
            *reinterpret_cast<Unk_Block<0x20>*>(self->field_1a) =
                *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_12);
            self->field_18 = 1;
        }
    } else {
        if (v7 != 0) {
            *reinterpret_cast<Unk_Block<0x20>*>(self->field_1a) =
                *reinterpret_cast<Unk_Block<0x20>*>(p1_->field_12);
        } else {
            self->field_18 = 0;
        }
    }
    u8 v8 = self->field_8;
    u8 v9 = p1_->field_0;
    if (v8 != 0) {
        if (v9 != 0) {
            self->field_10 = p1_->field_8;
            return;
        }
        self->field_8 = 0;
        return;
    }
    if (v9 == 0) {
        return;
    }
    self->field_10 = p1_->field_8;
    self->field_8 = 1;
}
