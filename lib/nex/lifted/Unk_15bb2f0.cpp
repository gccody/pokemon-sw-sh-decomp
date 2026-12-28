// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct String; } }
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_244f090 {
    virtual ~Unk_244f090();
    Unk_244f090(void*, u32, void*);
    Unk_244f090* field_8;
    Unk_244f090* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u32 field_48;
    u32 field_4c;
    u8 field_50[0x8];
    bool field_58;
    u8 _59[0xf];
    void* field_68;
    u64 field_70;
    bool field_78;
    u8 _79[0x1];
    u16 field_7a;
    u32 field_7c;
    u64 field_80;
    u8 _88[0x8];
    bool field_90;
    u8 _91[0xf];
    void* field_a0;
    u64 field_a8;
    u8 _b0[0x8];
    bool field_b8;
    u8 _b9[0xf];
    void* field_c8;
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_244f090, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_244f090, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244f090, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244f090, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_244f090, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244f090, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_244f090, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_244f090, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_244f090, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_244f090, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_244f090, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_244f090, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_244f090, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_244f090, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_244f090, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_244f090, field_7a, 0x7a);
PKMN_OFFSET_ASSERT(Unk_244f090, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_244f090, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_244f090, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_244f090, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_244f090, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_244f090, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_244f090, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_244f090, field_d0, 0xd0);
struct Unk_15bb2f0_Local38_ {
    Unk_15bb2f0_Local38_() {}
    Unk_15bb2f0_Local38_(const Unk_15bb2f0_Local38_&);
    u64 _0[0x1];
};
struct Unk_15bb2f0_Local38__ {
    Unk_15bb2f0_Local38__() {}
    Unk_15bb2f0_Local38__(const Unk_15bb2f0_Local38__&);
    u64 _0[0x1];
};
struct Unk_27f3508_Data {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_27f34e0_Data {
    u64 _0[0x1];
    Unk_244f090* field_8;
    Unk_244f090* field_10;
    Unk_244f090* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27f34e0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f34e0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27f34e0_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27f34e0_Data, field_20, 0x20);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
void Unk_15bc1e0(nn::nex::String*, const char*, u64);
Unk_15bb2f0_Local38__ Unk_15bde80(bool);
Unk_15bb2f0_Local38_ Unk_15be030();
extern u8 Unk_244f0f0;
extern u64 Unk_27f3570;
extern Unk_27f3508_Data Unk_27f3508;
extern Unk_27f34e0_Data Unk_27f34e0;
extern u32 Unk_27f34d8;

// 0x71015bb2f0
Unk_244f090::Unk_244f090(void* a0, u32 a1, void*) {
    field_10 = nullptr;
    field_40 = 0;
    field_8 = nullptr;
    new (reinterpret_cast<u8*>(this) + 0x50) Unk_23a2630;
    void* p0 = field_50;
    field_58 = false;
    field_68 = &field_58;
    field_70 = 0x10;
    Unk_15bc1e0(static_cast<nn::nex::String*>(p0), static_cast<const char*>(a0), static_cast<u64>(-1));
    field_b8 = false;
    new (reinterpret_cast<u8*>(this) + 0x88) Unk_23a2630;
    field_90 = false;
    field_a0 = &field_90;
    field_a8 = 0x10;
    new (reinterpret_cast<u8*>(this) + 0xb0) Unk_23a2630;
    field_c8 = &field_b8;
    field_d0 = 0x10;
    Unk_15bb2f0_Local38_ l2;
    if (Unk_244f0f0 != 0) {
        new (&l2) Unk_15bb2f0_Local38__(Unk_15bde80(0));
    } else {
        new (&l2) Unk_15bb2f0_Local38_(Unk_15be030());
    }
    u64 v0 = *reinterpret_cast<u64*>(&l2);
    Unk_27f3570 = v0;
    field_18 = 0;
    field_20 = 0;
    field_28 = static_cast<u64>(-1);
    field_30 = 0;
    field_7a = 0;
    field_38 = 0;
    field_40 = v0;
    field_80 = 0;
    field_48 = 0;
    field_4c = a1;
    field_78 = false;
    (&Unk_27f3508)->vf2();
    if (Unk_27f34e0.field_8 != Unk_27f34e0.field_18) {
        Unk_27f34e0.field_10->field_8 = this;
        field_10 = Unk_Get(Unk_27f34e0.field_10);
    } else {
        Unk_27f34e0.field_8 = this;
    }
    Unk_27f34e0.field_10 = this;
    ++Unk_27f34e0.field_20;
    u32 v1 = Unk_27f34d8;
    field_7c = v1;
    Unk_27f34d8 = v1 + 1;
    (&Unk_27f3508)->vf4();
}
