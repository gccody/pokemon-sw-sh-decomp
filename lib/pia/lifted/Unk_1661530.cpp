// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a7a50;
struct Unk_16a7ea0;
struct Unk_1661530_Self {
    u64 _0[0xe];
    u64 field_70;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_1661530_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1661530_Self, field_78, 0x78);
struct Unk_1661bf0_Self {
    u64 _0[0x6];
    u8 field_30[0x180];
    u32 field_1b0;
    u8 _1b4[0x4];
    u32 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_1661bf0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1661bf0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1661bf0_Self, field_1b8, 0x1b8);
struct Unk_1674ee0_Arg1 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1674ee0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1674ee0_Arg1, field_1, 0x1);
struct Unk_1674ee0_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1674ee0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1674ee0_Self, field_c, 0xc);
struct Unk_167b990_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x20];
    u8 field_2c[0x180];
    u32 field_1ac;
};
PKMN_OFFSET_ASSERT(Unk_167b990_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_167b990_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_167b990_Self, field_1ac, 0x1ac);
struct Unk_167bfd0_Self {
    u8 _0[0xa5];
    u8 field_a5[0x183];
    u32 field_228;
    u8 _22c[0x4];
    u8 field_230;
};
PKMN_OFFSET_ASSERT(Unk_167bfd0_Self, field_a5, 0xa5);
PKMN_OFFSET_ASSERT(Unk_167bfd0_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_167bfd0_Self, field_230, 0x230);
extern "C" void* memcpy(void*, const void*, unsigned long);
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
u8 Unk_16a7a50_get(const Unk_16a7a50*);
bool Unk_16a5480(void*, u32);
extern void* Unk_27fb2d8;
extern "C" void* memset(void*, int, unsigned long);

// 0x7101661530
nn::pia::Unk_165e060 Unk_1661530(void* a0, u64 a1, u32 a2) {
    Unk_1661530_Self* self = static_cast<Unk_1661530_Self*>(a0);
    if (a1 == 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if ((a1 & 3) != 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a2 >> 3 <= 0x37e) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_70 != 0) {
        return nn::pia::Unk_165e060Value<0x10c02>();
    }
    self->field_70 = a1;
    self->field_78 = a2;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101661bf0
nn::pia::Unk_165e060 Unk_1661bf0(void* a0, void* a1, u32 a2) {
    Unk_1661bf0_Self* self = static_cast<Unk_1661bf0_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a2 >= 0x181) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    memcpy(self->field_30, static_cast<const void*>(a1), static_cast<u64>(a2));
    self->field_1b0 = a2;
    self->field_1b8 |= 0x100;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710166d430
u32 Unk_166d430() {
    u8 r0 = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    u32 v0 = r0;
    if (v0 <= 0x1f && v0 == Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8))) {
        u32 v1;
        if (static_cast<bool>(r0)) {
            if (Unk_16a5480(Unk_27fb2d8, 0)) {
                return 0;
            }
            v1 = r0;
        } else {
            v1 = 0;
        }
        u32 v2;
        if (v1 != 1) {
            if (Unk_16a5480(Unk_27fb2d8, 1)) {
                return 1;
            }
            v2 = r0;
        }
        u32 v3;
        if (v2 != 2) {
            if (Unk_16a5480(Unk_27fb2d8, 2)) {
                return 2;
            }
            v3 = r0;
        }
        u32 v4;
        if (v3 != 3) {
            if (Unk_16a5480(Unk_27fb2d8, 3)) {
                return 3;
            }
            v4 = r0;
        }
        u32 v5;
        if (v4 != 4) {
            if (Unk_16a5480(Unk_27fb2d8, 4)) {
                return 4;
            }
            v5 = r0;
        }
        u32 v6;
        if (v5 != 5) {
            if (Unk_16a5480(Unk_27fb2d8, 5)) {
                return 5;
            }
            v6 = r0;
        }
        u32 v7;
        if (v6 != 6) {
            if (Unk_16a5480(Unk_27fb2d8, 6)) {
                return 6;
            }
            v7 = r0;
        }
        u32 v8;
        if (v7 != 7) {
            if (Unk_16a5480(Unk_27fb2d8, 7)) {
                return 7;
            }
            v8 = r0;
        }
        u32 v9;
        if (v8 != 8) {
            if (Unk_16a5480(Unk_27fb2d8, 8)) {
                return 8;
            }
            v9 = r0;
        }
        u32 v10;
        if (v9 != 9) {
            if (Unk_16a5480(Unk_27fb2d8, 9)) {
                return 9;
            }
            v10 = r0;
        }
        u32 v11;
        if (v10 != 0xa) {
            if (Unk_16a5480(Unk_27fb2d8, 0xa)) {
                return 0xa;
            }
            v11 = r0;
        }
        u32 v12;
        if (v11 != 0xb) {
            if (Unk_16a5480(Unk_27fb2d8, 0xb)) {
                return 0xb;
            }
            v12 = r0;
        }
        u32 v13;
        if (v12 != 0xc) {
            if (Unk_16a5480(Unk_27fb2d8, 0xc)) {
                return 0xc;
            }
            v13 = r0;
        }
        u32 v14;
        if (v13 != 0xd) {
            if (Unk_16a5480(Unk_27fb2d8, 0xd)) {
                return 0xd;
            }
            v14 = r0;
        }
        u32 v15;
        if (v14 != 0xe) {
            if (Unk_16a5480(Unk_27fb2d8, 0xe)) {
                return 0xe;
            }
            v15 = r0;
        }
        u32 v16;
        if (v15 != 0xf) {
            if (Unk_16a5480(Unk_27fb2d8, 0xf)) {
                return 0xf;
            }
            v16 = r0;
        }
        u32 v17;
        if (v16 != 0x10) {
            if (Unk_16a5480(Unk_27fb2d8, 0x10)) {
                return 0x10;
            }
            v17 = r0;
        }
        u32 v18;
        if (v17 != 0x11) {
            if (Unk_16a5480(Unk_27fb2d8, 0x11)) {
                return 0x11;
            }
            v18 = r0;
        }
        u32 v19;
        if (v18 != 0x12) {
            if (Unk_16a5480(Unk_27fb2d8, 0x12)) {
                return 0x12;
            }
            v19 = r0;
        }
        u32 v20;
        if (v19 != 0x13) {
            if (Unk_16a5480(Unk_27fb2d8, 0x13)) {
                return 0x13;
            }
            v20 = r0;
        }
        u32 v21;
        if (v20 != 0x14) {
            if (Unk_16a5480(Unk_27fb2d8, 0x14)) {
                return 0x14;
            }
            v21 = r0;
        }
        u32 v22;
        if (v21 != 0x15) {
            if (Unk_16a5480(Unk_27fb2d8, 0x15)) {
                return 0x15;
            }
            v22 = r0;
        }
        u32 v23;
        if (v22 != 0x16) {
            if (Unk_16a5480(Unk_27fb2d8, 0x16)) {
                return 0x16;
            }
            v23 = r0;
        }
        u32 v24;
        if (v23 != 0x17) {
            if (Unk_16a5480(Unk_27fb2d8, 0x17)) {
                return 0x17;
            }
            v24 = r0;
        }
        u32 v25;
        if (v24 != 0x18) {
            if (Unk_16a5480(Unk_27fb2d8, 0x18)) {
                return 0x18;
            }
            v25 = r0;
        }
        u32 v26;
        if (v25 != 0x19) {
            if (Unk_16a5480(Unk_27fb2d8, 0x19)) {
                return 0x19;
            }
            v26 = r0;
        }
        u32 v27;
        if (v26 != 0x1a) {
            if (Unk_16a5480(Unk_27fb2d8, 0x1a)) {
                return 0x1a;
            }
            v27 = r0;
        }
        u32 v28;
        if (v27 != 0x1b) {
            if (Unk_16a5480(Unk_27fb2d8, 0x1b)) {
                return 0x1b;
            }
            v28 = r0;
        }
        u32 v29;
        if (v28 != 0x1c) {
            if (Unk_16a5480(Unk_27fb2d8, 0x1c)) {
                return 0x1c;
            }
            v29 = r0;
        }
        u32 v30;
        if (v29 != 0x1d) {
            if (Unk_16a5480(Unk_27fb2d8, 0x1d)) {
                return 0x1d;
            }
            v30 = r0;
        }
        u32 v31;
        if (v30 != 0x1e) {
            if (Unk_16a5480(Unk_27fb2d8, 0x1e)) {
                return 0x1e;
            }
            v31 = r0;
        }
        if (v31 != 0x1f && Unk_16a5480(Unk_27fb2d8, 0x1f)) {
            return 0x1f;
        }
    }
    return 0xfd;
}

// 0x7101674ee0
nn::pia::Unk_165e060 Unk_1674ee0(void* a0, void* a1, void* a2, u32 a3) {
    Unk_1674ee0_Self* self = static_cast<Unk_1674ee0_Self*>(a0);
    Unk_1674ee0_Arg1* p1_ = static_cast<Unk_1674ee0_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (p2_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a3 <= 0xb) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    void* p0 = p1_->field_1;
    p1_->field_0 = self->field_8;
    memcpy(p0, reinterpret_cast<const void*>(self->field_c), 0xb);
    *p2_ = 0xc;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101678320
nn::pia::Unk_165e060 Unk_1678320(u64 a0, u8 a1, void* a2) {
    u32* p2_ = static_cast<u32*>(a2);
    if (p2_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a1 >= 6) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    *p2_ = reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x20)[a1];
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710167b990
nn::pia::Unk_165e060 Unk_167b990(void* a0, void* a1, u32 a2) {
    Unk_167b990_Self* self = static_cast<Unk_167b990_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a2 >= 0x181) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    memset(self->field_2c, 0, 0x180);
    memcpy(self->field_2c, static_cast<const void*>(a1), static_cast<u64>(a2));
    self->field_1ac = a2;
    self->field_8 |= 2;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710167bfd0
nn::pia::Unk_165e060 Unk_167bfd0(void* a0, void* a1, u32 a2) {
    Unk_167bfd0_Self* self = static_cast<Unk_167bfd0_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a2 >= 0x169) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    memcpy(self->field_a5, static_cast<const void*>(a1), static_cast<u64>(a2));
    self->field_228 = a2;
    self->field_230 = 1;
    return nn::pia::Unk_165e060Value<0>();
}
