// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    const Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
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
struct Unk_6d61e0_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_6d61e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6d61e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6d61e0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6d61e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6d61e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_6d61e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6d61e0_Self, field_30, 0x30);
struct Unk_6d67c0_Self_8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d67c0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d67c0_Self_8;
struct Unk_6d67c0_Self {
    u64 _0[0x1];
    Unk_6d67c0_Self_8* field_8;
    Unk_6d67c0_Self_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6d67c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6d67c0_Self, field_10, 0x10);
struct Unk_6d67c0_Self_8_8;
struct Unk_6d67c0_Self_8 {
    u64 field_0;
    Unk_6d67c0_Self_8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6d67c0_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6d67c0_Self_8, field_8, 0x8);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1e];
    u64 field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_f8, 0xf8);
struct Unk_6d67c0_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x11];
    u8 field_61;
    u8 _62[0x26];
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_6d67c0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6d67c0_S0, field_61, 0x61);
PKMN_OFFSET_ASSERT(Unk_6d67c0_S0, field_88, 0x88);
struct Unk_6d67c0_Self_8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6d67c0_Self_8_8, field_48, 0x48);
struct Unk_6d6910_Self_8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d6910_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6d6910_Self_8;
struct Unk_6d6910_Self {
    u64 _0[0x1];
    Unk_6d6910_Self_8* field_8;
    Unk_6d6910_Self_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6d6910_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6d6910_Self, field_10, 0x10);
struct Unk_6d6910_Self_8_8;
struct Unk_6d6910_Self_8 {
    u64 field_0;
    Unk_6d6910_Self_8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6d6910_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6d6910_Self_8, field_8, 0x8);
struct Unk_6d6910_Self_8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6d6910_Self_8_8, field_48, 0x48);
struct Unk_6d6910_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6d6910_S0, field_48, 0x48);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void Unk_6d6a60(void*, void*);

struct Unk_27d1078 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// 0x71006d6f30
inline const Unk_239a418_Type* Unk_6d6f30() {
    static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
    return &type;
}

// 0x71006d61e0
void Unk_6d61e0(void* a0, u64 a1, u64 a2) {
    Unk_6d61e0_Self* self = static_cast<Unk_6d61e0_Self*>(a0);
    self->field_10 = 0;
    self->field_0 = a2;
    self->field_18 = 0;
    self->field_30 = 0;
    self->field_8 = 0;
    self->field_20 = a1;
    self->field_28 = 0;
}

// 0x71006d67c0
u32 Unk_6d67c0(void* a0) {
    Unk_6d67c0_Self* self = static_cast<Unk_6d67c0_Self*>(a0);
    Unk_6d67c0_Self_8* p0 = self->field_8;
    Unk_6d67c0_Self_8* p1 = self->field_10;
    Unk_6d67c0_Self_8* p4;
    if (p0 != p1) {
        Unk_27fc0a8_Data_0* p2 = Unk_27fc0a8;
        u64 v0 = p2->field_f8;
        u64 v1 = p0->field_0;
        if (v1 != v0) {
            Unk_6d67c0_Self_8* p3 = p0 + 1;
            u64 v2;
            do {
                if (p1 == p3) {
                    return 0;
                }
                v2 = p3->field_0;
                p4 = p3;
                p3 = p3 + 1;
            } while (v2 != v0);
        } else {
            p4 = p0;
        }
    } else {
        p4 = p0;
    }
    if (p4 == p1) {
        return 0;
    }
    Unk_6d67c0_Self_8_8* p5 = p4->field_8;
    if (p5 == nullptr) {
        return 0;
    }
    reinterpret_cast<Unk_6d67c0_Self_8_8_48*>(&p5->field_48)->vf2();
    Unk_6d67c0_S0* p6 = Unk_LockWith<Unk_6d67c0_S0, Unk_23a4720::Unk_GetType>(p5);
    reinterpret_cast<Unk_6d67c0_Self_8_8_48*>(&p5->field_48)->vf3();
    if (p6 == nullptr) {
        return 0;
    }
    u8 v3 = p6->field_61;
    u32 v5;
    if (v3 != 0) {
        u32 v4 = p6->field_88;
        v5 = v4;
    } else {
        v5 = 0;
    }
    reinterpret_cast<Unk_6d67c0_S1*>(reinterpret_cast<u8*>(p6) + 0x48)->vf3();
    return v5;
}

// 0x71006d6910
bool Unk_6d6910(void* a0, void* a1) {
    Unk_6d6910_Self* self = static_cast<Unk_6d6910_Self*>(a0);
    Unk_6d6910_Self_8* p0 = self->field_8;
    Unk_6d6910_Self_8* p1 = self->field_10;
    Unk_6d6910_Self_8* p4;
    if (p0 != p1) {
        Unk_27fc0a8_Data_0* p2 = Unk_27fc0a8;
        u64 v0 = p2->field_f0;
        u64 v1 = p0->field_0;
        if (v1 != v0) {
            Unk_6d6910_Self_8* p3 = p0 + 1;
            u64 v2;
            do {
                if (p1 == p3) {
                    return false;
                }
                v2 = p3->field_0;
                p4 = p3;
                p3 = p3 + 1;
            } while (v2 != v0);
        } else {
            p4 = p0;
        }
    } else {
        p4 = p0;
    }
    if (p4 == p1) {
        return false;
    }
    Unk_6d6910_Self_8_8* p5 = p4->field_8;
    if (p5 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_6d6910_Self_8_8_48*>(&p5->field_48)->vf2();
    Unk_6d6910_S0* p6 = Unk_LockWith<Unk_6d6910_S0, Unk_23a4720::Unk_GetType>(p5);
    reinterpret_cast<Unk_6d6910_Self_8_8_48*>(&p5->field_48)->vf3();
    if (p6 == nullptr) {
        return false;
    }
    Unk_6d6a60(p6, a1);
    reinterpret_cast<Unk_6d6910_S1*>(reinterpret_cast<u8*>(p6) + 0x48)->vf3();
    return true;
}
