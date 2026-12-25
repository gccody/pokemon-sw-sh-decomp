// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3990d0_Self;
struct Unk_24df3e0_Data_8 {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2(u64);
    Unk_3990d0_Self* field_8;
    Unk_24df3e0_Data_8* field_10;
    Unk_24df3e0_Data_8* field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_24df3e0_Data_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df3e0_Data_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24df3e0_Data_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24df3e0_Data_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24df3e0_Data_8, field_28, 0x28);
struct Unk_24df3e0_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_24df3e0_Data_8* field_8;
    Unk_24df3e0_Data_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24df3e0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df3e0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df3e0_Data, field_10, 0x10);
struct Unk_3990d0_Self_38 {
    u64 _0[0x4];
    Unk_24df3e0_Data_8* field_20;
};
PKMN_OFFSET_ASSERT(Unk_3990d0_Self_38, field_20, 0x20);
struct Unk_3990d0_Self {
    u64 _0[0x5];
    u8 field_28[0x10];
    Unk_3990d0_Self_38* field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_3990d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3990d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3990d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3990d0_Self, field_48, 0x48);
struct Unk_2382c20 {
    virtual ~Unk_2382c20();
    virtual void vf2();
    Unk_2382c20() {}
};
struct Unk_2382bf8 {
    virtual ~Unk_2382bf8();
    virtual void vf2();
    Unk_2382bf8() {}
};
struct Unk_2382df8 {
    virtual ~Unk_2382df8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2382df8(void*, u32);
    Unk_2382df8* field_8;
    u8 field_10[0x30];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_2382df8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2382df8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2382df8, field_40, 0x40);
struct Unk_3e6ea0_Array { bool Unk_Resize(u32 size); };
Unk_24df3e0_Data_8* Unk_3045e0(s32, u64);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
template <class T0> struct Unk_Registered { static Unk_24df3e0_Data s_list; };
extern "C" void* memcpy(void*, const void*, unsigned long);
extern Unk_2382df8* Unk_24bd028 __attribute__((visibility("hidden")));

// 0x71003990d0
Unk_24df3e0_Data_8* Unk_3990d0(void* a0) {
    Unk_3990d0_Self* self = static_cast<Unk_3990d0_Self*>(a0);
    u32 v0 = self->field_40;
    if (v0 <= 4 && !reinterpret_cast<Unk_3e6ea0_Array*>(self->field_28)->Unk_Resize(5)) {
        return nullptr;
    }
    if (self->field_38->field_20 == nullptr) {
        Unk_24df3e0_Data_8* r0 = Unk_3045e0(Unk_237e820, 0x30);
        if (r0 == nullptr) {
            return nullptr;
        }
        new (r0) Unk_2382c20;
        r0->field_8 = nullptr;
        Unk_24df3e0_Data_8* p0 = Unk_Registered<Unk_2382c20>::s_list.field_8;
        r0->field_10 = nullptr;
        r0->field_18 = p0;
        *(Unk_Registered<Unk_2382c20>::s_list.field_10 != nullptr ? &p0->field_10 : &Unk_Registered<Unk_2382c20>::s_list.field_10) = r0;
        Unk_Registered<Unk_2382c20>::s_list.field_8 = r0;
        ++Unk_Registered<Unk_2382c20>::s_list.field_0;
        new (r0) Unk_2382bf8;
        r0->field_20 = 0;
        r0->field_28 = 0;
        self->field_38->field_20 = r0;
        r0->field_8 = self;
        if (r0->vf2(self->field_48) != 1) {
            u32 v1 = Unk_237e820;
            r0->vf0();
            Unk_3047c0(v1, r0);
            self->field_38->field_20 = nullptr;
            return nullptr;
        }
        return r0;
    }
    return self->field_38->field_20;
}

// 0x71003a4450
Unk_2382df8::Unk_2382df8(void* a0, u32) {
    memcpy(field_10, static_cast<const void*>(a0), 0x30);
    field_40 = 0;
    Unk_2382df8* p0 = Unk_24bd028;
    Unk_24bd028 = this;
    field_8 = p0;
}
