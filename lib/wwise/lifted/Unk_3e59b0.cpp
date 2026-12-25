// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3e4760_Object;
struct Unk_3e59b0_Self;
struct Unk_24df1b8_Data_8 {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2(u64);
    Unk_3e59b0_Self* field_8;
    Unk_24df1b8_Data_8* field_10;
    Unk_24df1b8_Data_8* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u8 _60[0x4];
    u32 field_64;
    u16 field_68;
    u8 _6a[0x6];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data_8, field_90, 0x90);
struct Unk_24df1b8_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_24df1b8_Data_8* field_8;
    Unk_24df1b8_Data_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df1b8_Data, field_10, 0x10);
struct Unk_3e59b0_Self_38 {
    u64 _0[0x6];
    Unk_24df1b8_Data_8* field_30;
};
PKMN_OFFSET_ASSERT(Unk_3e59b0_Self_38, field_30, 0x30);
struct Unk_3e59b0_Self {
    u64 _0[0x5];
    u8 field_28[0x10];
    Unk_3e59b0_Self_38* field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_3e59b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3e59b0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3e59b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3e59b0_Self, field_48, 0x48);
struct Unk_23858a0 {
    virtual ~Unk_23858a0();
    virtual void vf2();
    Unk_23858a0() {}
};
struct Unk_2385968 {
    virtual ~Unk_2385968();
    virtual void vf2();
    Unk_2385968() {}
};
struct Unk_3e6ea0_Array { bool Unk_Resize(u32 size); };
Unk_24df1b8_Data_8* Unk_3045e0(s32, u64);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
template <class T0> struct Unk_Registered { static Unk_24df1b8_Data s_list; };

// 0x71003e59b0
Unk_24df1b8_Data_8* Unk_3e59b0(Unk_3e4760_Object* a0) {
    Unk_3e59b0_Self* self = reinterpret_cast<Unk_3e59b0_Self*>(a0);
    u32 v0 = self->field_40;
    if (v0 <= 6 && !reinterpret_cast<Unk_3e6ea0_Array*>(self->field_28)->Unk_Resize(7)) {
        return nullptr;
    }
    if (self->field_38->field_30 == nullptr) {
        Unk_24df1b8_Data_8* r0 = Unk_3045e0(Unk_237e820, 0x98);
        if (r0 == nullptr) {
            return nullptr;
        }
        new (r0) Unk_23858a0;
        r0->field_8 = nullptr;
        Unk_24df1b8_Data_8* p0 = Unk_Registered<Unk_23858a0>::s_list.field_8;
        r0->field_10 = nullptr;
        r0->field_18 = p0;
        *(Unk_Registered<Unk_23858a0>::s_list.field_10 != nullptr ? &p0->field_10 : &Unk_Registered<Unk_23858a0>::s_list.field_10) = r0;
        Unk_Registered<Unk_23858a0>::s_list.field_8 = r0;
        ++Unk_Registered<Unk_23858a0>::s_list.field_0;
        r0->field_64 = 0;
        r0->field_20 = static_cast<u64>(-1);
        r0->field_28 = static_cast<u64>(-1);
        r0->field_30 = static_cast<u64>(-1);
        r0->field_38 = 0;
        r0->field_40 = 0x3f800000;
        r0->field_48 = static_cast<u64>(-1);
        r0->field_50 = 0;
        r0->field_58 = 0x3f800000;
        r0->field_68 = 0x101;
        new (r0) Unk_2385968;
        r0->field_90 = 0;
        r0->field_80 = 0;
        r0->field_88 = 0;
        r0->field_70 = 0;
        r0->field_78 = 0;
        self->field_38->field_30 = r0;
        r0->field_8 = self;
        if (r0->vf2(self->field_48) != 1) {
            u32 v1 = Unk_237e820;
            r0->vf0();
            Unk_3047c0(v1, r0);
            self->field_38->field_30 = nullptr;
            return nullptr;
        }
        return r0;
    }
    return self->field_38->field_30;
}
