// Scope: common
//
// Gives one of the battle scene's objects its effect, made from one of the scene's resources.
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"

class Unk_23c1b18 : public Unk_239a418 {};
void Unk_5d99d0(Unk_239a418* self, const Unk_239a418_Ref<Unk_23c1b18>& child);
void Unk_68d630(void* effect, void* name);
void Unk_68d950(void* effect, bool value);
void Unk_974630(void* self, bool value);

struct Unk_98e220_Scene {
    u8 _0[0x408];
    Unk_239a418_Ref<Unk_239a418> field_408;
    Unk_239a418_Ref<Unk_239a418> field_410;
    Unk_239a418_Ref<Unk_239a418> field_418;
    Unk_239a418_Ref<Unk_239a418> field_420;
    Unk_239a418_Ref<Unk_239a418> field_428;
    Unk_239a418_Ref<Unk_239a418> field_430;
    Unk_239a418_Ref<Unk_239a418> field_438;
    Unk_239a418_Ref<Unk_239a418> field_440;
};
struct Unk_98e220_Self : Unk_239a418 {
    u8 _60[0x3b0 - 0x60];
    Unk_98e220_Scene* field_3b0;
    u8 _3b8[0x4a8 - 0x3b8];
    Unk_239a418_Ref2<Unk_239a418> field_4a8;

    void Unk_SetEffect(Unk_239a418* object) {
        if (object != nullptr)
            static_cast<Unk_239a458*>(object)->vf4();
        Unk_239a418* old = field_4a8.m_ptr;
        field_4a8.m_ptr = object;
        if (old != nullptr)
            static_cast<Unk_239a458*>(old)->vf5();
    }
};
PKMN_OFFSET_ASSERT(Unk_98e220_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_98e220_Self, field_4a8, 0x4a8);

void* Unk_98eec0(void*, void*, void*);

struct Unk_98e220_New {
    void* field_0;
};
inline Unk_239a418* Unk_98e220_Make(void* allocator, Unk_239a418_Ref<Unk_239a418>& resource) {
    Unk_98e220_New maker;
    return static_cast<Unk_239a418*>(Unk_98eec0(&maker, allocator, &resource));
}
// A reference to an object that was just made: its reference is added to the object as it is.
template <class T>
inline Unk_239a418_Ref<T> Unk_98e220_Hold(T* object) {
    if (object != nullptr)
        static_cast<Unk_239a458*>(object)->vf4();
    Unk_239a418_Ref<T> ref;
    ref.m_ptr = object;
    return ref;
}

inline void Unk_98e220_Assign(Unk_239a418_Ref2<Unk_239a418>& field, Unk_239a418* object) {
    if (object != nullptr)
        static_cast<Unk_239a458*>(object)->vf4();
    Unk_239a418* old = field.m_ptr;
    field.m_ptr = object;
    if (old != nullptr)
        static_cast<Unk_239a458*>(old)->vf5();
}
// 0x710098e220
void Unk_98e220(void* a0, void* name, u32 kind, bool show, bool second) {
    Unk_98e220_Self* self = static_cast<Unk_98e220_Self*>(a0);
    Unk_974630(self, true);
    Unk_239a418_Ref<Unk_239a418> resource;
    switch (kind) {
        case 1:
            resource = self->field_3b0->field_418;
            break;
        case 2:
            if (second)
                resource = self->field_3b0->field_430;
            else
                resource = self->field_3b0->field_408;
            break;
        case 3:
            if (second)
                resource = self->field_3b0->field_440;
            else
                resource = self->field_3b0->field_420;
            break;
        case 4:
            resource = self->field_3b0->field_428;
            break;
        default:
            if (second)
                resource = self->field_3b0->field_438;
            else
                resource = self->field_3b0->field_410;
            break;
    }
    Unk_239a418* effect = Unk_98e220_Make(self->field_8, resource);
    Unk_5d99d0(self, Unk_98e220_Hold(static_cast<Unk_23c1b18*>(effect)));
    self->Unk_SetEffect(effect);
    Unk_68d630(self->field_4a8.m_ptr, name);
    if (show)
        Unk_68d950(self->field_4a8.m_ptr, true);
}
