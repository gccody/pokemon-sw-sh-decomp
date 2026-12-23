// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13b2310;
struct Unk_13b2330;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline bool Unk_Same(const T& a, const T& b) {
    return a == b;
}
struct Unk_13b17e0_Self_3c0_0_50 {
    virtual void* vf0();
};
struct Unk_13b17e0_Return {
    Unk_13b17e0_Return() {}
    Unk_13b17e0_Return(const Unk_13b17e0_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_13b17e0_Return, field_0, 0x0);
struct Unk_13b17e0_Self_3c0_0;
struct Unk_13b17e0_Self {
    u64 _0[0x78];
    Unk_13b17e0_Self_3c0_0** field_3c0;
    Unk_13b17e0_Self_3c0_0** field_3c8;
};
PKMN_OFFSET_ASSERT(Unk_13b17e0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_13b17e0_Self, field_3c8, 0x3c8);
struct Unk_13b17e0_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13b17e0_S0, field_10, 0x10);
struct Unk_13b17e0_Self_3c0_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_13b17e0_Self_3c0_0, field_50, 0x50);
struct Unk_13b17e0_S1 {
    u64 _0[0x9];
    Unk_13b17e0_S0* field_48;
};
PKMN_OFFSET_ASSERT(Unk_13b17e0_S1, field_48, 0x48);
struct Unk_2434918 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
u64* Unk_13b2310_getField68Ptr(Unk_13b2310*);
u64* Unk_13b2330_getField70Ptr(Unk_13b2330*);

// 0x71013b17e0
Unk_13b17e0_Return Unk_13b17e0(void* a0, void* a1, void* a2) {
    Unk_13b17e0_Self* self = static_cast<Unk_13b17e0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_13b17e0_Return result;
    if (*p1_ != 0xcbf29ce484222645 && *p2_ != 0xcbf29ce484222645) {
        Unk_13b17e0_Self_3c0_0** p0 = self->field_3c0;
        Unk_13b17e0_Self_3c0_0** p1 = self->field_3c8;
        Unk_13b17e0_Self_3c0_0** p2 = p0;
        while (p2 != p1) {
            Unk_13b17e0_Self_3c0_0* p3 = *p2;
            if (p3 != nullptr &&
                Unk_Same(*p1_, *Unk_13b2310_getField68Ptr(reinterpret_cast<Unk_13b2310*>(p3))) &&
                Unk_Same(*p2_, *Unk_13b2330_getField70Ptr(reinterpret_cast<Unk_13b2330*>(*p2)))) {
                Unk_13b17e0_Self_3c0_0_50* p4 =
                    reinterpret_cast<Unk_13b17e0_Self_3c0_0_50*>(&(*p2)->field_50);
                void* r0 = p4->vf0();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_2434918::Unk_GetType())) {
                    result.field_0 = reinterpret_cast<u64>(p4) - 0x50;
                    reinterpret_cast<void (*)(u64)>(
                        reinterpret_cast<Unk_13b17e0_S1*>(reinterpret_cast<u64>(p4) - 0x50)
                            ->field_48->field_10)(reinterpret_cast<u64>(p4) - 0x50 + 0x48);
                    return result;
                }
                p2 = p2 + 1;
            } else {
                p2 = p2 + 1;
            }
        }
    }
    result.field_0 = 0;
    return result;
}
