// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_e71830_Self_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_e71830_Self_0 {
    u64 _0[0xc];
    Unk_e71830_Self_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e71830_Self_0, field_60, 0x60);
struct Unk_2417b28 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// 0x7100e71830
Unk_239a418_Type* Unk_e71830(const Unk_239a418_Ref<Unk_239a418_Handle>& a0) {
    Unk_e71830_Self_0* p0 = *reinterpret_cast<Unk_e71830_Self_0**>(
        const_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(&a0));
    if (p0 == nullptr) {
        return nullptr;
    }
    Unk_e71830_Self_0_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return nullptr;
    }
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_2417b28::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == nullptr) {
            return p3;
        }
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(p1) - 0x50);
}
