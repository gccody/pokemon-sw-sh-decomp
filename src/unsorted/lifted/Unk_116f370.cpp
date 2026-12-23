// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59b0c0;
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
struct Unk_116f370_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_116f370_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x70];
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_116f370_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116f370_Self, field_80, 0x80);
struct Unk_116f370_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116f370_S0, field_48, 0x48);
struct Unk_116f460_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_116f460_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x78];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_116f460_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116f460_Self, field_88, 0x88);
struct Unk_116f460_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116f460_S0, field_48, 0x48);
Unk_239a418_Type* Unk_b4a5e0();
void Unk_59b0c0_call(const Unk_59b0c0*, u64, u32);

// 0x710116f370
void Unk_116f370(void* a0, u32 a1) {
    Unk_116f370_Self* self = static_cast<Unk_116f370_Self*>(a0);
    void* p0 = &self->field_80;
    if (self->field_80 == 0) {
        return;
    }
    void* p1 = self->field_8;
    if (p1 == nullptr) {
        return;
    }
    Unk_116f370_S0* p2 = Unk_LockWith<Unk_116f370_S0, Unk_b4a5e0>(p1);
    if (p2 == nullptr) {
        return;
    }
    Unk_59b0c0_call(reinterpret_cast<const Unk_59b0c0*>(p2), reinterpret_cast<u64>(p0), a1);
    reinterpret_cast<Unk_116f370_S1*>(reinterpret_cast<u8*>(p2) + 0x48)->vf3();
}

// 0x710116f460
void Unk_116f460(void* a0, u32 a1) {
    Unk_116f460_Self* self = static_cast<Unk_116f460_Self*>(a0);
    void* p0 = &self->field_88;
    if (self->field_88 == 0) {
        return;
    }
    void* p1 = self->field_8;
    if (p1 == nullptr) {
        return;
    }
    Unk_116f460_S0* p2 = Unk_LockWith<Unk_116f460_S0, Unk_b4a5e0>(p1);
    if (p2 == nullptr) {
        return;
    }
    Unk_59b0c0_call(reinterpret_cast<const Unk_59b0c0*>(p2), reinterpret_cast<u64>(p0), a1);
    reinterpret_cast<Unk_116f460_S1*>(reinterpret_cast<u8*>(p2) + 0x48)->vf3();
}
