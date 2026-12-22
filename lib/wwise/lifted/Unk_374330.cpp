// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

struct Unk_334be0_T;
namespace nn { namespace os { struct MutexType; } }
struct Unk_374330_Self_10;
struct Unk_374330_Self {
    u64 _0[0x2];
    Unk_374330_Self_10* field_10;
    u8 _18[0x60];
    u32 field_78;
    u8 _7c[0x20];
    u32 field_9c;
    u8 _a0[0x8];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_374330_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_374330_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_374330_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_374330_Self, field_a8, 0xa8);
struct Unk_374330_Self_10 {
    u64 _0[0xe];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_374330_Self_10, field_70, 0x70);
struct Unk_374660_Arg1 {
    u64 _0[0x1];
    Unk_374660_Arg1* field_8;
    u8 _10[0x54];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_374660_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_374660_Arg1, field_64, 0x64);
struct Unk_374660_Self {
    u32 field_0;
    u8 _4[0x4];
    Unk_374660_Arg1* field_8;
    Unk_374660_Arg1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_374660_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_374660_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_374660_Self, field_10, 0x10);
struct Unk_379c60_Self_0 {
    u64 _0[0x2];
    Unk_379c60_Self_0* field_10;
    Unk_379c60_Self_0* field_18;
    u32 field_20;
    u8 _24[0x4];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_379c60_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_379c60_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_379c60_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_379c60_Self_0, field_28, 0x28);
struct Unk_379c60_Self_0_20 {
    u64 _0[0x4];
};
struct Unk_382210_Self_78;
struct Unk_382210_Self_80;
struct Unk_382210_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x8];
    u32 field_10;
    u32 field_14;
    u8 _18[0x60];
    Unk_382210_Self_78* field_78;
    Unk_382210_Self_80* field_80;
    u8 _88[0x14];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_382210_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_382210_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_382210_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_382210_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_382210_Self, field_9c, 0x9c);
struct Unk_3352c0_Result {
    u64 _0[0x4];
    void* field_20;
    u32 field_28;
    u8 _2c[0x4];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_3352c0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3352c0_Result, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3352c0_Result, field_30, 0x30);
struct Unk_382210_Self_78 {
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
    virtual void vf12(void*);
};
struct Unk_382210_Self_80 {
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
    virtual void vf12(void*);
};
struct Unk_382210_S0 {
    u64 _0[0x1];
    Unk_382210_S0* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_382210_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_382210_S0, field_10, 0x10);
struct Unk_384630_Self {
    u32 _0[0x27];
    union { u32 field_9c; struct { u32 : 12, field_9c_12 : 1, : 19; }; };
};
PKMN_OFFSET_ASSERT(Unk_384630_Self, field_9c, 0x9c);
extern u16 Unk_2382e78;
Unk_379c60_Self_0* Unk_3045e0(s32, u64);
extern u32 Unk_237e820;
void* Unk_3352b0(Unk_334be0_T*, u32);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
Unk_3352c0_Result* Unk_3352c0(Unk_334be0_T*, u32);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_382370(void*);
void Unk_3047c0(s32, void*);
extern void* Unk_24bbbb8;

// 0x7100374330
void Unk_374330(void* a0) {
    Unk_374330_Self* self = static_cast<Unk_374330_Self*>(a0);
    u32 v0 = self->field_9c;
    u32 v1 = v0 < self->field_a8 ? v0 : self->field_a8;
    Unk_374330_Self_10* p0 = self->field_10;
    u32 v2 = self->field_a8;
    u32 v4;
    if (p0 != nullptr && p0->field_70 != 0) {
        u16 v3 = Unk_2382e78;
        if (v1 < static_cast<u32>(v3 << 1)) {
            v4 = v3;
            self->field_78 = v4;
            return;
        }
    }
    v4 = 0;
    self->field_78 = v4;
}

// 0x7100374660
void Unk_374660(Unk_374660_Self* a0, Unk_374660_Arg1* a1) {
    ++a1->field_64;
    a1->field_8 = nullptr;
    if (a0->field_10 != nullptr) {
        a0->field_8->field_8 = a1;
    } else {
        a0->field_10 = a1;
    }
    a0->field_8 = a1;
    ++a0->field_0;
}

// 0x7100379c60
u32 Unk_379c60(void* a0) {
    Unk_379c60_Self_0** self = static_cast<Unk_379c60_Self_0**>(a0);
    Unk_379c60_Self_0* r0 = Unk_3045e0(Unk_237e820, 0x30);
    if (r0 == nullptr) {
        *self = nullptr;
        return 2;
    }
    memset(r0, 0, 0x28);
    r0->field_28 = 1;
    *self = r0;
    Unk_379c60_Self_0* r1 = Unk_3045e0(Unk_237e820, 0x80);
    r0->field_18 = r1;
    if (r1 == nullptr) {
        return 1;
    }
    r0->field_10 = r1;
    r0->field_20 = 4;
    Unk_379c60_Self_0_20* p0 = reinterpret_cast<Unk_379c60_Self_0_20*>(&r1->field_20);
    u32 v0 = 0;
    for (;;) {
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x10) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) - 0x8) = 0;
        u32 v1 = v0 + 1;
        *reinterpret_cast<Unk_379c60_Self_0_20**>(reinterpret_cast<u8*>(p0) - 0x20) = p0;
        if (v1 >= r0->field_20) {
            break;
        }
        p0 = p0 + 1;
        v0 = v1;
    }
    *reinterpret_cast<Unk_379c60_Self_0_20**>(reinterpret_cast<u8*>(p0) - 0x20) = nullptr;
    return 1;
}

// 0x7100382210
u32 Unk_382210(void* a0) {
    Unk_382210_Self* self = static_cast<Unk_382210_Self*>(a0);
    void* r0;
    u32 v0;
    Unk_3352c0_Result* r1;
    u32 v1;
    u32 v2;
    u32 v3;
    Unk_382210_S0** p0;
    Unk_382210_S0* p1;
    Unk_382210_S0* p2;
    Unk_382210_S0* p3;
    Unk_382210_Self_78* p4;
    Unk_382210_Self_80* p5;
    u32 v4;
    r0 = Unk_3352b0(static_cast<Unk_334be0_T*>(Unk_24bbbb8), self->field_9c >> 0x11 & 1);
    nn::os::LockMutex(static_cast<nn::os::MutexType*>(r0));
    v0 = self->field_14;
    self->field_14 = v0 - 1;
    if (v0 == 1) {
        r1 = Unk_3352c0(static_cast<Unk_334be0_T*>(Unk_24bbbb8), self->field_9c >> 0x11 & 1);
        v1 = self->field_10;
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(r1));
        v2 = r1->field_28;
        if (v2 != 0) {
            v3 = v1 / v2 * v2;
            p0 = &static_cast<Unk_382210_S0**>(r1->field_20)[v1 - v3];
            p1 = *p0;
            p2 = p1;
            p3 = nullptr;
            for (;;) {
                if (p2 == nullptr) {
                    goto label0;
                }
                if (p2->field_10 == v1) {
                    break;
                }
                p3 = p2;
                p2 = p2->field_8;
            }
            *(p3 == nullptr ? p0 : &p3->field_8) = p2->field_8;
            --r1->field_30;
        }
        label0:;
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(r1));
        self->vf6();
        Unk_382370(self);
        p4 = self->field_78;
        if (p4 != nullptr) {
            p4->vf12(self);
        }
        p5 = self->field_80;
        if (p5 != nullptr) {
            p5->vf12(self);
        }
        v4 = Unk_237e820;
        self->vf0();
        Unk_3047c0(v4, self);
    }
    nn::os::UnlockMutex(static_cast<nn::os::MutexType*>(r0));
    return v0 - 1;
}

// 0x7100384630
void Unk_384630(void* a0, bool a1) {
    Unk_384630_Self* self = static_cast<Unk_384630_Self*>(a0);
    self->field_9c_12 = a1;
}
