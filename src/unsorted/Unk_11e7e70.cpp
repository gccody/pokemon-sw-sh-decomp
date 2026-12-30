// Scope: common
// Makes the parts of an object of the camp: ten numbered ones, each its own object with a number
// in it, and the one that says what they're for. Placeholder names: rename once the classes are
// known.
#include <arm_neon.h>

#include <utility>

#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_23c1a68;
class Unk_23c1b18;
class Unk_24221a8;
struct Unk_68d910;
struct Unk_68d910_arg1;

struct Unk_11e7e70_Self {
    u8 _0[0x80];
    u8 field_80[0x80];
    u32 field_100;  // whether there's a first part
    u8 _104[0x59c];
    Unk_239a418_Ref<Unk_239a418> field_6a0;
    Unk_239a418_Ref<Unk_239a418> field_6a8[10];
    u8 _6f8[0x110];
    Unk_239a418_Ref<Unk_239a418> field_808;
};
PKMN_OFFSET_ASSERT(Unk_11e7e70_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11e7e70_Self, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_11e7e70_Self, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_11e7e70_Self, field_808, 0x808);

// The names its parts' models and motions come from.
struct Unk_11e7e70_Names {
    u8 _0[0x3f0];
    u8 field_3f0[0x110];
    u8 field_500[0x110];
    u8 field_610[8];
};
PKMN_OFFSET_ASSERT(Unk_11e7e70_Names, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_11e7e70_Names, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_11e7e70_Names, field_610, 0x610);

struct Unk_11e7e70_Place {
    float32x4_t field_0;
};

// What makes an object out of an allocator (src/gflib3/Unk_New.h); its instances are elsewhere.
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator* allocator, Args&&... args);
};

void* Unk_11e8280(void* self, void* names);
Unk_239a418_Ref<Unk_239a418> Unk_11e85c0(void* self);
void* Unk_11e9830(void* self, void* allocator, void* name);
void Unk_5d99d0(Unk_239a418* owner, const Unk_239a418_Ref<Unk_23c1b18>& part);
void Unk_68d630(void* self, void* name);
void Unk_68d910_set(Unk_68d910* self, const Unk_68d910_arg1* place);
void* Unk_11e9a00(void* owner, void* allocator, void* number);
void* Unk_11e8a00(void* self, void* name);

// Adds a part of any class to an object.
template <class T>
inline void Unk_11e7e70_Add(Unk_239a418* owner, T* part) {
    Unk_239a418_Ref<Unk_239a418> added(reinterpret_cast<Unk_239a418*>(part));
    const Unk_239a418_Ref<Unk_239a418> ref(std::move(added));
    Unk_5d99d0(owner, reinterpret_cast<const Unk_239a418_Ref<Unk_23c1b18>&>(ref));
}

template <class T>
inline T* Unk_11e7e70_New(Unk_239a418* owner) {
    return Unk_New().Create<T>(owner->field_8);
}
template <class T>
inline void Unk_11e7e70_AddNew(Unk_239a418* owner) {
    T* part = Unk_11e7e70_New<T>(owner);
    Unk_11e7e70_Add(owner, part);
}

inline void* Unk_11e7e70_MakeModel(Unk_239a418* owner, void* name) {
    Unk_New maker;
    return Unk_11e9830(&maker, owner->field_8, name);
}

inline void Unk_11e7e70_SetPlace(void* part, float32x4_t place) {
    const Unk_11e7e70_Place value = {place};
    Unk_68d910_set(static_cast<Unk_68d910*>(part),
                   reinterpret_cast<const Unk_68d910_arg1*>(&value));
}

// Makes the part of a number.
inline void Unk_11e7e70_Make(Unk_11e7e70_Self* self, u32 index) {
    self->field_6a8[index] = Unk_11e85c0(self);
    Unk_239a418* part = self->field_6a8[index].m_ptr;
    u32 number = index;
    Unk_11e9a00(part, part->field_8, &number);
}

// 0x71011e7e70
void Unk_11e7e70(void* a0, void* a1) {
    Unk_11e7e70_Self* self = static_cast<Unk_11e7e70_Self*>(a0);
    Unk_11e7e70_Names* names = static_cast<Unk_11e7e70_Names*>(a1);
    Unk_11e8280(self->field_80, names);
    if (self->field_100 != 0) {
        self->field_6a0 = Unk_11e85c0(self);
        {
            Unk_239a418* owner = self->field_6a0.m_ptr;
            void* model = Unk_11e7e70_MakeModel(owner, names->field_610);
            Unk_11e7e70_Add(owner, model);
            Unk_68d630(model, names->field_3f0);
            Unk_11e7e70_SetPlace(model, float32x4_t{0.0f, 10.0f, 0.0f, 0.0f});
        }
        Unk_239a418* owner = self->field_6a0.m_ptr;
        Unk_11e7e70_AddNew<Unk_24221a8>(owner);
    }
    for (u32 i = 0; i < 10; ++i)
        Unk_11e7e70_Make(self, i);
    const void* sign = Unk_11e8a00(self, names->field_610);
    self->field_808 = reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(sign);
    Unk_68d630(self->field_808.m_ptr, names->field_500);
    Unk_11e7e70_SetPlace(self->field_808.m_ptr, float32x4_t{0.0f, 70.0f, 0.0f, 0.0f});
}
