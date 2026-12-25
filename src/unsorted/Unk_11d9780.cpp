// Scope: common
#include <types.h>
struct Unk_59b130;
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
struct Unk_23982a8;
struct Unk_11d9780_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_11d9780_Local30 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_11d9780_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11d9780_Local30, field_4, 0x4);
struct Unk_11d9780_Self_68;
struct Unk_11d9780_Self {
    u64 _0[0xd];
    Unk_11d9780_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_11d9780_Self, field_68, 0x68);
struct Unk_11d9780_Self_68 {
    u64 _0[0xc];
    Unk_11d9780_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11d9780_Self_68, field_60, 0x60);
struct Unk_11d9780_S0 {
    u64 _0[0x1];
};
struct Unk_11d9780_S1 {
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
void Unk_59b130_call(const Unk_59b130*, u64, f32);

// 0x71011d9780
void Unk_11d9780(void* a0, f32 a1) {
    Unk_11d9780_Self* self = static_cast<Unk_11d9780_Self*>(a0);
    Unk_11d9780_Self_68* p0 = self->field_68;
    Unk_11d9780_S0 l0;
    void* p3o;
    if (p0 != nullptr) {
        auto* p3a = p0->field_60;
        if (p3a != nullptr) {
            void* p3t = p3a->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(p3t), Unk_27771c8::Unk_GetType())) {
                p3o = nullptr;
            } else {
                p3o = reinterpret_cast<void*>(reinterpret_cast<u64>(p3a) - 0x50);
            }
        } else {
            p3o = nullptr;
        }
    } else {
        p3o = nullptr;
    }
    Unk_23982a8* p3 = Unk_59bee0<Unk_23982a8>(static_cast<Unk_27771c8*>(p3o),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23982a8>*>(&l0));
    if (p3 == nullptr) {
        return;
    }
    Unk_11d9780_Local30 l1;
    l1.field_0 = 1;
    l1.field_4 = 0;
    Unk_59b130_call(reinterpret_cast<const Unk_59b130*>(p3), reinterpret_cast<u64>(&l1), a1);
}
