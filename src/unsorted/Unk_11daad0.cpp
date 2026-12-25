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
struct Unk_11daad0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_11daad0_Self_68;
struct Unk_11daad0_Self {
    u64 _0[0xd];
    Unk_11daad0_Self_68* field_68;
    u8 _70[0xc];
    f32 field_7c;
    u8 _80[0x8];
    f32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_11daad0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11daad0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11daad0_Self, field_88, 0x88);
struct Unk_11daad0_Self_68 {
    u64 _0[0xc];
    Unk_11daad0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11daad0_Self_68, field_60, 0x60);
struct Unk_24217e8 {
    u64 _0[0x20];
    f32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_24217e8, field_100, 0x100);
struct Unk_11daad0_S0 {
    u64 _0[0x1];
};
struct Unk_11daad0_S1 {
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

// 0x71011daad0
bool Unk_11daad0(void* a0) {
    Unk_11daad0_Self* self = static_cast<Unk_11daad0_Self*>(a0);
    Unk_11daad0_Self_68* p0 = self->field_68;
    Unk_11daad0_S0 l0;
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
    Unk_24217e8* p3 = Unk_59bee0<Unk_24217e8>(static_cast<Unk_27771c8*>(p3o),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_24217e8>*>(&l0));
    if (p3 == nullptr) {
        return false;
    }
    f32 v0 = self->field_7c;
    f32 v1 = p3->field_100;
    if (!(v0 - v1 > self->field_88)) {
        return false;
    }
    self->field_7c = v1;
    return true;
}
