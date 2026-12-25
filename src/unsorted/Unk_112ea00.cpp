// Scope: common
#include <types.h>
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
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23c1a68 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u8 _0[0xb0];
    u8 field_b0[0x10];
};
struct Unk_112ea00_Interface {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_112ea00_Handle {
    u8 _0[0x60];
    Unk_112ea00_Interface* field_60;
};
struct Unk_241b710_Self {
    u8 _0[0x68];
    Unk_112ea00_Handle* field_68;
};
inline Unk_23c1a68* Unk_112ea00_Owner(Unk_241b710_Self* self) {
    if (self->field_68 == nullptr) {
        return nullptr;
    }
    Unk_112ea00_Interface* object = self->field_68->field_60;
    if (object == nullptr) {
        return nullptr;
    }
    if (!Unk_IsKind(object->vf0(), Unk_23c1a68::Unk_GetType())) {
        return nullptr;
    }
    return reinterpret_cast<Unk_23c1a68*>(reinterpret_cast<u8*>(object) - 0x50);
}

// 0x710112ea00
void* Unk_112ea00(Unk_241b710_Self* self) {
    return Unk_112ea00_Owner(self)->field_b0;
}
