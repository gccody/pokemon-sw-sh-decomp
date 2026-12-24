// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3bd6b0;
struct Unk_3bdca0;
struct Unk_3bdca0_User;
namespace nn { namespace os { struct MutexType; } }
struct Unk_33f5c0_Self {
    u64 _0[0x9];
    u32 field_48;
    u32 field_4c;
    u32 field_50;
    bool field_54;
    bool field_55;
};
PKMN_OFFSET_ASSERT(Unk_33f5c0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_33f5c0_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_33f5c0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_33f5c0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_33f5c0_Self, field_55, 0x55);
struct Unk_33f5c0_Arg1_0 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_33f5c0_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_33f5c0_Arg1_0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_33f5c0_Arg1_0, field_8, 0x8);
struct Unk_3409e0_Arg1 {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44(u32, s32, u32);
};
struct Unk_3409e0_Self {
    u8 _0[0x36];
    u8 field_36;
    u8 _37[0x1e];
    u8 field_55;
};
PKMN_OFFSET_ASSERT(Unk_3409e0_Self, field_36, 0x36);
PKMN_OFFSET_ASSERT(Unk_3409e0_Self, field_55, 0x55);
struct Unk_3419a0_Self {
    u64 _0[0x8];
    void* field_40;
    u8 _48[0x90];
    void* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_3419a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3419a0_Self, field_d8, 0xd8);
struct Unk_341a10_Self {
    u64 _0[0x9];
    void* field_48;
    u8 _50[0x88];
    void* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_341a10_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_341a10_Self, field_d8, 0xd8);
struct Unk_341ce0_Self {
    u64 _0[0x16];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_341ce0_Self, field_b0, 0xb0);
struct Unk_346650_Arg2_18;
struct Unk_346650_Arg2_18 {
    u64 _0[0x3];
    Unk_346650_Arg2_18* field_18;
    u8 _20[0x10];
    u32 field_30;
    u16 field_34;
    u8 _36[0x2];
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_346650_Arg2_18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_346650_Arg2_18, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_346650_Arg2_18, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_346650_Arg2_18, field_38, 0x38);
struct Unk_34a990_Self {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_34a990_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_34a990_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34a990_Self, field_10, 0x10);
struct Unk_34a990_S0 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    Unk_34a990_S0* field_20;
};
PKMN_OFFSET_ASSERT(Unk_34a990_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34a990_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_34a990_S0, field_20, 0x20);
void Unk_33d630(void*, void*, u64);
u32 Unk_33e2d0(void*);
void Unk_3be1a0(u64, void*, void*);
u64 Unk_3be010(Unk_3bdca0*, Unk_3bd6b0*, Unk_3bdca0_User*);
extern void* Unk_24bbbe8;
extern "C" unsigned long strlen(const char*);
extern "C" void* memcpy(void*, const void*, unsigned long);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern u8 Unk_24bca78;
namespace nn { namespace os { void InitializeMutex(nn::os::MutexType*, bool, s32); }}
extern "C" int __cxa_atexit(void (*)(void*), void*, void*);
void Unk_32ec70(nn::os::MutexType*);
extern "C" void* __dso_handle __attribute__((visibility("hidden")));

// 0x710033f5c0
void Unk_33f5c0(void* a0, void* a1, u64 a2) {
    Unk_33f5c0_Self* self = static_cast<Unk_33f5c0_Self*>(a0);
    Unk_33f5c0_Arg1_0** p1_ = static_cast<Unk_33f5c0_Arg1_0**>(a1);
    Unk_33f5c0_Arg1_0* p0 = *p1_;
    u8 v0 = p0->field_0;
    *p1_ = reinterpret_cast<Unk_33f5c0_Arg1_0*>(reinterpret_cast<u8*>(p0) + 0x1);
    self->field_54 = v0 != 0;
    Unk_33f5c0_Arg1_0* p1 = *p1_;
    u32 v1 = *reinterpret_cast<u32*>(p1);
    *p1_ = reinterpret_cast<Unk_33f5c0_Arg1_0*>(reinterpret_cast<u8*>(p1) + 0x4);
    u32 v2 = p1->field_4;
    *p1_ = reinterpret_cast<Unk_33f5c0_Arg1_0*>(reinterpret_cast<u8*>(p1) + 0x8);
    u32 v3 = p1->field_8;
    *p1_ = reinterpret_cast<Unk_33f5c0_Arg1_0*>(reinterpret_cast<u8*>(p1) + 0xc);
    self->field_48 = v1;
    self->field_4c = v2;
    self->field_50 = v3;
    Unk_33f5c0_Arg1_0* p2 = *p1_;
    u8 v4 = p2->field_0;
    *p1_ = reinterpret_cast<Unk_33f5c0_Arg1_0*>(reinterpret_cast<u8*>(p2) + 0x1);
    self->field_55 = v4 != 0;
    Unk_33d630(self, p1_, a2);
}

// 0x71003409e0
void Unk_3409e0(void* a0, void* a1) {
    Unk_3409e0_Self* self = static_cast<Unk_3409e0_Self*>(a0);
    Unk_3409e0_Arg1* p1_ = static_cast<Unk_3409e0_Arg1*>(a1);
    u8 v0 = self->field_55;
    p1_->vf44(v0, self->field_36 & 0x1f, Unk_33e2d0(self));
}

// 0x71003419a0
u64 Unk_3419a0(void* a0, void* a1, void* a2) {
    Unk_3419a0_Self* self = static_cast<Unk_3419a0_Self*>(a0);
    self->field_d8 = a2;
    if (a2 != nullptr) {
        void* p0 = self->field_40;
        if (p0 != nullptr) {
            Unk_3be1a0(reinterpret_cast<u64>(Unk_24bbbe8), p0, a2);
        }
    }
    self->field_40 = nullptr;
    u64 v0;
    if (a1 != nullptr) {
        u64 r0 = Unk_3be010(static_cast<Unk_3bdca0*>(Unk_24bbbe8), static_cast<Unk_3bd6b0*>(a1), static_cast<Unk_3bdca0_User*>(self->field_d8));
        if (static_cast<u32>(r0) != 1) {
            v0 = r0;
            return v0;
        }
    }
    self->field_40 = a1;
    v0 = 1;
    return v0;
}

// 0x7100341a10
u64 Unk_341a10(void* a0, void* a1, void* a2) {
    Unk_341a10_Self* self = static_cast<Unk_341a10_Self*>(a0);
    self->field_d8 = a2;
    if (a2 != nullptr) {
        void* p0 = self->field_48;
        if (p0 != nullptr) {
            Unk_3be1a0(reinterpret_cast<u64>(Unk_24bbbe8), p0, a2);
        }
    }
    self->field_48 = nullptr;
    u64 v0;
    if (a1 != nullptr) {
        u64 r0 = Unk_3be010(static_cast<Unk_3bdca0*>(Unk_24bbbe8), static_cast<Unk_3bd6b0*>(a1), static_cast<Unk_3bdca0_User*>(self->field_d8));
        if (static_cast<u32>(r0) != 1) {
            v0 = r0;
            return v0;
        }
    }
    self->field_48 = a1;
    v0 = 1;
    return v0;
}

// 0x7100341ce0
void Unk_341ce0(void* a0, u64 a1) {
    Unk_341ce0_Self* self = static_cast<Unk_341ce0_Self*>(a0);
    if (self->field_b0 != reinterpret_cast<void*>(a1)) {
        return;
    }
    self->field_b0 = nullptr;
}

// 0x710034a990
void Unk_34a990(void* a0, u64 a1, u64 a2) {
    Unk_34a990_Self* self = static_cast<Unk_34a990_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24bca78));
    u32 v0 = self->field_8;
    if (v0 != 0) {
        u32 v1 = static_cast<u32>(a2) + static_cast<u32>(a1);
        u64 v2 = static_cast<u64>(v1 - v1 / v0 * v0) << 3;
        Unk_34a990_S0** p0 = &static_cast<Unk_34a990_S0**>(self->field_0)[v1 - v1 / v0 * v0];
        Unk_34a990_S0* p1 = *p0;
        Unk_34a990_S0* p2 = p1;
        Unk_34a990_S0* p3 = nullptr;
        for (;;) {
            if (p2 == nullptr) {
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24bca78));
                return;
            }
            if (p2->field_10 == static_cast<u32>(a1) && p2->field_18 == a2) {
                break;
            }
            Unk_34a990_S0* p4 = p2->field_20;
            p3 = p2;
            p2 = p4;
        }
        *(p3 == nullptr ? p0 : &p3->field_20) = p2->field_20;
        --self->field_10;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24bca78));
}

// 0x710034ae00
void Unk_34ae00() {
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(&Unk_24bca78), true, 0);
    __cxa_atexit(reinterpret_cast<void (*)(void*)>(&Unk_32ec70), &Unk_24bca78, &__dso_handle);
}
