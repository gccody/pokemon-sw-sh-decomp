// Scope: common
//
// The motion that a model plays: how far it is, and whether its name starts or
// ends with another. Placeholder names: rename once the classes are known.
#include <stdio.h>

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
struct Unk_c6c3c0_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6c3c0_Self_408_0;
struct Unk_c6c3c0_Self {
    u64 _0[0x81];
    Unk_c6c3c0_Self_408_0** field_408;
    Unk_c6c3c0_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6c3c0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6c3c0_Self, field_410, 0x410);
struct Unk_c6c3c0_Self_408_0 {
    u64 _0[0xc];
    Unk_c6c3c0_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6c3c0_Self_408_0, field_60, 0x60);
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

// Whether `name` (31 characters at most) is what's at `at` in the motion's.
inline bool Unk_HasAt(const Unk_5b9220_Name& motion, const Unk_5b9220_Name& name, u64 at) {
    if (motion.field_10 < name.field_10)
        return false;
    if (name.field_10 >= 0x20)
        return false;
    if (name.field_10 == 0)
        return false;
    char str[0x20] = {};
    snprintf(str, name.field_10 + 1, "%s", motion.field_8 + at);
    return Unk_Hash(str) == name.field_0;
}

// 0x7100c6c3c0
f32 Unk_c6c3c0(void* a0) {
    Unk_c6c3c0_Self* self = static_cast<Unk_c6c3c0_Self*>(a0);
    Unk_c6c3c0_Self_408_0** p0 = self->field_408;
    if (p0 != self->field_410) {
        Unk_c6c3c0_Self_408_0* p1 = *p0;
        if (p1 != nullptr) {
            Unk_c6c3c0_Self_408_0_60* p2 = p1->field_60;
            if (p2 != nullptr) {
                void* r0 = p2->vf0();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_b4a5e0())) {
                    return 0.0f;
                }
                u64 l0;
                l0 = Unk_59b250(
                    reinterpret_cast<Unk_59b250_Model*>(reinterpret_cast<u64>(p2) - 0x50));
                f32 v0;
                if (Unk_5b9400(*reinterpret_cast<Unk_5b9220_Motion*>(&l0))) {
                    f32 r1 = Unk_5b9520(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
                    v0 = r1;
                } else {
                    f32 r2 = Unk_5b93c0(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
                    v0 = r2;
                }
                return v0;
            }
            return 0.0f;
        }
        return 0.0f;
    }
    return 0.0f;
}

// 0x7100c6c1c0
bool Unk_c6c1c0(void* a0, void* a1) {
    Unk_c6c3c0_Self* self = static_cast<Unk_c6c3c0_Self*>(a0);
    const Unk_5b9220_Name& name = *static_cast<const Unk_5b9220_Name*>(a1);
    if (self->field_408 == self->field_410)
        return false;
    Unk_c6c3c0_Self_408_0* p1 = *self->field_408;
    if (p1 == nullptr)
        return false;
    Unk_c6c3c0_Self_408_0_60* p2 = p1->field_60;
    if (p2 == nullptr)
        return false;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()), Unk_b4a5e0()))
        return false;
    u64 l0 = Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(reinterpret_cast<u64>(p2) - 0x50));
    const Unk_5b9220_Name& motion = Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
    return Unk_HasAt(motion, name, motion.field_10 - name.field_10);
}

// 0x7100c6c980
bool Unk_c6c980(void* a0, void* a1) {
    Unk_c6c3c0_Self* self = static_cast<Unk_c6c3c0_Self*>(a0);
    const Unk_5b9220_Name& name = *static_cast<const Unk_5b9220_Name*>(a1);
    if (self->field_408 == self->field_410)
        return false;
    Unk_c6c3c0_Self_408_0* p1 = *self->field_408;
    if (p1 == nullptr)
        return false;
    Unk_c6c3c0_Self_408_0_60* p2 = p1->field_60;
    if (p2 == nullptr)
        return false;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()), Unk_b4a5e0()))
        return false;
    u64 l0 = Unk_59b250(reinterpret_cast<Unk_59b250_Model*>(reinterpret_cast<u64>(p2) - 0x50));
    const Unk_5b9220_Name& motion = Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l0));
    return Unk_HasAt(motion, name, 0);
}
