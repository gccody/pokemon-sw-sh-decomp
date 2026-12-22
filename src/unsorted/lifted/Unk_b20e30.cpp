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
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_b20e30_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b20e30_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b20e30_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b20e30_Self {
    u64 _0[0x11];
    u32 field_88;
    u8 _8c[0xc];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_b20e30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b20e30_Self, field_98, 0x98);
struct Unk_b20e30_S2 {
    u64 _0[0xe];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_b20e30_S2, field_70, 0x70);
struct Unk_b20e30_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x20];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_b20e30_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b20e30_S0, field_70, 0x70);
struct Unk_b20e30_S5 {
    u64 _0[0xe];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_b20e30_S5, field_70, 0x70);
struct Unk_b20e30_S3 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x20];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_b20e30_S3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b20e30_S3, field_70, 0x70);
struct Unk_b20e30_S8 {
    u64 _0[0xe];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_b20e30_S8, field_70, 0x70);
struct Unk_b20e30_S6 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x20];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_b20e30_S6, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b20e30_S6, field_70, 0x70);
bool Unk_afa6d0(void*);

// 0x7100b20e30
u32 Unk_b20e30(void* a0) {
    Unk_b20e30_Self* self = static_cast<Unk_b20e30_Self*>(a0);
    void* p0 = self->field_98;
    Unk_b20e30_S0* p2;
    if (p0 != nullptr) {
        Unk_b20e30_S0* p1 = Unk_LockIf<Unk_b20e30_S0, Unk_afa6d0>(p0);
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    if (p2 != nullptr) {
        u8 v0 = p2->field_70;
        reinterpret_cast<Unk_b20e30_S1*>(&p2->field_48)->vf3();
        if (v0 == 0xe) {
            return 0x36;
        }
    } else {
        if (static_cast<Unk_b20e30_S2*>(nullptr)->field_70 == 0xe) {
            return 0x36;
        }
    }
    void* p3 = self->field_98;
    Unk_b20e30_S3* p5;
    if (p3 != nullptr) {
        Unk_b20e30_S3* p4 = Unk_LockIf<Unk_b20e30_S3, Unk_afa6d0>(p3);
        p5 = p4;
    } else {
        p5 = nullptr;
    }
    if (p5 != nullptr) {
        u8 v1 = p5->field_70;
        reinterpret_cast<Unk_b20e30_S4*>(&p5->field_48)->vf3();
        if (v1 == 0xf) {
            return 0x13;
        }
    } else {
        if (static_cast<Unk_b20e30_S5*>(nullptr)->field_70 == 0xf) {
            return 0x13;
        }
    }
    void* p6 = self->field_98;
    Unk_b20e30_S6* p8;
    if (p6 != nullptr) {
        Unk_b20e30_S6* p7 = Unk_LockIf<Unk_b20e30_S6, Unk_afa6d0>(p6);
        p8 = p7;
    } else {
        p8 = nullptr;
    }
    if (p8 != nullptr) {
        u8 v2 = p8->field_70;
        reinterpret_cast<Unk_b20e30_S7*>(&p8->field_48)->vf3();
        if (v2 == 0x10) {
            return 9;
        }
    } else {
        if (static_cast<Unk_b20e30_S8*>(nullptr)->field_70 == 0x10) {
            return 9;
        }
    }
    return self->field_88;
}
