// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13471e0_Entry;
struct Unk_13471e0_Store;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_1352e30_Self_58;
struct Unk_1352e30_Self {
    u64 _0[0x1];
    u64 field_8;
    u32* field_10;
    u8 _18[0x40];
    Unk_1352e30_Self_58* field_58;
    u8 _60[0x18];
    u8 field_78[0x20];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1352e30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1352e30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1352e30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1352e30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1352e30_Self, field_98, 0x98);
struct Unk_1352e30_Self_58 {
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
struct Unk_1352f70_Self_58;
struct Unk_1352f70_Self {
    u64 _0[0x1];
    u64 field_8;
    u32* field_10;
    u8 _18[0x40];
    Unk_1352f70_Self_58* field_58;
    u8 _60[0x18];
    u8 field_78[0x20];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1352f70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1352f70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1352f70_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1352f70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1352f70_Self, field_98, 0x98);
struct Unk_1352f70_Self_58 {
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
bool Unk_1355470(u64, void*);
bool Unk_1355600(Unk_13471e0_Store*, Unk_13471e0_Entry*, void* const&, const u64&);
bool Unk_1355850(Unk_13471e0_Store*, const u32&, void* const&, const u64&);
bool Unk_1355d50(u64, void*);
bool Unk_1355ee0(Unk_13471e0_Store*, Unk_13471e0_Entry*, void*, const u64&);
bool Unk_1356130(Unk_13471e0_Store*, const u32&, void*, const u64&);

// 0x7101352e30
bool Unk_1352e30(void* a0, void* a1, void* a2, void* a3) {
    Unk_1352e30_Self* self = static_cast<Unk_1352e30_Self*>(a0);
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
            if (!Unk_1355470(reinterpret_cast<u64>(self), p3)) {
                Unk_1352e30_Self_58* p5 = self->field_58;
                if (p5 != nullptr) {
                    p5->vf11(p1_);
                }
            }
            v8 = Unk_1355600(reinterpret_cast<Unk_13471e0_Store*>(self),
                             reinterpret_cast<Unk_13471e0_Entry*>(p3), *static_cast<void**>(a2),
                             *static_cast<u64*>(a3));
        } else {
            v8 = Unk_1355850(reinterpret_cast<Unk_13471e0_Store*>(self), *p1_,
                             *static_cast<void**>(a2), *static_cast<u64*>(a3));
        }
        v9 = v8;
    } else {
        Unk_1352e30_Self_58* p6 = self->field_58;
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

// 0x7101352f70
bool Unk_1352f70(void* a0, void* a1, u64 a2, void* a3) {
    Unk_1352f70_Self* self = static_cast<Unk_1352f70_Self*>(a0);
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
            if (!Unk_1355d50(reinterpret_cast<u64>(self), p3)) {
                Unk_1352f70_Self_58* p5 = self->field_58;
                if (p5 != nullptr) {
                    p5->vf11(p1_);
                }
            }
            v8 = Unk_1355ee0(reinterpret_cast<Unk_13471e0_Store*>(self),
                             reinterpret_cast<Unk_13471e0_Entry*>(p3), reinterpret_cast<void*>(a2),
                             *static_cast<u64*>(a3));
        } else {
            v8 = Unk_1356130(reinterpret_cast<Unk_13471e0_Store*>(self), *p1_,
                             reinterpret_cast<void*>(a2), *static_cast<u64*>(a3));
        }
        v9 = v8;
    } else {
        Unk_1352f70_Self_58* p6 = self->field_58;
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
