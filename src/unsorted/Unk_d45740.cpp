// Scope: common
// Copies the pose of an object to its body, and asks the world with it.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_113e530.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

class Unk_23dcdd0 : public Unk_239a418 {
public:
    template <class T>
    T* Unk_Cast() {
        Unk_239a498* object = this;
        const Unk_239a418_Type* type = object->vf_type();
        const Unk_239a418_Type* kind = T::Unk_GetType();
        for (; type != nullptr; type = type->field_0)
            if (type == kind)
                return &static_cast<T&>(*object);
        return nullptr;
    }
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_23e44b8 : public Unk_23dcdd0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }

    u8 _60[0x4c0 - 0x60];
    f32 field_4c0;
};
static_assert(__builtin_offsetof(Unk_23e44b8, field_4c0) == 0x4c0, "field_4c0");

class Unk_5cbe20 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};

class Unk_2399268 : public Unk_5cbe20 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }

    u8 _60[0x10];
    u64 field_70[2];
    u64 field_80[2];
};
static_assert(__builtin_offsetof(Unk_2399268, field_70) == 0x70, "field_70");
static_assert(__builtin_offsetof(Unk_2399268, field_80) == 0x80, "field_80");

struct Unk_d45740_Part {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_d45740_Part, field_80, 0x80);

struct Unk_d45740_Self {
    u8 _0[0xa0];
    u64 field_a0[2];
    u64 field_b0[2];
    u8 _c0[0x2a8 - 0xc0];
    void* field_2a8;
    u8 _2b0[0x8];
    Unk_d45740_Part* field_2b8;
    u8 _2c0[0x578 - 0x2c0];
    Unk_113e530_Weak<Unk_23dcdd0> field_578;

    Unk_239a418_Ref<Unk_239a418_Handle> Unk_Handle() const {
        return field_2b8 != nullptr ? field_2b8->field_80 : Unk_239a418_Ref<Unk_239a418_Handle>();
    }
};
PKMN_OFFSET_ASSERT(Unk_d45740_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_d45740_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_d45740_Self, field_578, 0x578);

void Unk_d40770(void* self, bool a1, f32 a2);
bool Unk_5c81e0(void* self, u32 a1, void* a2, u64 a3);

// 0x7100d45740
bool Unk_d45740(void* a0, u64 a1) {
    Unk_d45740_Self* self = static_cast<Unk_d45740_Self*>(a0);
    Unk_23e44b8* target;
    {
        Unk_113e530_Weak<Unk_23dcdd0> weak(self->field_578);
        target = weak.Lock().m_ptr->Unk_Cast<Unk_23e44b8>();
    }
    Unk_d40770(self, true, target->field_4c0);
    Unk_239a418_Ref<Unk_2399268> body = Unk_113e530_Weak<Unk_2399268>(self->Unk_Handle()).Lock();
    body.m_ptr->field_70[1] = self->field_b0[1];
    body.m_ptr->field_70[0] = self->field_b0[0];
    body.m_ptr->field_80[1] = self->field_a0[1];
    body.m_ptr->field_80[0] = self->field_a0[0];
    bool result;
    {
        void* world = self->field_2a8;
        Unk_239a418_Ref<Unk_239a418_Handle> handle = self->Unk_Handle();
        result = Unk_5c81e0(world, 3, &handle, a1);
    }
    body.Reset();
    Unk_d40770(self, false, 37.5f);
    return result;
}
