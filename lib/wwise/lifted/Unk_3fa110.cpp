// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <string.h>

struct Unk_3ff910;
namespace nn { namespace os { struct MutexType; } }
struct Unk_2385ef8 {
    virtual ~Unk_2385ef8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2385ef8();
    u8 _8[0x268];
};
struct Unk_2385ab8 : Unk_2385ef8 {
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    ~Unk_2385ab8();
    Unk_2385ab8(u64);
    u8 field_270[0x10];
    u8 field_280[0x20];
    u8 field_2a0[0x368];
    u64 field_608;
};
PKMN_OFFSET_ASSERT(Unk_2385ab8, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_2385ab8, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_2385ab8, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_2385ab8, field_608, 0x608);
struct Unk_3fd5f0_Self_50 {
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
    virtual bool vf11(void*);
};
struct Unk_3fd5f0_Self {
    u64 _0[0x4];
    u64* field_20;
    u8 field_28[0x28];
    Unk_3fd5f0_Self_50* field_50;
    u8 _58[0xf];
    u8 field_67;
    u8 _68[0x1];
    u8 field_69;
    u8 field_6a;
    u8 _6b[0xd];
    u64 field_78;
    u8 _80[0x14];
    u32 field_94;
    u8 _98[0x23];
    u8 field_bb;
};
PKMN_OFFSET_ASSERT(Unk_3fd5f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fd5f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3fd5f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fd5f0_Self, field_67, 0x67);
PKMN_OFFSET_ASSERT(Unk_3fd5f0_Self, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_3fd5f0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_3fd5f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3fd5f0_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_3fd5f0_Self, field_bb, 0xbb);
namespace nn { namespace os { void InitializeMutex(nn::os::MutexType*, bool, s32); }}
struct Unk_2385eb8 {
    Unk_2385eb8();
};
inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
u64 Unk_3fd490(void*, void*);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_3ff910_call(Unk_3ff910*);
void Unk_3ffe40(void*, void*);

// 0x71003fa110
Unk_2385ab8::Unk_2385ab8(u64 a0) : Unk_2385ef8() {
    memset(field_270, 0, 0x10);
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_280), true, 0);
    new (reinterpret_cast<Unk_2385eb8*>(field_2a0)) Unk_2385eb8();
    field_608 = a0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x61c) = 0xffffffff;
}

// 0x71003fd5f0
u32 Unk_3fd5f0(void* a0, void* a1, void* a2, bool a3) {
    Unk_3fd5f0_Self* self = static_cast<Unk_3fd5f0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    *p1_ = 0;
    *p2_ = 0;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    u64 r0 = Unk_3fd490(self, p2_);
    *p1_ = r0;
    if (r0 == 0 && self->field_bb == 0) {
        bool v2;
        u64 v3;
        if (self->field_69 != 0) {
            u64 r1 = Unk_3fd490(self, p2_);
            *p1_ = r1;
            if (r1 != 0) {
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
                if (self->field_bb != 0) {
                    return 2;
                }
                u64 v0 = *p1_;
                u8 v1 = self->field_67;
                if (v0 != 0) {
                    if (v1 == 0 || self->field_78 < *self->field_20) {
                        return 0x2d;
                    }
                } else {
                    if (v1 == 0 || self->field_78 < *self->field_20) {
                        return 0x2e;
                    }
                }
                return 0x11;
            }
            if (self->field_50->vf11(self)) {
                u64 r2 = Unk_3fd490(self, p2_);
                *p1_ = r2;
                v2 = r2 != 0;
                v3 = r2;
            } else {
                u64 v4 = *p1_;
                v2 = v4 != 0;
                v3 = v4;
            }
        } else {
            v2 = false;
            v3 = 0;
        }
        if (v2 || a3) {
            u64 v5 = v3;
            for (;;) {
                if (v5 != 0 || self->field_bb != 0 || (self->field_6a == 0 && self->field_94 == 0)) {
                    break;
                }
                Unk_3ff910_call(reinterpret_cast<Unk_3ff910*>(self));
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
                Unk_3ffe40(self->field_50, self);
                nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
                u64 r3 = Unk_3fd490(self, p2_);
                *p1_ = r3;
                v5 = r3;
            }
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    if (self->field_bb != 0) {
        return 2;
    }
    u64 v6 = *p1_;
    u8 v7 = self->field_67;
    if (v6 != 0) {
        if (v7 == 0 || self->field_78 < *self->field_20) {
            return 0x2d;
        }
    } else {
        if (v7 == 0 || self->field_78 < *self->field_20) {
            return 0x2e;
        }
    }
    return 0x11;
}
