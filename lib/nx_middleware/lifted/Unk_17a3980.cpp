// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787610_Info;
struct Unk_1791080_Device;
struct Unk_17b8a10_Info;
namespace nn { namespace ui2d { struct RenderTargetTextureInfo; } }
struct Unk_17ab140_Vector2 {
    f32 field_0;
    f32 field_4;
};
struct Unk_17a3980_Local90 {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    s32 field_14;
    s32 field_18;
    u8 _1c[0x4];
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_17a3980_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17a3980_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17a3980_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17a3980_Local90, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_17a3980_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a3980_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a3980_Local90, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17a3980_Local90, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17a3980_Local90, field_38, 0x38);
struct nn::ui2d::RenderTargetTextureInfo {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    void Unk_17b8a10(const Unk_1791080_Device*, u64, const Unk_17b8a10_Info*, s32);
    u8 _8[0xcc];
    u32 field_d4;
};
PKMN_OFFSET_ASSERT(nn::ui2d::RenderTargetTextureInfo, field_d4, 0xd4);
struct Unk_17a3980_Self_30;
struct Unk_17a3980_Self {
    u64 _0[0x1];
    nn::ui2d::RenderTargetTextureInfo* field_8;
    u8 _10[0x8];
    nn::ui2d::RenderTargetTextureInfo* field_18;
    f32 field_20;
    u8 _24[0xc];
    Unk_17a3980_Self_30* field_30;
    u8 _38[0x4];
    u32 field_3c;
    u8 _40[0x10];
    u16 field_50;
};
PKMN_OFFSET_ASSERT(Unk_17a3980_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17a3980_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17a3980_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a3980_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17a3980_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_17a3980_Self, field_50, 0x50);
struct Unk_17a3980_Self_30 {
    u64 _0[0xa];
    f32 field_50;
    f32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_17a3980_Self_30, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17a3980_Self_30, field_54, 0x54);
struct Unk_17b7200_Self {
    u32 _0[0x17];
    union { u8 field_5c; struct { u8 : 4, field_5c_4 : 1, : 3; }; };
    u8 _5d[0x7b];
    u16* field_d8;
    u8 _e0[0x10];
    u64 field_f0;
    u8 _f8[0x18];
    u16 field_110;
    u16 field_112;
    u16 field_114;
};
PKMN_OFFSET_ASSERT(Unk_17b7200_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_17b7200_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_17b7200_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_17b7200_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_17b7200_Self, field_112, 0x112);
PKMN_OFFSET_ASSERT(Unk_17b7200_Self, field_114, 0x114);
struct Unk_17b7200_Arg1 {
    u16 field_0;
    u8 field_2[0x8];
};
PKMN_OFFSET_ASSERT(Unk_17b7200_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b7200_Arg1, field_2, 0x2);
struct Unk_17bcb90_Local30 {
    f32 field_0;
    f32 field_4;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17bcb90_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17bcb90_Local30, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_17bcb90_Local30, field_8, 0x8);
struct Unk_17bcb90_Self {
    u64 _0[0xa];
    f32 field_50;
    f32 field_54;
    u8 field_58;
    u8 _59[0x1];
    u8 field_5a;
    u8 _5b[0x81];
    u16 field_dc;
    u16 field_de;
    u8 _e0[0x29];
    s8 field_109;
    u8 _10a[0x6];
    void* field_110;
};
PKMN_OFFSET_ASSERT(Unk_17bcb90_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17bcb90_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_17bcb90_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17bcb90_Self, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_17bcb90_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_17bcb90_Self, field_de, 0xde);
PKMN_OFFSET_ASSERT(Unk_17bcb90_Self, field_109, 0x109);
PKMN_OFFSET_ASSERT(Unk_17bcb90_Self, field_110, 0x110);
struct Unk_17bcb90_Local38 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_17bcb90_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17bcb90_Local38, field_4, 0x4);
void Unk_1787610(Unk_1787610_Info*);
extern "C" void* memcpy(void*, const void*, unsigned long);
Unk_17ab140_Vector2 Unk_17ab140(void*);
struct Unk_17bd080_Window;
struct Unk_17bd080_Vec2;
struct Unk_17bd080_Part;
struct Unk_17bd080_Frame;
struct Unk_17a7450_arg1;
void Unk_17bea00(Unk_17bd080_Window*, Unk_17a7450_arg1*, const Unk_17bd080_Vec2*, Unk_17bd080_Part*, const Unk_17bd080_Frame*, u32);
void Unk_17bee30(Unk_17bd080_Window*, Unk_17a7450_arg1*, const Unk_17bd080_Vec2*, Unk_17bd080_Part*, const Unk_17bd080_Frame*, u32);

// 0x71017a3980
bool Unk_17a3980(void* a0, void* a1, u64 a2, u32 a3) {
    Unk_17a3980_Self* self = static_cast<Unk_17a3980_Self*>(a0);
    Unk_17a3980_Self_30* p0 = self->field_30;
    f32 v0 = p0->field_50;
    f32 v1 = p0->field_54;
    s32 v2 = static_cast<s32>(v1);
    s32 v3 = static_cast<s32>(v0);
    Unk_17a3980_Local90 l0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x10) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x18) = 0;
    l0.field_20 = 0;
    l0.field_28 = 0;
    l0.field_30 = 0;
    l0.field_38 = 0;
    s32 v4 = v3 > 1 ? v3 : 1;
    s32 v5 = v2 > 1 ? v2 : 1;
    Unk_1787610(reinterpret_cast<Unk_1787610_Info*>(&l0));
    l0.field_14 = v4;
    l0.field_18 = v5;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0xc) = self->field_3c;
    l0.field_10 = 0xa0;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x1) = 2;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x6) = 1;
    if (!self->field_18->vf6()) {
        self->field_18->Unk_17b8a10(static_cast<const Unk_1791080_Device*>(a1), a2, reinterpret_cast<const Unk_17b8a10_Info*>(&l0), a3);
    }
    f32 v6 = self->field_20;
    s32 v7 = static_cast<s32>(v0 * v6);
    s32 v8 = static_cast<s32>(v1 * v6);
    s32 v9 = v7 > 1 ? v7 : 1;
    s32 v10 = v8 > 1 ? v8 : 1;
    l0.field_14 = v9;
    l0.field_18 = v10;
    if (!self->field_8->vf6()) {
        self->field_8->Unk_17b8a10(static_cast<const Unk_1791080_Device*>(a1), a2, reinterpret_cast<const Unk_17b8a10_Info*>(&l0), a3);
    }
    if (self->field_18->field_d4 != 0) {
        return true;
    }
    if (self->field_8->field_d4 != 0) {
        return true;
    }
    self->field_50 |= 4;
    return true;
}

// 0x71017b7200
s32 Unk_17b7200(void* a0, void* a1, u16 a2) {
    Unk_17b7200_Self* self = static_cast<Unk_17b7200_Self*>(a0);
    Unk_17b7200_Arg1* p1_ = static_cast<Unk_17b7200_Arg1*>(a1);
    u64 v1;
    if (p1_->field_0 != 0) {
        u64 v0 = 0;
        for (;;) {
            if (reinterpret_cast<u16*>(p1_->field_2)[v0] == 0) {
                break;
            }
            v0 = v0 + 1;
        }
        v1 = v0 + 1;
    } else {
        v1 = 0;
    }
    if (self->field_f0 != 0) {
        u16* p0 = self->field_d8;
        if (p0 != nullptr) {
            u16 v2 = self->field_110;
            u32 v3 = static_cast<u16>(v2 == 0 ? 0 : v2 - 1);
            u32 v4 = a2;
            if (v3 <= v4) {
                return 0;
            }
            u32 v5 = static_cast<s32>(v3 - v4) < static_cast<s32>(static_cast<u32>(v1)) ? v3 - v4 : static_cast<u32>(v1);
            memcpy(reinterpret_cast<u8*>(p0) + (static_cast<u64>(a2) << 1), reinterpret_cast<const void*>(p1_), static_cast<s64>(static_cast<s32>(v5)) << 1);
            u16* p1 = self->field_d8;
            u32 v6 = *p1 == 0 ? 0 : v5 + a2;
            self->field_112 = v6;
            p1[static_cast<u16>(static_cast<u64>(v6))] = 0;
            self->field_114 |= 4;
            self->field_5c_4 = false;
            return v5;
        }
    }
    return 0;
}

// 0x71017bcb90
void Unk_17bcb90(void* a0, void* a1) {
    Unk_17bcb90_Self* self = static_cast<Unk_17bcb90_Self*>(a0);
    f32 v0 = static_cast<f32>(self->field_dc);
    Unk_17bcb90_Local30 l0;
    l0.field_4 = v0;
    f32 v1 = self->field_50;
    l0.field_8 = 0;
    l0.field_0 = v1 - v0;
    self->field_54 = static_cast<f32>(self->field_de);
    self->field_58 |= 0x10;
    Unk_17ab140_Vector2 r0 = Unk_17ab140(self);
    Unk_17bcb90_Local38 l1;
    l1.field_0 = r0.field_0;
    l1.field_4 = r0.field_4;
    s8 v2 = self->field_109;
    switch (v2) {
    case 1:
        Unk_17bea00(reinterpret_cast<Unk_17bd080_Window*>(self), static_cast<Unk_17a7450_arg1*>(a1), reinterpret_cast<const Unk_17bd080_Vec2*>(&l1), reinterpret_cast<Unk_17bd080_Part*>(self->field_110), reinterpret_cast<const Unk_17bd080_Frame*>(&l0), self->field_5a);
        return;
    default:
        return;
    case 2:
        Unk_17bee30(reinterpret_cast<Unk_17bd080_Window*>(self), static_cast<Unk_17a7450_arg1*>(a1), reinterpret_cast<const Unk_17bd080_Vec2*>(&l1), reinterpret_cast<Unk_17bd080_Part*>(self->field_110), reinterpret_cast<const Unk_17bd080_Frame*>(&l0), self->field_5a);
        return;
    }
}
