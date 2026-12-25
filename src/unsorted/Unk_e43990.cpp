// Scope: common
#include <types.h>
struct Unk_5cfaf0_Name;
struct Unk_cfa610_Model;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_e43990_Self_198;
struct Unk_e43990_Self {
    u64 _0[0x33];
    Unk_e43990_Self_198* field_198;
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_e43990_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_e43990_Self, field_1a0, 0x1a0);
struct Unk_e43990_Self_198_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_59bee0_Result_350;
struct Unk_239ca40 {
    u64 _0[0x6a];
    Unk_59bee0_Result_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_350, 0x350);
struct Unk_e43990_Self_198 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e43990_Self_198_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e43990_Self_198, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e43990_Self_198, field_60, 0x60);
struct Unk_59bee0_Result_350 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_59bee0_Result_350, field_1b8, 0x1b8);
struct Unk_e43990_S0 {
    u64 _0[0x1];
};
struct Unk_e43990_S1 {
    u64 _0[0x1];
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
s32 Unk_612ef0(const Unk_cfa610_Model*, const Unk_5cfaf0_Name&);

inline Unk_27771c8* Unk_e43990_Cast(Unk_e43990_Self_198_60* object) {
    if (object == nullptr)
        return nullptr;
    return Unk_IsKind(static_cast<Unk_239a418_Type*>(object->vf0()), Unk_27771c8::Unk_GetType())
               ? reinterpret_cast<Unk_27771c8*>(reinterpret_cast<u64>(object) - 0x50)
               : nullptr;
}

// 0x7100e43990
u32 Unk_e43990(void* a0, void* a1, u64 a2) {
    Unk_e43990_Self* self = static_cast<Unk_e43990_Self*>(a0);
    Unk_e43990_Self_198** p1_ = static_cast<Unk_e43990_Self_198**>(a1);
    Unk_Share(self->field_198, *p1_);
    Unk_e43990_Self_198* p2 = self->field_198;
    self->field_1a0 = nullptr;
    Unk_e43990_S0 l0;
    Unk_239ca40* p6 =
        Unk_59bee0<Unk_239ca40>(Unk_e43990_Cast(p2 != nullptr ? p2->field_60 : nullptr),
                                *reinterpret_cast<Unk_59bee0_Tag<Unk_239ca40>*>(&l0));
    if (p6 == nullptr)
        return 0;
    Unk_59bee0_Result_350* p7 = p6->field_350;
    s32 r3 = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(p7),
                        *reinterpret_cast<Unk_5cfaf0_Name*>(a2));
    void* p8;
    if (r3 >= 0) {
        p8 = static_cast<Unk_Stride<0x130>*>(p7->field_1b8) + r3;
    } else {
        p8 = nullptr;
    }
    self->field_1a0 = p8;
    return r3;
}
