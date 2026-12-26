// Scope: common
//
// The motion that a model plays: how far it is, and whether its name starts or
// ends with another. Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_59b250_Model;
struct Unk_5b9220_Motion;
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
struct Unk_cf15b0_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_cf15b0_Self_408_0;
struct Unk_cf15b0_Self {
    u64 _0[0x81];
    Unk_cf15b0_Self_408_0** field_408;
    Unk_cf15b0_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_cf15b0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_cf15b0_Self, field_410, 0x410);
struct Unk_cf15b0_Self_408_0 {
    u64 _0[0xc];
    Unk_cf15b0_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_cf15b0_Self_408_0, field_60, 0x60);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
inline Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}
u64 Unk_59b250(Unk_59b250_Model*);
bool Unk_5b9400(const Unk_5b9220_Motion&);
f32 Unk_5b9520(const Unk_5b9220_Motion&);
f32 Unk_5b93c0(const Unk_5b9220_Motion&);

struct Unk_5b9220_Name {
    u64 field_0;
    const char* field_8;
    u64 field_10;
};
const Unk_5b9220_Name& Unk_5b9220(const Unk_5b9220_Motion&);

inline u64 Unk_Hash(const char* str) {
    u64 hash = 0xcbf29ce484222645;
    for (; *str != '\0'; ++str)
        hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
    return hash;
}

// 0x7100cf15b0
bool Unk_cf15b0(void* a0) {
    Unk_cf15b0_Self* self = static_cast<Unk_cf15b0_Self*>(a0);
    Unk_59b250_Model* model = nullptr;
    if (self->field_408 != self->field_410) {
        Unk_cf15b0_Self_408_0* p1 = *self->field_408;
        if (p1 != nullptr) {
            Unk_cf15b0_Self_408_0_60* p2 = p1->field_60;
            if (p2 != nullptr &&
                Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()), Unk_b4a5e0()))
                model = reinterpret_cast<Unk_59b250_Model*>(reinterpret_cast<u64>(p2) - 0x50);
        }
    }
    u64 l0 = Unk_59b250(model);
    switch (Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0)).field_0) {
        case 0x959257bd5c174632:
        case 0xbdf6b1baab854ecc:
        case 0x248cb78e45b7cfed:
        case 0x4d1e146afda47076:
        case 0x5d1d1bd83d038f3a:
            return true;
        default:
            return false;
    }
}

// 0x7100d46dc0
bool Unk_d46dc0(void* a0) {
    Unk_cf15b0_Self* self = static_cast<Unk_cf15b0_Self*>(a0);
    if (self->field_408 == self->field_410)
        return false;
    Unk_cf15b0_Self_408_0* p1 = *self->field_408;
    if (p1 == nullptr)
        return false;
    Unk_cf15b0_Self_408_0_60* p2 = p1->field_60;
    if (p2 == nullptr)
        return false;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()), Unk_b4a5e0()))
        return false;
    Unk_59b250_Model* model = reinterpret_cast<Unk_59b250_Model*>(reinterpret_cast<u64>(p2) - 0x50);
    bool result = false;
    u64 l0 = Unk_59b250(model);
    switch (Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0)).field_0) {
        case 0x20bc64734786891b:
        case 0x289c55baf0a88895:
        case 0xa121ea1a72a30d4c:
        case 0xfa081f54b3ae6202:
        case 0x0ade7f9ba76923fc:
        case 0x72c7a349fd3ebde9:
        case 0x4e8da957d620e016:
            result = true;
            break;
    }
    return result;
}
