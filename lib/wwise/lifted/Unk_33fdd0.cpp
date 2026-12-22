// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_2383b58;
struct Unk_35f4e0_Item;
struct Unk_378d40_Array;
struct Unk_379440_T;
struct Unk_3bd790;
namespace nn { namespace os { struct MutexType; } }
struct Unk_33fdd0_Arg1 {
    u8 _0[0x22];
    bool field_22;
    bool field_23;
    bool field_24;
};
PKMN_OFFSET_ASSERT(Unk_33fdd0_Arg1, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_33fdd0_Arg1, field_23, 0x23);
PKMN_OFFSET_ASSERT(Unk_33fdd0_Arg1, field_24, 0x24);
struct Unk_33fdd0_Self {
    u8 _0[0x48];
    u8 field_48;
};
PKMN_OFFSET_ASSERT(Unk_33fdd0_Self, field_48, 0x48);
struct Unk_33e810_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_33feb0_Arg1 {
    u8 _0[0x38];
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_33feb0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_33feb0_Arg1, field_40, 0x40);
struct Unk_33feb0_Self {
    u8 _0[0x34];
    u16 field_34;
};
PKMN_OFFSET_ASSERT(Unk_33feb0_Self, field_34, 0x34);
struct Unk_33ff90_Self {
    u8 _0[0x30];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_33ff90_Self, field_30, 0x30);
struct Unk_33ff90_Arg1 {
    u8 _0[0x40];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_33ff90_Arg1, field_40, 0x40);
struct Unk_340d80_Self {
    u8 _0[0x38];
    u32 field_38;
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_340d80_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_340d80_Self, field_3c, 0x3c);
struct Unk_3412d0_Self {
    u8 _0[0x48];
    u32 field_48;
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    bool field_58;
};
PKMN_OFFSET_ASSERT(Unk_3412d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3412d0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_3412d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3412d0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_3412d0_Self, field_58, 0x58);
struct Unk_3412d0_Arg1_0 {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_3412d0_Arg1_0, field_0, 0x0);
struct Unk_341c60_Self {
    u8 _0[0x110];
    u8 field_110[0x8];
};
PKMN_OFFSET_ASSERT(Unk_341c60_Self, field_110, 0x110);
struct Unk_341d10_Self {
    u8 _0[0x48];
    void* field_48;
    u8 _50[0x88];
    void* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_341d10_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_341d10_Self, field_d8, 0xd8);
struct Unk_342990_Self {
    u8 _0[0x8];
    u8 field_8[0x40];
    u8 field_48[0x28];
    void* field_70;
    u32 field_78;
    u32 field_7c;
    u8 _80[0x28];
    void* field_a8;
    u32 field_b0;
    u32 field_b4;
    u8 _b8[0x20];
    u8 field_d8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_342990_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_342990_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_342990_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_342990_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_342990_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_342990_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_342990_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_342990_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_342990_Self, field_d8, 0xd8);
struct Unk_237f4c8 {
    virtual ~Unk_237f4c8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    Unk_237f4c8() {}
};
Unk_33e810_Result* Unk_33e810(Unk_35f4e0_Item*);
u32 Unk_33d080(void*, u32, u64, u32);
void Unk_3b5a80(void*, u32, u64);
extern void* Unk_24bbbd0;
void* Unk_379b00(Unk_379440_T*, u32, Unk_378d40_Array*);
u64 Unk_3bd790_get(const Unk_3bd790*);
u64 Unk_3be1a0(u64, void*, void*);
extern u64 Unk_24bbbe8;
void Unk_34d070(void*);
void Unk_3047c0(s32, void*);
namespace nn { namespace os { void FinalizeMutex(nn::os::MutexType*); }}
void Unk_34dc40_update(u64);
extern u32 Unk_237e820;

// 0x710033fdd0
void Unk_33fdd0(void* a0, void* a1) {
    Unk_33fdd0_Self* self = static_cast<Unk_33fdd0_Self*>(a0);
    Unk_33fdd0_Arg1* p1_ = static_cast<Unk_33fdd0_Arg1*>(a1);
    p1_->field_22 = (self->field_48 & 1) != 0;
    p1_->field_23 = (self->field_48 >> 1 & 1) != 0;
    p1_->field_24 = (self->field_48 >> 2 & 1) != 0;
}

// 0x710033feb0
u32 Unk_33feb0(void* a0, void* a1) {
    Unk_33feb0_Self* self = static_cast<Unk_33feb0_Self*>(a0);
    Unk_33feb0_Arg1* p1_ = static_cast<Unk_33feb0_Arg1*>(a1);
    if (self->field_34 >> 1 != 0xf81) {
        return 2;
    }
    u64 v0 = p1_->field_40;
    Unk_33e810_Result* r0 = Unk_33e810(reinterpret_cast<Unk_35f4e0_Item*>(self));
    if (r0 == nullptr) {
        return 2;
    }
    u32 r1 = Unk_33d080(self, 5, v0, p1_->field_38);
    r0->vf3();
    return r1;
}

// 0x710033ff90
bool Unk_33ff90(void* a0, void* a1) {
    Unk_33ff90_Self* self = static_cast<Unk_33ff90_Self*>(a0);
    Unk_33ff90_Arg1* p1_ = static_cast<Unk_33ff90_Arg1*>(a1);
    Unk_3b5a80(Unk_24bbbd0, self->field_30, p1_->field_40);
    return true;
}

// 0x7100340d80
bool Unk_340d80(void* a0, void* a1) {
    Unk_340d80_Self* self = static_cast<Unk_340d80_Self*>(a0);
    u32** p1_ = static_cast<u32**>(a1);
    u32* p0 = *p1_;
    u32 v0 = *p0;
    *p1_ = p0 + 1;
    self->field_38 = v0;
    u32* p1 = *p1_;
    u32 v1 = *p1;
    *p1_ = p1 + 1;
    self->field_3c = v1;
    return true;
}

// 0x71003412d0
bool Unk_3412d0(void* a0, void* a1) {
    Unk_3412d0_Self* self = static_cast<Unk_3412d0_Self*>(a0);
    Unk_3412d0_Arg1_0** p1_ = static_cast<Unk_3412d0_Arg1_0**>(a1);
    Unk_3412d0_Arg1_0* p0 = *p1_;
    u8 v0 = p0->field_0;
    *p1_ = p0 + 1;
    self->field_58 = v0 != 0;
    Unk_3412d0_Arg1_0* p1 = *p1_;
    u8 v1 = p1->field_0;
    *p1_ = p1 + 1;
    u32 v2 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) + 0x1);
    *p1_ = p1 + 5;
    u32 v3 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) + 0x5);
    *p1_ = p1 + 9;
    u32 v4 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) + 0x9);
    *p1_ = p1 + 13;
    self->field_48 = v2;
    self->field_4c = v3;
    self->field_50 = v4;
    self->field_54 = v1;
    return true;
}

// 0x7100341c60
void* Unk_341c60(void* a0, void* a1) {
    Unk_341c60_Self* self = static_cast<Unk_341c60_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    if (p0 != nullptr) {
        return Unk_379b00(static_cast<Unk_379440_T*>(p0), 1, reinterpret_cast<Unk_378d40_Array*>(self->field_110));
    }
    return p0;
}

// 0x7100341d10
void* Unk_341d10(void* a0) {
    Unk_341d10_Self* self = static_cast<Unk_341d10_Self*>(a0);
    void* p0 = self->field_48;
    if (p0 != nullptr) {
        u64 r0 = Unk_3bd790_get(static_cast<const Unk_3bd790*>(p0));
        if (static_cast<u32>(r0) & 1) {
            void* p1 = self->field_48;
            u64 v0;
            if (p1 != nullptr) {
                void* p2 = self->field_d8;
                if (p2 != nullptr) {
                    u64 r1 = Unk_3be1a0(Unk_24bbbe8, p1, p2);
                    v0 = r1;
                } else {
                    v0 = r0;
                }
            } else {
                v0 = r0;
            }
            self->field_48 = nullptr;
            return reinterpret_cast<void*>(v0);
        }
        return reinterpret_cast<void*>(r0);
    }
    return p0;
}

// 0x7100342990
void Unk_342990(Unk_2383b58* a0) {
    Unk_342990_Self* self = reinterpret_cast<Unk_342990_Self*>(a0);
    new (self) Unk_237f4c8;
    Unk_34d070(self->field_d8);
    void* p0 = self->field_a8;
    if (p0 != nullptr) {
        self->field_b0 = 0;
        Unk_3047c0(Unk_237e820, p0);
        self->field_a8 = nullptr;
        self->field_b4 = 0;
    }
    void* p1 = self->field_70;
    if (p1 != nullptr) {
        self->field_78 = 0;
        Unk_3047c0(Unk_237e820, p1);
        self->field_70 = nullptr;
        self->field_7c = 0;
    }
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_48));
    Unk_34dc40_update(reinterpret_cast<u64>(self->field_8));
}
