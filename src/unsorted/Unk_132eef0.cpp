// Scope: common
// Three states tell the option bar about their target: the bar is emptied, then
// its first two entries are given the target, each after a message to the view
// that 0x7100e7eb10 finds. The three functions are the same code.
#include "gflib3/Unk_239a418.h"

struct Unk_23f5318 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_132eef0_Screens {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_132eef0_Screens, field_b0, 0xb0);
// The app that the state's handle leads to.
struct Unk_23f41d0 : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }

    u8 _60[0x548 - 0x60];
    Unk_132eef0_Screens* field_548;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_548, 0x548);
// What 0x7100e7eb10 finds.
struct Unk_132eef0_Found : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
};
struct Unk_132eef0_Owner : Unk_239a418 {
    u8 _60[0x288];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_132eef0_Owner, field_2e8, 0x2e8);
class Unk_23f6118 {
public:
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);

    u8 _0[0x2b0];
    Unk_239a418_Ref<Unk_132eef0_Owner> field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_2b0, 0x2b0);
struct Unk_132eef0_Self {
    u8 _0[0x60];
    Unk_239a418_Handle* field_60;
    u8 _68[0x268];
    Unk_23f6118* field_2d0;
};
PKMN_OFFSET_ASSERT(Unk_132eef0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_132eef0_Self, field_2d0, 0x2d0);

Unk_239a418_Ref<Unk_132eef0_Found> Unk_e7eb10(u64, u32);
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);

template <class T>
inline T& Unk_132eef0_As(Unk_239a418_Handle* handle) {
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<T&>(*object);
    return *static_cast<T*>(nullptr);
}
inline void Unk_132eef0_Start(Unk_23f6118* bar,
                              u32 index,
                              u32 state,
                              Unk_239a418_Ref<Unk_239a418> message) {
    bar->Unk_eb7570(index, state, message);
}
// Sends one message (the key of its hash) from the target to the view.
inline void Unk_132eef0_Set(const Unk_239a418_Ref<Unk_239a418>& view,
                            u64 key,
                            const Unk_239a418_Ref<Unk_239a418>& target) {
    Unk_67d450(view.m_ptr, &key, target.m_ptr);
}
// 0x710132eef0
void Unk_132eef0(void* a0) {
    Unk_132eef0_Self* self = static_cast<Unk_132eef0_Self*>(a0);
    if (self->field_2d0 == nullptr)
        return;
    Unk_239a418_Ref<Unk_239a418> view(
        Unk_e7eb10(Unk_132eef0_As<Unk_23f41d0>(self->field_60).field_548->field_b0, 0)
            .m_ptr->field_60);
    Unk_239a418_Ref<Unk_239a418> target(
        Unk_239a418_Ref<Unk_132eef0_Owner>(self->field_2d0->field_2b0).m_ptr->field_2e8);
    Unk_eb75e0(reinterpret_cast<u64>(self->field_2d0));
    Unk_132eef0_Set(view, 0xc7f08e1eb8d730d1, target);
    Unk_132eef0_Start(self->field_2d0, 0, 0, target);
    Unk_132eef0_Set(view, 0xc7f08d1eb8d72f1e, target);
    Unk_132eef0_Start(self->field_2d0, 1, 1, target);
}

// 0x7101332d60
void Unk_1332d60(void* a0) {
    Unk_132eef0_Self* self = static_cast<Unk_132eef0_Self*>(a0);
    if (self->field_2d0 == nullptr)
        return;
    Unk_239a418_Ref<Unk_239a418> view(
        Unk_e7eb10(Unk_132eef0_As<Unk_23f41d0>(self->field_60).field_548->field_b0, 0)
            .m_ptr->field_60);
    Unk_239a418_Ref<Unk_239a418> target(
        Unk_239a418_Ref<Unk_132eef0_Owner>(self->field_2d0->field_2b0).m_ptr->field_2e8);
    Unk_eb75e0(reinterpret_cast<u64>(self->field_2d0));
    Unk_132eef0_Set(view, 0xc7f08e1eb8d730d1, target);
    Unk_132eef0_Start(self->field_2d0, 0, 0, target);
    Unk_132eef0_Set(view, 0xc7f08d1eb8d72f1e, target);
    Unk_132eef0_Start(self->field_2d0, 1, 1, target);
}

// 0x7101335ca0
void Unk_1335ca0(void* a0) {
    Unk_132eef0_Self* self = static_cast<Unk_132eef0_Self*>(a0);
    if (self->field_2d0 == nullptr)
        return;
    Unk_239a418_Ref<Unk_239a418> view(
        Unk_e7eb10(Unk_132eef0_As<Unk_23f41d0>(self->field_60).field_548->field_b0, 0)
            .m_ptr->field_60);
    Unk_239a418_Ref<Unk_239a418> target(
        Unk_239a418_Ref<Unk_132eef0_Owner>(self->field_2d0->field_2b0).m_ptr->field_2e8);
    Unk_eb75e0(reinterpret_cast<u64>(self->field_2d0));
    Unk_132eef0_Set(view, 0xc7f08e1eb8d730d1, target);
    Unk_132eef0_Start(self->field_2d0, 0, 0, target);
    Unk_132eef0_Set(view, 0xc7f08d1eb8d72f1e, target);
    Unk_132eef0_Start(self->field_2d0, 1, 1, target);
}
