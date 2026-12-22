// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3f78c0_Self {
    u32 _0[0x3];
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    f32 field_1c;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    u32 field_2c;
    f32 field_30;
    f32 field_34;
    f32 field_38;
    f32 field_3c;
    f32 field_40;
    f32 field_44;
    bool field_48;
    bool field_49;
};
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3f78c0_Self, field_49, 0x49);
struct Unk_3f78c0_S0 {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3f78c0_S0, field_8, 0x8);
struct Unk_24df328_Data_0 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_24df328_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df328_Data_0, field_10, 0x10);
struct Unk_2385a40 {
    virtual ~Unk_2385a40();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    Unk_2385a40() {}
};
struct Unk_401650_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u64 vf5(void*, void*, void*, u32);
    virtual void vf6(u64, u32, u32);
    u8 _8[0x5c];
    u8 field_64;
    u8 _65[0x1];
    bool field_66;
};
PKMN_OFFSET_ASSERT(Unk_401650_Arg1, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_401650_Arg1, field_66, 0x66);
struct Unk_401650_Local50 {
    f32 field_0;
    u8 field_4;
    u8 _5[0x7];
};
PKMN_OFFSET_ASSERT(Unk_401650_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_401650_Local50, field_4, 0x4);
struct Unk_401650_Self {
    u64 _0[0xc1];
    void* field_608;
};
PKMN_OFFSET_ASSERT(Unk_401650_Self, field_608, 0x608);
struct Unk_401650_Local40_0 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_401650_Local40_0, field_8, 0x8);
extern "C" float powf(float, float);
bool Unk_3044e0(void*);
u32 Unk_305450(void*, u32, u32, u32, u32);
Unk_24df328_Data_0* Unk_3045e0(s32, u64);
void Unk_305660(s32);
extern Unk_24df328_Data_0* Unk_24df328;
extern u32 Unk_2385a38;
extern bool Unk_24df358 __attribute__((visibility("hidden")));
u32 Unk_3fb2c0(void*);
u32 Unk_403820(void*, void*, u64, u64, bool);
void Unk_4036e0(void*, u32);

// 0x71003f78c0
u32 Unk_3f78c0(void* a0, s16 a1, void* a2) {
    Unk_3f78c0_Self* self = static_cast<Unk_3f78c0_Self*>(a0);
    f32* p2_ = static_cast<f32*>(a2);
    u32 v0 = a1;
    switch (v0) {
    case 0:
        self->field_49 = *p2_ != 0.0f;
        break;
    case 2: {
        f32 v1 = *p2_;
        f32 v2;
        if (!(v1 >= -96.0f)) {
            v2 = -4.8f;
        } else {
            v2 = (v1 < 24.0f ? v1 : 24.0f) * 0.05f;
        }
        self->field_3c = powf(1e+01f, v2);
        break;
    }
    case 4: {
        f32 v3 = *p2_;
        self->field_44 = (v3 < 1e+02f ? v3 : 1e+02f) > -1e+02f ? (v3 < 1e+02f ? v3 : 1e+02f) : -1e+02f;
        break;
    }
    case 9:
        self->field_24 = *p2_;
        break;
    case 0xb: {
        f32 v4 = *p2_;
        f32 v5;
        if (!(v4 >= -48.0f)) {
            v5 = -2.4f;
        } else {
            v5 = (v4 < 0.0f ? v4 : 0.0f) * 0.05f;
        }
        self->field_10 = powf(1e+01f, v5);
        break;
    }
    case 0xc: {
        f32 v6 = *p2_;
        f32 v7;
        if (!(v6 >= -48.0f)) {
            v7 = -2.4f;
        } else {
            v7 = (v6 < 0.0f ? v6 : 0.0f) * 0.05f;
        }
        self->field_14 = powf(1e+01f, v7);
        break;
    }
    case 0xe:
        self->field_18 = *p2_;
        break;
    case 0xf: {
        f32 v8 = *p2_;
        f32 v9;
        if (!(v8 >= -48.0f)) {
            v9 = -2.4f;
        } else {
            v9 = (v8 < 0.0f ? v8 : 0.0f) * 0.05f;
        }
        self->field_1c = powf(1e+01f, v9);
        break;
    }
    case 0x10: {
        f32 v10 = *p2_;
        f32 v11;
        if (!(v10 >= -48.0f)) {
            v11 = -2.4f;
        } else {
            v11 = (v10 < 0.0f ? v10 : 0.0f) * 0.05f;
        }
        self->field_20 = powf(1e+01f, v11);
        break;
    }
    default:
        return 0x1f;
    case 1:
        self->field_48 = *p2_ != 0.0f;
        break;
    case 3: {
        f32 v12 = *p2_;
        f32 v13;
        if (!(v12 >= -96.0f)) {
            v13 = -4.8f;
        } else {
            v13 = (v12 < 24.0f ? v12 : 24.0f) * 0.05f;
        }
        self->field_40 = powf(1e+01f, v13);
        break;
    }
    case 5:
        self->field_2c = static_cast<u32>(*p2_);
        break;
    case 6: {
        f32 v14 = *p2_;
        self->field_30 = (v14 < 24.0f ? v14 : 24.0f) > -24.0f ? (v14 < 24.0f ? v14 : 24.0f) : -24.0f;
        break;
    }
    case 7:
        self->field_34 = *p2_;
        break;
    case 8:
        self->field_38 = *p2_;
        break;
    case 0xa:
        self->field_c = *p2_;
        break;
    case 0xd:
        self->field_28 = *p2_;
        break;
    }
    Unk_3f78c0_S0* p0 = reinterpret_cast<Unk_3f78c0_S0*>(reinterpret_cast<u8*>(self) + static_cast<u64>(v0 >> 3));
    p0->field_8 = 1 << (v0 & 7) | p0->field_8;
    return 1;
}

// 0x71003f7e40
Unk_24df328_Data_0* Unk_3f7e40(u64 a0) {
    if (!Unk_3044e0(reinterpret_cast<void*>(a0))) {
        return nullptr;
    }
    if (Unk_24df328 != nullptr) {
        return Unk_24df328;
    }
    u32 v0 = Unk_2385a38;
    Unk_24df358 = false;
    u32 v1;
    if (v0 == static_cast<u32>(-1)) {
        u32 r0 = Unk_305450(nullptr, *reinterpret_cast<u32*>(a0), 0x20, 1, 0);
        Unk_2385a38 = r0;
        if (r0 == static_cast<u32>(-1)) {
            return nullptr;
        }
        v1 = r0;
    } else {
        v1 = v0;
    }
    Unk_24df328_Data_0* r1 = Unk_3045e0(v1, 0x18);
    if (r1 != nullptr) {
        r1->field_10 = 0;
        new (r1) Unk_2385a40;
        r1->field_8 = 0;
        Unk_24df328 = r1;
        return r1;
    }
    Unk_305660(Unk_2385a38);
    return Unk_24df328;
}

// 0x7100401650
void Unk_401650(void* a0, void* a1, f32 a2) {
    Unk_401650_Self* self = static_cast<Unk_401650_Self*>(a0);
    Unk_401650_Arg1* p1_ = static_cast<Unk_401650_Arg1*>(a1);
    if (Unk_3fb2c0(p1_) == 1) {
        u64 l0;
        Unk_401650_Local40_0* l1;
        u8 l2;
        u64 r0 = p1_->vf5(&l0, &l1, &l2, 0);
        if (r0 != 0) {
            Unk_401650_Local40_0* p0 = l1;
            if (p0 != nullptr) {
                Unk_401650_Local50 l3;
                l3.field_4 = p1_->field_64;
                l3.field_0 = a2;
                u32 r1 = Unk_403820(p0, self->field_608, l0, reinterpret_cast<u64>(&l3), p1_->field_66);
                if (r1 == 1) {
                    return;
                }
                Unk_4036e0(p0->field_8, r1);
                return;
            }
            if (l2 != 0) {
                return;
            }
            p1_->vf6(r0, 1, 0);
            return;
        }
        p1_->vf6(0, 0x35, 0);
        return;
    }
    p1_->vf3();
}
