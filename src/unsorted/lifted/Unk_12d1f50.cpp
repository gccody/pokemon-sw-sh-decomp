// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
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
struct Unk_12d1f50_S1 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_12d1f50_S1, field_0, 0x0);
struct Unk_12d1f50_Self {
    u64 _0[0x56];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_12d1f50_Self, field_2b0, 0x2b0);
struct Unk_12d1f50_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_12d1f50_S0, field_8, 0x8);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d3d90_Local48;
struct Unk_24ba4e0_Data_0_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_12d3d90_Local48 vf2();
};
struct Unk_12d3d90_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d3d90_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d3d90_Self {
    u32 field_0;
    u32 field_4;
    u8 _8[0x28];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_12d3d90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12d3d90_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_12d3d90_Self, field_30, 0x30);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3a];
    Unk_24ba4e0_Data_0_1d0* field_1d0;
    u8 _1d8[0x50];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_12d3d90_Local48_0;
struct Unk_12d3d90_Local48 {
    Unk_12d3d90_Local48() {}
    Unk_12d3d90_Local48(const Unk_12d3d90_Local48&);
    Unk_12d3d90_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12d3d90_Local48, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_12d3d90_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x2c0];
    u32 field_310;
    u32 field_314;
};
PKMN_OFFSET_ASSERT(Unk_12d3d90_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12d3d90_S0, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_12d3d90_S0, field_314, 0x314);
struct Unk_12d3d90_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12d3d90_Local48_0, field_48, 0x48);
bool Unk_14ab2b0(u64, u64);
extern u8 Unk_242d258;
bool Unk_12d3700(void*);
u32 Unk_1354890_getField56e(const Unk_1354890*);
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_2431de8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
// 0x7100c3b970: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_2432a18 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2431de8::Unk_GetType());
        return &type;
    }
};
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71012d1f50
bool Unk_12d1f50(void* a0, u32 a1, bool a2) {
    Unk_12d1f50_Self* self = static_cast<Unk_12d1f50_Self*>(a0);
    s64 v0 = static_cast<s64>(static_cast<s32>(a1));
    u64 l0;
    u64 v2;
    if (a2 & 1) {
        l0 = reinterpret_cast<Unk_12d1f50_S0*>(&Unk_242d258)[v0].field_8;
        u64 v1 = self->field_2b0;
        if (v1 == 0) {
            return true;
        }
        v2 = v1;
    } else {
        l0 = reinterpret_cast<Unk_12d1f50_S1*>(&Unk_242d258)[v0].field_0;
        u64 v3 = self->field_2b0;
        if (v3 == 0) {
            return true;
        }
        v2 = v3;
    }
    return Unk_14ab2b0(v2, reinterpret_cast<u64>(&l0));
}

// 0x71012d3d90
bool Unk_12d3d90(void* a0) {
    Unk_12d3d90_Self* self = static_cast<Unk_12d3d90_Self*>(a0);
    if (Unk_12d3700(self)) {
        return true;
    }
    if (self->field_0 == 2) {
        Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        }
        Unk_24ba4e0_Data_0_228* p1 = Unk_24ba4e0->field_228;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf2();
        }
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
        }
        u32 r0 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1));
        Unk_12d3d90_Local48 l0 = Unk_24ba4e0->field_1d0->vf2();
        Unk_12d3d90_Local48_0* p2 = l0.field_0;
        Unk_12d3d90_S0* p4;
        if (p2 != nullptr) {
            Unk_12d3d90_S0* p3 = Unk_LockWith<Unk_12d3d90_S0, Unk_2432a18::Unk_GetType>(p2);
            p4 = p3;
        } else {
            p4 = nullptr;
        }
        Unk_12d3d90_S1* p5 = reinterpret_cast<Unk_12d3d90_S1*>(&p4->field_48);
        u32 v0 = p4->field_310;
        u32 v1 = p4->field_314;
        if (p4 != nullptr) {
            p5->vf3();
        }
        if (r0 == v0 && self->field_4 == v1) {
            if (p2 != nullptr) {
                reinterpret_cast<Unk_12d3d90_Local48_0_48*>(&p2->field_48)->vf3();
            }
            if (p1 == nullptr) {
                return true;
            }
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
            return true;
        }
        if (p2 != nullptr) {
            reinterpret_cast<Unk_12d3d90_Local48_0_48*>(&p2->field_48)->vf3();
        }
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
        }
    }
    u32 v2 = self->field_30 != 0;
    return v2 != 0;
}
