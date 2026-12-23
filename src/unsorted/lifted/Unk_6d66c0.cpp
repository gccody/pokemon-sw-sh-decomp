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

inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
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
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_6d66c0_Self_8_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6d66c0_Self_8_8, field_54, 0x54);
struct Unk_6d66c0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d66c0_Self_8;
struct Unk_6d66c0_Self {
    u64 _0[0x1];
    Unk_6d66c0_Self_8* field_8;
    Unk_6d66c0_Self_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6d66c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6d66c0_Self, field_10, 0x10);
struct Unk_6d66c0_Self_8 {
    u64 _0[0x1];
    Unk_6d66c0_Self_8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6d66c0_Self_8, field_8, 0x8);
struct Unk_6d66c0_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x11];
    u8 field_61;
};
PKMN_OFFSET_ASSERT(Unk_6d66c0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6d66c0_S0, field_61, 0x61);
Unk_239a418_Type* Unk_6d6f30();

// 0x71006d66c0
bool Unk_6d66c0(void* a0) {
    Unk_6d66c0_Self* self = static_cast<Unk_6d66c0_Self*>(a0);
    Unk_6d66c0_Self_8* p0 = self->field_8;
    Unk_6d66c0_Self_8* p1 = self->field_10;
    if (p0 == p1) {
        return true;
    }
    Unk_6d66c0_Self_8* p2 = p0;
    do {
        Unk_6d66c0_Self_8_8* p3 = p2->field_8;
        if (p3 == nullptr) {
            return false;
        }
        if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) == 0) {
            return false;
        }
        Unk_6d66c0_Self_8_8* p4 = p2->field_8;
        Unk_6d66c0_S0* p6;
        if (p4 != nullptr) {
            Unk_6d66c0_S0* p5 = Unk_LockWith<Unk_6d66c0_S0, Unk_6d6f30>(p4);
            p6 = p5;
        } else {
            p6 = nullptr;
        }
        Unk_6d66c0_S1* p7 = reinterpret_cast<Unk_6d66c0_S1*>(&p6->field_48);
        bool v0 = p6->field_61;
        if (p6 != nullptr) {
            p7->vf3();
        }
        if (v0 == 0) {
            return false;
        }
        p2 = p2 + 1;
    } while (static_cast<void*>(p2) != p1);
    return true;
}
