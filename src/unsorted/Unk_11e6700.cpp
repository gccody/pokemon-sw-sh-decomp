// Scope: common
#include <types.h>
template <typename>
struct Unk_59bee0_Tag;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_11e6700_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_24202e0;
struct Unk_11e6700_Self_68;
struct Unk_11e6700_Self {
    u64 _0[0xd];
    Unk_11e6700_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11e6700_Self, field_68, 0x68);
struct Unk_11e6700_Self_68 {
    u64 _0[0xc];
    Unk_11e6700_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11e6700_Self_68, field_60, 0x60);
struct Unk_11e6700_S0 {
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
s32 Unk_11cc3b0(void*);

// 0x71011e6700
u32 Unk_11e6700(void* a0) {
    Unk_11e6700_Self* self = static_cast<Unk_11e6700_Self*>(a0);
    Unk_11e6700_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_11e6700_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27771c8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_11e6700_S0 l0;
    Unk_24202e0* r1 = Unk_59bee0<Unk_24202e0>(static_cast<Unk_27771c8*>(p2),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_24202e0>*>(&l0));
    if (r1 == nullptr) {
        return 0;
    }
    s32 r2 = Unk_11cc3b0(r1);
    if (r2 < 1) {
        return 3;
    }
    if (r2 == 1) {
        return 0;
    }
    if (!(r2 < 3)) {
        return r2 == 3 ? 2 : 0;
    }
    return 1;
}
