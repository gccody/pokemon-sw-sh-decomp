// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_e4d320_Self_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_e4d320_Self_0 {
    u8 _0[0x60];
    Unk_e4d320_Self_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e4d320_Self_0, field_60, 0x60);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23de600 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_23e55c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de600::Unk_GetType());
        return &type;
    }
};
struct Unk_23f2068 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e55c0::Unk_GetType());
        return &type;
    }
};
struct Unk_e514a0_Self_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_e514a0_Self_0 {
    u8 _0[0x60];
    Unk_e514a0_Self_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e514a0_Self_0, field_60, 0x60);
struct Unk_23ddd68 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_23e3950 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ddd68::Unk_GetType());
        return &type;
    }
};
struct Unk_23ebd78 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23e3950::Unk_GetType());
        return &type;
    }
};

// 0x7100e4d320
Unk_239a418_Type* Unk_e4d320(void* a0) {
    Unk_e4d320_Self_0** self = static_cast<Unk_e4d320_Self_0**>(a0);
    Unk_e4d320_Self_0* p0 = *self;
    if (p0 == nullptr) {
        return nullptr;
    }
    Unk_e4d320_Self_0_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return nullptr;
    }
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f2068::Unk_GetType();
    if (r0 != nullptr) {
        Unk_239a418_Type* p3 = r0;
        for (;;) {
            if (p3 == p2) {
                break;
            }
            Unk_239a418_Type* p4 = p3->field_0;
            if (p4 == nullptr) {
                return p4;
            }
            p3 = p4;
        }
        return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(p1) - 0x50);
    }
    return r0;
}

// 0x7100e514a0
Unk_239a418_Type* Unk_e514a0(void* a0) {
    Unk_e514a0_Self_0** self = static_cast<Unk_e514a0_Self_0**>(a0);
    Unk_e514a0_Self_0* p0 = *self;
    if (p0 == nullptr) {
        return nullptr;
    }
    Unk_e514a0_Self_0_60* p1 = p0->field_60;
    if (p1 == nullptr) {
        return nullptr;
    }
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23ebd78::Unk_GetType();
    if (r0 != nullptr) {
        Unk_239a418_Type* p3 = r0;
        for (;;) {
            if (p3 == p2) {
                break;
            }
            Unk_239a418_Type* p4 = p3->field_0;
            if (p4 == nullptr) {
                return p4;
            }
            p3 = p4;
        }
        return reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(p1) - 0x50);
    }
    return r0;
}
