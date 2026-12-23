// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13471e0_Entry;
struct Unk_13471e0_Store;
struct Unk_24ba4e0_Type;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_137e480_Result_58 {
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
    virtual void vf10(void*);
};
struct Unk_137e480_Result {
    u64 _0[0xb];
    Unk_137e480_Result_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_137e480_Result, field_58, 0x58);
struct Unk_136d3c0_S0 {
    u64 _0[0x64];
};
struct Unk_136d4a0_Self_58;
struct Unk_136d4a0_Self {
    u64 _0[0x1];
    u64 field_8;
    u32* field_10;
    u8 _18[0x40];
    Unk_136d4a0_Self_58* field_58;
    u8 _60[0x18];
    u8 field_78[0x20];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_136d4a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_136d4a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_136d4a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_136d4a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_136d4a0_Self, field_98, 0x98);
struct Unk_136d4a0_Self_58 {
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
    virtual void vf11(void*);
    virtual void vf12();
};
void Unk_136d010();
extern "C" void* memset(void*, int, unsigned long);
Unk_137e480_Result* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
u8 Unk_136d5e0(Unk_13471e0_Store*, const u32&, void*, const s32&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f3411c;
extern u8 Unk_1f34118;
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
bool Unk_136daf0(u64, void*);
bool Unk_136dc80(Unk_13471e0_Store*, Unk_13471e0_Entry*, void*, const s32&);
bool Unk_136ded0(Unk_13471e0_Store*, const u32&, void*, const s32&);

// 0x710136d000
void Unk_136d000() {
    Unk_136d010();
}

// 0x710136d3c0
bool Unk_136d3c0(void* a0) {
    u64* self = static_cast<u64*>(a0);
    Unk_136d3c0_S0 l0;
    memset(&l0, 0, 0x320);
    Unk_137e480_Result* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0);
    if (!Unk_136d5e0(reinterpret_cast<Unk_13471e0_Store*>(r0),
                     *reinterpret_cast<u32*>(&Unk_1f3411c), &l0,
                     *reinterpret_cast<s32*>(&Unk_1f34118))) {
        Unk_137e480_Result_58* p0 = r0->field_58;
        if (p0 != nullptr) {
            p0->vf10(&Unk_1f3411c);
        }
    }
    u64 v0 = *self;
    u64 v1 = 0;
    do {
        u64 v2 = v1 << 3;
        if (*reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + v2) == v0 ||
            reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8)[v1] == v0) {
            return true;
        }
        v1 = v1 + 2;
    } while (v1 < 0x64);
    return false;
}

// 0x710136d4a0
bool Unk_136d4a0(void* a0, void* a1, u64 a2, void* a3) {
    Unk_136d4a0_Self* self = static_cast<Unk_136d4a0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_78));
    bool v9;
    if (!(__atomic_load_n(&self->field_98, __ATOMIC_ACQUIRE) & 1)) {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_78));
        u64 v0 = self->field_8;
        u32* p0 = self->field_10;
        u64 v1 = reinterpret_cast<u64>(p0) - v0;
        u32* p3;
        if (static_cast<s64>(v1) >= 1) {
            u32 v2 = *p1_;
            u64 v3 = v0;
            u32* p1 = p0;
            s64 v4 = v1;
            do {
                u32* p2 = reinterpret_cast<u32*>(static_cast<u8*>(reinterpret_cast<void*>(v3)) +
                                                 (static_cast<u64>(v4) >> 1 & 0x7fffffffffffffe0));
                u32 v5 = *p2;
                if (v5 == v2) {
                    p3 = p2;
                    break;
                }
                u32* p4 = v5 < v2 ? p1 : p2;
                u64 v6 = v5 < v2 ? reinterpret_cast<u64>(reinterpret_cast<u8*>(p2) + 0x20) : v3;
                u64 v7 = reinterpret_cast<u64>(p4) - v6;
                p3 = p0;
                v3 = v6;
                p1 = p4;
                v4 = v7;
            } while (v4 > 0);
        } else {
            p3 = p0;
        }
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_78));
        bool v8;
        if (p3 != p0 && p3 != nullptr) {
            if (!Unk_136daf0(reinterpret_cast<u64>(self), p3)) {
                Unk_136d4a0_Self_58* p5 = self->field_58;
                if (p5 != nullptr) {
                    p5->vf11(p1_);
                }
            }
            v8 = Unk_136dc80(reinterpret_cast<Unk_13471e0_Store*>(self),
                             reinterpret_cast<Unk_13471e0_Entry*>(p3), reinterpret_cast<void*>(a2),
                             *static_cast<s32*>(a3));
        } else {
            v8 = Unk_136ded0(reinterpret_cast<Unk_13471e0_Store*>(self), *p1_,
                             reinterpret_cast<void*>(a2), *static_cast<s32*>(a3));
        }
        v9 = v8;
    } else {
        Unk_136d4a0_Self_58* p6 = self->field_58;
        if (p6 != nullptr) {
            p6->vf12();
            v9 = false;
        } else {
            v9 = false;
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_78));
    return v9;
}
