// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <string.h>

struct Unk_237e7d0;
struct Unk_237e7f8 {
    virtual ~Unk_237e7f8();
    virtual void vf2();
    Unk_237e7f8();
    u64 field_8;
    Unk_237e7d0* field_10;
    Unk_237e7d0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_237e7f8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_237e7f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_237e7f8, field_18, 0x18);
struct Unk_237e7d0 : Unk_237e7f8 {
    ~Unk_237e7d0();
    Unk_237e7d0();
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x20];
    u32 field_5c;
    u64 field_60;
    u64 field_68;
    u32 field_70;
    u8 field_74[0x10];
    u32 field_84;
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_237e7d0, field_88, 0x88);
struct Unk_24bbb98_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_237e7d0* field_8;
    Unk_237e7d0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bbb98_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bbb98_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bbb98_Data, field_10, 0x10);
struct Unk_32bcf0_Self_8;
struct Unk_32bcf0_Self {
    u64 _0[0x1];
    Unk_32bcf0_Self_8* field_8;
    u8 _10[0x2c];
    f32 field_3c;
    f32 field_40;
    f32 field_44;
    u32 field_48;
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    u32 field_58;
    u32 field_5c;
    u32 field_60;
    u32 field_64;
    u32 field_68;
    u32 field_6c;
    u32 field_70;
    u32 field_74;
};
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self, field_74, 0x74);
struct Unk_32bcf0_Self_8_38_0;
struct Unk_32bcf0_Self_8 {
    u64 _0[0x7];
    Unk_32bcf0_Self_8_38_0** field_38;
    u32 field_40;
    u8 _44[0x4];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8, field_48, 0x48);
struct Unk_32bcf0_Self_8_38_0_20;
struct Unk_32bcf0_Self_8_38_0 {
    u64 _0[0x4];
    Unk_32bcf0_Self_8_38_0_20* field_20;
    u8 _28[0x10];
    u16 field_38;
};
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0, field_38, 0x38);
struct Unk_32bcf0_Self_8_38_0_20 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0_20, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0_20, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0_20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_32bcf0_Self_8_38_0_20, field_14, 0x14);
struct Unk_32bda0_Self_8;
struct Unk_32bda0_Self {
    u64 _0[0x1];
    Unk_32bda0_Self_8* field_8;
    u8 _10[0x2c];
    f32 field_3c;
    f32 field_40;
    f32 field_44;
    u32 field_48;
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    u32 field_58;
    u32 field_5c;
    u32 field_60;
    u32 field_64;
    u32 field_68;
    u32 field_6c;
    u32 field_70;
    u32 field_74;
};
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_32bda0_Self, field_74, 0x74);
struct Unk_32bda0_Self_8 {
    u64 _0[0x9];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_32bda0_Self_8, field_48, 0x48);
struct Unk_32bda0_Arg1 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_32bda0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_32bda0_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_32bda0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_32bda0_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_32bda0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_32bda0_Arg1, field_14, 0x14);
template <class T0> struct Unk_Registered { static Unk_24bbb98_Data s_list; };
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_3e7ef0(void*, u64);
extern u8 Unk_24bbb80;
inline Unk_237e7f8::Unk_237e7f8() {
    field_8 = 0;
    Unk_24bbb98_Data* p0 = const_cast<Unk_24bbb98_Data*>(&Unk_Registered<Unk_237e7f8>::s_list);
    Unk_237e7d0* p1 = Unk_Registered<Unk_237e7f8>::s_list.field_8;
    field_10 = nullptr;
    field_18 = p1;
    *(Unk_Registered<Unk_237e7f8>::s_list.field_10 != nullptr ? &p1->field_10 : &Unk_Registered<Unk_237e7f8>::s_list.field_10) = static_cast<Unk_237e7d0*>(this);
    Unk_Registered<Unk_237e7f8>::s_list.field_8 = static_cast<Unk_237e7d0*>(this);
    ++Unk_Registered<Unk_237e7f8>::s_list.field_0;
}

// 0x710032bc50
Unk_237e7d0::Unk_237e7d0() : Unk_237e7f8() {
    field_28 = 0;
    field_30 = 0;
    field_38 = 0;
    field_20 = 0;
    field_84 = 0x3f800000;
    field_88 = 1;
    field_60 = 0;
    field_68 = 0x3f800000;
    field_70 = 0x3f800000;
    memset(field_74, 0, 0x10);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x3c) = 0x3f800000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x44) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x4c) = 0x3f800000;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x54) = 0;
    field_5c = 0x3f800000;
}

// 0x710032bcf0
bool Unk_32bcf0(void* a0) {
    Unk_32bcf0_Self* self = static_cast<Unk_32bcf0_Self*>(a0);
    Unk_32bcf0_Self_8* p0 = self->field_8;
    if (p0->field_40 == 0) {
        return true;
    }
    Unk_32bcf0_Self_8_38_0* p1 = *p0->field_38;
    if (p1 == nullptr) {
        return true;
    }
    if (p1->field_38 == 0) {
        return true;
    }
    Unk_32bcf0_Self_8_38_0_20* p2 = p1->field_20;
    memcpy(&self->field_60, reinterpret_cast<const void*>(p2), 0x24);
    f32 v0 = p2->field_10;
    f32 v1 = p2->field_14;
    f32 v2 = p2->field_0;
    f32 v3 = p2->field_4;
    f32 v4 = p2->field_8;
    f32 v5 = p2->field_c;
    self->field_3c = v4 * v0 - v3 * v1;
    self->field_48 = self->field_6c;
    self->field_4c = self->field_70;
    self->field_40 = v2 * v1 - v5 * v4;
    self->field_44 = v5 * v3 - v2 * v0;
    self->field_50 = self->field_74;
    self->field_54 = self->field_60;
    self->field_58 = self->field_64;
    self->field_5c = self->field_68;
    void* p3 = &Unk_24bbb80;
    Unk_3e7ef0(p3, p0->field_48);
    return true;
}

// 0x710032bda0
bool Unk_32bda0(void* a0, void* a1) {
    Unk_32bda0_Self* self = static_cast<Unk_32bda0_Self*>(a0);
    Unk_32bda0_Arg1* p1_ = static_cast<Unk_32bda0_Arg1*>(a1);
    void* p0 = &self->field_60;
    memcpy(p0, reinterpret_cast<const void*>(p1_), 0x24);
    f32 v0 = p1_->field_10;
    f32 v1 = p1_->field_14;
    f32 v2 = p1_->field_0;
    f32 v3 = p1_->field_4;
    f32 v4 = p1_->field_8;
    f32 v5 = p1_->field_c;
    self->field_48 = self->field_6c;
    self->field_4c = self->field_70;
    self->field_58 = self->field_64;
    self->field_5c = self->field_68;
    self->field_3c = v4 * v0 - v3 * v1;
    self->field_40 = v2 * v1 - v5 * v4;
    self->field_44 = v5 * v3 - v2 * v0;
    self->field_50 = self->field_74;
    self->field_54 = self->field_60;
    void* p1 = &Unk_24bbb80;
    Unk_3e7ef0(p1, self->field_8->field_48);
    return true;
}
