// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto GetType>
inline T* Unk_LockKnown(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    do {
        Unk_239a418_Type* type = handle->type;
        Unk_239a418_Type* kind = GetType();
        while (type != kind)
            type = type->field_0;
    } while (!__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED, __ATOMIC_RELAXED));
    u8* object = handle->object;
    return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
}
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED, __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_6d6450_Self_8_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6d6450_Self_8_8, field_54, 0x54);
struct Unk_6d6450_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d6450_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d6450_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d6450_Self_8;
struct Unk_6d6450_Self {
    u64 _0[0x1];
    Unk_6d6450_Self_8* field_8;
    Unk_6d6450_Self_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6d6450_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6d6450_Self, field_10, 0x10);
struct Unk_6d6450_Self_8 {
    u64 _0[0x1];
    Unk_6d6450_Self_8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6d6450_Self_8, field_8, 0x8);
struct Unk_6d6450_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x11];
    u8 field_61;
};
PKMN_OFFSET_ASSERT(Unk_6d6450_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6d6450_S0, field_61, 0x61);
struct Unk_6d6450_S2 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x11];
    u8 field_61;
};
PKMN_OFFSET_ASSERT(Unk_6d6450_S2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6d6450_S2, field_61, 0x61);
struct Unk_6d6450_S3 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x38];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_6d6450_S3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6d6450_S3, field_88, 0x88);
Unk_239a418_Type* Unk_6d6f30();
u32 Unk_6d67c0(void*);

// 0x71006d6450
bool Unk_6d6450(void* a0) {
    Unk_6d6450_Self* self = static_cast<Unk_6d6450_Self*>(a0);
    Unk_6d6450_Self_8* p0;
    Unk_6d6450_Self_8* p1;
    Unk_6d6450_Self_8* p2;
    Unk_6d6450_Self_8_8* p3;
    Unk_6d6450_S0* p4;
    Unk_6d6450_S0* p5;
    Unk_6d6450_S1* p6;
    bool v0;
    Unk_6d6450_Self_8* p7;
    u32 r0;
    Unk_6d6450_Self_8* p8;
    Unk_6d6450_Self_8* p9;
    Unk_6d6450_Self_8* p10;
    Unk_6d6450_Self_8_8* p11;
    Unk_6d6450_S2* p12;
    Unk_6d6450_Self_8_8* p13;
    Unk_6d6450_S3* p14;
    Unk_6d6450_S3* p15;
    u32 v1;
    u32 v2;
    bool v3;
    label0:;
    p0 = self->field_8;
    p1 = self->field_10;
    p2 = p0;
    for (;;) {
        label1:;
        if (p2 == p1) {
            break;
        }
        label2:;
        p3 = p2->field_8;
        if (p3 == nullptr) {
            label3:;
            return false;
        }
        label4:;
        if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) == 0) {
            label5:;
            return false;
        }
        label6:;
        if (p2->field_8 != nullptr) {
            label7:;
            p4 = Unk_LockWith<Unk_6d6450_S0, Unk_6d6f30>(p2->field_8);
            p5 = p4;
        } else {
            label8:;
            p5 = nullptr;
        }
        label9:;
        p6 = reinterpret_cast<Unk_6d6450_S1*>(&p5->field_48);
        v0 = p5->field_61;
        if (p5 != nullptr) {
            label10:;
            p6->vf3();
        }
        label11:;
        if (v0 == 0) {
            label12:;
            return false;
        }
        label13:;
        p7 = p2 + 1;
        p2 = p7;
    }
    label14:;
    r0 = Unk_6d67c0(self);
    p8 = self->field_8;
    p9 = self->field_10;
    p10 = p8;
    for (;;) {
        label15:;
        if (p10 == p9) {
            label16:;
            return true;
        }
        label17:;
        p11 = p10->field_8;
        if (p11 == nullptr) {
            break;
        }
        label18:;
        if (__atomic_load_n(&p11->field_54, __ATOMIC_ACQUIRE) == 0) {
            label19:;
            return false;
        }
        label20:;
        p12 = Unk_LockKnown<Unk_6d6450_S2, Unk_6d6f30>(p10->field_8);
        label21:;
        if (Unk_Get(p12->field_61) != 0) {
            label22:;
            p13 = p10->field_8;
            if (p13 != nullptr) {
                label23:;
                p14 = Unk_LockWith<Unk_6d6450_S3, Unk_6d6f30>(p13);
                p15 = p14;
            } else {
                label24:;
                p15 = nullptr;
            }
            label25:;
            if (p15 != nullptr) {
                label26:;
                v1 = p15->field_88;
                v2 = v1 == r0;
                reinterpret_cast<Unk_6d6450_S4*>(&p15->field_48)->vf3();
                v3 = v1 == r0;
            } else {
                label27:;
                v3 = *reinterpret_cast<u32*>(static_cast<u64>(0x88)) == r0;
            }
        } else {
            label28:;
            v3 = false;
        }
        label29:;
        if (p12 != nullptr) {
            label33:;
            reinterpret_cast<Unk_6d6450_S5*>(reinterpret_cast<u8*>(p12) + 0x48)->vf3();
            if (!v3) {
                label34:;
                return false;
            }
            label35:;
            p10 = p10 + 1;
        } else {
            label30:;
            if (!v3) {
                label31:;
                return false;
            }
            label32:;
            p10 = p10 + 1;
        }
    }
    label36:;
    return false;
}
