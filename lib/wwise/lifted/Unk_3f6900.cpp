// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3f6900_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_3f6900_Self {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    void* field_18;
    u32 field_20;
    u8 _24[0x4];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_3f6900_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3f6900_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3f6900_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3f6900_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3f6900_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3f6900_Self, field_28, 0x28);
struct Unk_3fc160_Arg1;
struct Unk_3fc160_Self {
    u64 _0[0xa];
    Unk_3fc160_Arg1* field_50;
    u8 _58[0x8];
    u32 field_60;
    u8 field_64;
    u8 _65[0x2];
    u8 field_67;
    u8 field_68;
    u8 _69[0x3];
    bool field_6c;
    u8 _6d[0xb];
    u64 field_78;
    u32 field_80;
    f32 field_84;
    u32 field_88;
    u32 field_8c;
    u8 _90[0xc];
    u32 field_9c;
    u8 _a0[0x19];
    u8 field_b9;
};
PKMN_OFFSET_ASSERT(Unk_3fc160_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fc160_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3fc160_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_3fc160_Self, field_67, 0x67);
PKMN_OFFSET_ASSERT(Unk_3fc160_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3fc160_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_3fc160_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3fc160_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_3fc160_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_3fc160_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_3fc160_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_3fc160_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_3fc160_Self, field_b9, 0xb9);
struct Unk_3fc160_Arg1_608 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3(void*);
};
struct Unk_3fc160_Arg1 {
    u64 _0[0xc1];
    Unk_3fc160_Arg1_608* field_608;
};
PKMN_OFFSET_ASSERT(Unk_3fc160_Arg1, field_608, 0x608);
struct Unk_3fc160_Arg4 {
    f32 field_0;
    u32 field_4;
    u32 field_8;
    u8 field_c;
    u8 field_d;
};
PKMN_OFFSET_ASSERT(Unk_3fc160_Arg4, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3fc160_Arg4, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3fc160_Arg4, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3fc160_Arg4, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3fc160_Arg4, field_d, 0xd);
struct Unk_3fdff0_Self {
    u32 _0[0x21];
    f32 field_84;
    u8 _88[0xc];
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_3fdff0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_3fdff0_Self, field_94, 0x94);
u64 Unk_3fc280(void*, void*, u32);
void* Unk_3fa970(void*, void*);
u64 Unk_4001c0(void*, void*, f32);
u64 Unk_401650(void*, void*, f32);

// 0x71003f6900
void Unk_3f6900(void* a0, void* a1) {
    Unk_3f6900_Self* self = static_cast<Unk_3f6900_Self*>(a0);
    Unk_3f6900_Arg1* p1_ = static_cast<Unk_3f6900_Arg1*>(a1);
    if (self->field_0 != nullptr) {
        u32 v0 = self->field_10;
        if (v0 != 0) {
            u64 v1 = 0;
            u32 v2 = v0;
            do {
                u64 v3 = static_cast<u64*>(self->field_0)[v1];
                void* p0 = self->field_0;
                u32 v5;
                if (v3 != 0) {
                    p1_->vf3(v3);
                    static_cast<u64*>(self->field_0)[v1] = 0;
                    u32 v4 = self->field_10;
                    v5 = v4;
                } else {
                    v5 = v2;
                }
                u64 v6 = v1 + 1;
                v1 = v6;
                v2 = v5;
            } while (v1 < static_cast<u64>(v2));
        }
        p1_->vf3(reinterpret_cast<u64>(self->field_0));
    }
    self->field_8 = 0;
    self->field_10 = 0;
    if (self->field_18 != nullptr) {
        u32 v7 = self->field_28;
        if (v7 != 0) {
            u64 v8 = 0;
            u32 v9 = v7;
            do {
                u64 v10 = static_cast<u64*>(self->field_18)[v8];
                void* p1 = self->field_18;
                u32 v12;
                if (v10 != 0) {
                    p1_->vf3(v10);
                    static_cast<u64*>(self->field_18)[v8] = 0;
                    u32 v11 = self->field_28;
                    v12 = v11;
                } else {
                    v12 = v9;
                }
                u64 v13 = v8 + 1;
                v8 = v13;
                v9 = v12;
            } while (v8 < static_cast<u64>(v9));
        }
        p1_->vf3(reinterpret_cast<u64>(self->field_18));
    }
    self->field_20 = 0;
    self->field_28 = 0;
}

// 0x71003fc160
u64 Unk_3fc160(void* a0, void* a1, void* a2, u32 a3, void* a4, void* a5, u32 a6) {
    Unk_3fc160_Self* self = static_cast<Unk_3fc160_Self*>(a0);
    Unk_3fc160_Arg1* p1_ = static_cast<Unk_3fc160_Arg1*>(a1);
    s64* p2_ = static_cast<s64*>(a2);
    Unk_3fc160_Arg4* p4_ = static_cast<Unk_3fc160_Arg4*>(a4);
    self->field_50 = p1_;
    u64 v0;
    if (*p2_ >= 0) {
        self->field_80 = a3;
        u32 r0 = p1_->field_608->vf3(p2_);
        if (r0 - 1 >= a6 || a6 - a6 / r0 * r0 != 0) {
            v0 = 2;
        } else {
            self->field_60 = r0;
            self->field_9c = r0;
            f32 v1 = p4_->field_0;
            self->field_84 = v1 > 1.0f ? v1 : 1.0f;
            self->field_88 = p4_->field_4 / r0 * r0;
            u32 v2 = p4_->field_8;
            s64 v3 = *p2_;
            self->field_8c = v3 < static_cast<s64>(static_cast<u64>(v2)) ? static_cast<u32>(v3) : v2;
            u8 v4 = p4_->field_c;
            self->field_b9 = v4 != 0 ? v4 : 1;
            self->field_64 = p4_->field_d;
            self->field_78 = 0;
            if (*p2_ == 0) {
                self->field_67 = 1;
                self->field_6c = false;
            }
            u64 r1 = Unk_3fc280(self, a5, a6);
            if (static_cast<u32>(r1) == 1) {
                return r1;
            }
            v0 = r1;
        }
    } else {
        v0 = 0x1f;
    }
    self->field_68 = 1;
    self->field_6c = false;
    return v0;
}

// 0x71003fdff0
f32 Unk_3fdff0(void* a0) {
    Unk_3fdff0_Self* self = static_cast<Unk_3fdff0_Self*>(a0);
    return static_cast<f32>(self->field_94) / self->field_84;
}

// 0x7100400180
u64 Unk_400180(void* a0) {
    f32 l0;
    void* r0 = Unk_3fa970(a0, &l0);
    if (r0 == nullptr) {
        return 0;
    }
    return Unk_4001c0(a0, r0, l0);
}

// 0x7100401610
u64 Unk_401610(void* a0) {
    f32 l0;
    void* r0 = Unk_3fa970(a0, &l0);
    if (r0 == nullptr) {
        return 0;
    }
    return Unk_401650(a0, r0, l0);
}
