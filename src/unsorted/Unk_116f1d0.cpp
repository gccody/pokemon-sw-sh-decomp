// Scope: common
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
struct Unk_116f1d0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_116f1d0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_116f1d0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x70];
    u8 field_80;
    u8 _81[0x7];
    u8 field_88;
};
PKMN_OFFSET_ASSERT(Unk_116f1d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_116f1d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_116f1d0_Self, field_88, 0x88);
struct Unk_116f1d0_S0 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_116f1d0_S0, field_0, 0x0);
struct Unk_116f1d0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116f1d0_S1, field_48, 0x48);
struct Unk_116f1d0_S3 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_116f1d0_S3, field_4, 0x4);
struct Unk_116f1d0_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_116f1d0_S4, field_48, 0x48);
Unk_239a418_Type* Unk_b4a5e0();
void Unk_59b0c0(void*, void*, u32);

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
// 0x710116f1d0
void Unk_116f1d0(void* a0, u32 a1) {
    Unk_116f1d0_Self* self = static_cast<Unk_116f1d0_Self*>(a0);
    s64 v0 = static_cast<s64>(static_cast<s32>(a1));
    u32 v1 = reinterpret_cast<Unk_Items<Unk_116f1d0_S0, 0x10>*>(self)
                 ->Unk_At(static_cast<s32>(a1))
                 .field_0;
    void* p0 = &self->field_80;
    if (self->field_80 != 0) {
        void* p1 = self->field_8;
        if (p1 != nullptr) {
            Unk_116f1d0_S1* p2 = Unk_LockWith<Unk_116f1d0_S1, Unk_b4a5e0>(p1);
            if (p2 != nullptr) {
                Unk_59b0c0(p2, p0, v1);
                reinterpret_cast<Unk_116f1d0_S2*>(reinterpret_cast<u8*>(p2) + 0x48)->vf3();
            }
        }
    }
    u32 v2 = reinterpret_cast<Unk_Items<Unk_116f1d0_S3, 0x10>*>(self)->Unk_At(v0).field_4;
    void* p3 = &self->field_88;
    if (self->field_88 == 0) {
        return;
    }
    void* p4 = self->field_8;
    if (p4 == nullptr) {
        return;
    }
    Unk_116f1d0_S4* p5 = Unk_LockWith<Unk_116f1d0_S4, Unk_b4a5e0>(p4);
    if (p5 == nullptr) {
        return;
    }
    Unk_59b0c0(p5, p3, v2);
    reinterpret_cast<Unk_116f1d0_S5*>(reinterpret_cast<u8*>(p5) + 0x48)->vf3();
}
