// Scope: common
#include <types.h>
struct Unk_35f4e0_Item;
inline f32 Unk_FromBits(u32 bits) {
    union { u32 bits; f32 value; } u = {bits};
    return u.value;
}
inline f64 Unk_FromBits(u64 bits) {
    union { u64 bits; f64 value; } u = {bits};
    return u.value;
}
extern u64 Unk_24bbc28;

inline s32 Unk_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<s32>(Unk_24bbc28 >> 33);
}
template <typename T>
inline T Unk_RandomIn(const T& low, const T& high) {
    T size = high - low;
    T random = 0;
    if (size != 0)
        random = static_cast<T>(static_cast<f64>(Unk_Random()) / 0x7fffffff * size + 0.5);
    return low + random;
}

inline f32 Unk_RandomIn(const f32& low, const f32& high) {
    f32 size = high - low;
    f32 random = 0.0f;
    if (size != 0.0f)
        random = static_cast<f32>(static_cast<f64>(Unk_Random()) / 0x7fffffff * size);
    return low + random;
}
struct Unk_33f630_Self {
    u32 _0[0xd];
    u16 field_34;
    u8 field_36;
    u8 _37[0x1];
    u8 field_38[0x10];
    f32 field_48;
    f32 field_4c;
    f32 field_50;
    u8 field_54;
    u8 field_55;
};
PKMN_OFFSET_ASSERT(Unk_33f630_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_33f630_Self, field_36, 0x36);
PKMN_OFFSET_ASSERT(Unk_33f630_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33f630_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_33f630_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_33f630_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_33f630_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_33f630_Self, field_55, 0x55);
struct Unk_33f630_Local70 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    bool field_1c;
    u8 _1d[0x3];
    u32 field_20;
    bool field_24;
    u8 _25[0x3];
    u64 field_28;
    void* field_30;
    f32 field_38;
    u8 field_3c;
    u8 _3d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_33f630_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70, field_3c, 0x3c);
struct Unk_33f630_Local70_ {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
    u8 _14[0x8];
    bool field_1c;
    u8 _1d[0x3];
    f32 field_20;
    bool field_24;
    u8 _25[0x3];
    u64 field_28;
    u64 field_30;
    f32 field_38;
    u8 field_3c;
    u8 _3d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_33f630_Local70_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70_, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70_, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70_, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70_, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70_, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70_, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33f630_Local70_, field_3c, 0x3c);
struct Unk_33e810_Result {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19(void*);
};
struct Unk_33f630_Arg1 {
    u64 _0[0x7];
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_33f630_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33f630_Arg1, field_40, 0x40);
Unk_33e810_Result* Unk_33e810(Unk_35f4e0_Item*);
struct Unk_NodeArg19;
void Unk_352440(Unk_NodeArg19*);
extern u64 Unk_24bbc28;

// 0x710033f630
u32 Unk_33f630(void* a0, void* a1) {
    Unk_33f630_Self* self = static_cast<Unk_33f630_Self*>(a0);
    Unk_33f630_Arg1* p1_ = static_cast<Unk_33f630_Arg1*>(a1);
    u16 v0 = self->field_34;
    u64 v1 = p1_->field_40;
    switch (v0) {
    case 0x1e02:
    case 0x1e03: {
        u32 v2 = p1_->field_38;
        Unk_33e810_Result* r0 = Unk_33e810(reinterpret_cast<Unk_35f4e0_Item*>(self));
        if (r0 == nullptr) {
            return 0xf;
        }
        Unk_33f630_Local70_ l0;
        {
            l0.field_1c = false;
            l0.field_20 = 0.0f;
            l0.field_30 = 0;
            l0.field_24 = false;
            l0.field_8 = v1;
            l0.field_10 = v2;
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x14) = 0;
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x18) = 4;
            *reinterpret_cast<bool*>(reinterpret_cast<u8*>(&l0) + 0x21) = false;
            u8 v3 = self->field_54;
            l0.field_3c = v3;
            l0.field_28 = 0;
            f32 v9 = self->field_48 + Unk_RandomIn(self->field_4c, self->field_50);
            if (v3 == 0) {
                l0.field_38 = Unk_FromBits(static_cast<u32>(static_cast<s32>(v9)));
            } else {
                l0.field_38 = v9;
            }
            l0.field_3c = v3 | static_cast<u8>(self->field_55 << 1);
            l0.field_0 = 4;
            r0->vf19(&l0);
        }
        r0->vf3();
        break;
    }
    case 0x1e04:
    case 0x1e05: {
        u32 v11 = p1_->field_38;
        Unk_33f630_Local70 l1;
        l1.field_1c = false;
        l1.field_24 = false;
        l1.field_28 = 0;
        l1.field_20 = 0;
        u8 v12 = self->field_36;
        l1.field_14 = 0;
        l1.field_18 = v12 & 0x1f;
        l1.field_30 = nullptr;
        l1.field_8 = v1;
        l1.field_10 = v11;
        u8 v13 = self->field_54;
        l1.field_3c = v13;
        f32 v19 = self->field_48 + Unk_RandomIn(self->field_4c, self->field_50);
        if (v13 == 0) {
            l1.field_38 = Unk_FromBits(static_cast<u32>(static_cast<s32>(v19)));
        } else {
            l1.field_38 = v19;
        }
        l1.field_3c = v13 | static_cast<u8>(self->field_55 << 1);
        l1.field_0 = 4;
        l1.field_30 = self->field_38;
        Unk_352440(reinterpret_cast<Unk_NodeArg19*>(&l1));
        break;
    }
    }
    return 1;
}
