// Scope: common
#include <types.h>
struct Unk_1377d40;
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
struct Unk_1043250_Local48_0;
struct Unk_1043250_Local48 {
    Unk_1043250_Local48() {}
    Unk_1043250_Local48(const Unk_1043250_Local48&);
    Unk_1043250_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1043250_Local48, field_0, 0x0);
struct Unk_1043250_Local78;
struct Unk_24ba4e0_Data_0_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1043250_Local78 vf2();
};
struct Unk_1043250_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1043250_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1043250_Self {
    u32 _0[0x1b];
    u8 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_1043250_Self, field_6c, 0x6c);
struct Unk_1043250_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1043250_Local78_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3a];
    Unk_24ba4e0_Data_0_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d0, 0x1d0);
struct Unk_1043250_Local78_0;
struct Unk_1043250_Local78 {
    Unk_1043250_Local78_0* field_0;
    u8 _8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_1043250_Local78, field_0, 0x0);
struct Unk_1043250_Local80_0;
struct Unk_1043250_Local48_0 {
    u64 _0[0x1];
    Unk_1043250_Local80_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1043250_Local48_0, field_8, 0x8);
struct Unk_1043250_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1043250_Arg2_0, field_48, 0x48);
struct Unk_1043250_Local80_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1043250_Local80_0, field_48, 0x48);
struct Unk_1043250_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1043250_S0, field_48, 0x48);
struct Unk_1043250_Local78_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1043250_Local78_0, field_48, 0x48);
u8 Unk_172bdd0(void*);
Unk_1043250_Local48 Unk_1052c50(void*, u8);
Unk_239a418_Type* Unk_c3b970();
void Unk_1377d70(void*);
void Unk_1377cd0(u64, u64);
void Unk_144f1c0(void*, void*);
void Unk_1377d00(void*, void*);
void Unk_1377d40_set(Unk_1377d40*);
extern void* Unk_27fc0a8;
extern void* Unk_27f0358;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101043250
void Unk_1043250(void* a0, u64, void* a2) {
    Unk_1043250_Self* self = static_cast<Unk_1043250_Self*>(a0);
    Unk_1043250_Arg2_0** p2_ = static_cast<Unk_1043250_Arg2_0**>(a2);
    void* p0 = Unk_27fc0a8;
    u8 r0 = Unk_172bdd0(p0);
    u8 v0 = 1 - r0;
    Unk_1043250_Local48 l0 = Unk_1052c50(Unk_27f0358, v0);
    Unk_24ba4e0_Data_0* p2 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_1d0* p3 = p2->field_1d0;
    Unk_1043250_Arg2_0* l2;
    Unk_1043250_Local78 l1 = p3->vf2();
    Unk_1043250_Local78_0* p4 = l1.field_0;
    Unk_1043250_S0* p6;
    if (p4 != nullptr) {
        Unk_1043250_S0* p5 = Unk_LockWith<Unk_1043250_S0, Unk_c3b970>(p4);
        p6 = p5;
    } else {
        p6 = nullptr;
    }
    Unk_1377d70(p6);
    Unk_1043250_Arg2_0* p7 = *p2_;
    l2 = p7;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_1043250_Arg2_0_48*>(&p7->field_48)->vf2();
    }
    Unk_1377cd0(reinterpret_cast<u64>(p6), reinterpret_cast<u64>(&l2));
    Unk_1043250_Arg2_0* p8 = l2;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_1043250_Arg2_0_48*>(&p8->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_1043250_Local48_0* p9 = l0.field_0;
    Unk_1043250_Local80_0* p10 = p9->field_8;
    Unk_1043250_Local80_0* l3;
    l3 = p10;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_1043250_Local80_0_48*>(&p10->field_48)->vf2();
    }
    Unk_144f1c0(&l1, &l3);
    Unk_1377d00(p6, &l1);
    Unk_1043250_Local80_0* p11 = l3;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_1043250_Local80_0_48*>(&p11->field_48)->vf3();
        l3 = nullptr;
    }
    Unk_1377d40_set(reinterpret_cast<Unk_1377d40*>(p6));
    self->field_6c = 1;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1043250_S1*>(&p6->field_48)->vf3();
    }
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1043250_Local78_0_48*>(&p4->field_48)->vf3();
}
