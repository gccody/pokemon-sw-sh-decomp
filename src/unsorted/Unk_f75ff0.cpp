// Scope: common
// What a state does with an answer (a callable's call: its capture and the
// answer). Whatever the answer, the state's option bar is emptied, then its
// first two entries are given the bar's target, each after a message to the
// view that 0x7100e7eb10 finds, as in src/unsorted/Unk_132eef0.cpp.
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Lock.h"

struct Unk_23f5318 {
    static const Unk_239a418_Type* Unk_GetType();
};
struct Unk_f75ff0_Screens {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f75ff0_Screens, field_b0, 0xb0);
// The app that the state's handle leads to.
struct Unk_23f41d0 : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }

    u8 _60[0x548 - 0x60];
    Unk_f75ff0_Screens* field_548;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_548, 0x548);
// What 0x7100e7eb10 finds.
struct Unk_f75ff0_Found : Unk_239a418 {
    Unk_239a418_Ref<Unk_239a418> field_60;
};
struct Unk_f75ff0_Owner : Unk_239a418 {
    u8 _60[0x288];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f75ff0_Owner, field_2e8, 0x2e8);
class Unk_23f6118 {
public:
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);

    u8 _0[0x2b0];
    Unk_239a418_Ref<Unk_f75ff0_Owner> field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_2b0, 0x2b0);
struct Unk_f75ff0_Self {
    u8 _0[0x60];
    Unk_239a418_Handle* field_60;
    u8 _68[0x18];
    u32 field_80;
    u8 _84[0x4];
    Unk_239a418_Handle* field_88;
    u8 _90[0xa8];
    Unk_23f6118* field_138;
};
PKMN_OFFSET_ASSERT(Unk_f75ff0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f75ff0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f75ff0_Self, field_138, 0x138);

class Unk_23ff530 : public Unk_239a418 {};
extern template Unk_239a418_Ref<Unk_23ff530> Unk_Lock<Unk_23ff530>(Unk_239a418_Handle*);
void Unk_f67db0(void*, u32);

Unk_239a418_Ref<Unk_f75ff0_Found> Unk_e7eb10(u64, u32);
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);

// The object a weak reference's handle leads to, or null.
template <class T>
inline Unk_239a418_Ref<T> Unk_LockHandle(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_Lock<T>(handle);
}

template <class T>
inline T& Unk_f75ff0_As(Unk_239a418_Handle* handle) {
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    for (; type != nullptr; type = type->field_0)
        if (type == kind)
            return static_cast<T&>(*object);
    return *static_cast<T*>(nullptr);
}
inline void Unk_f75ff0_Start(Unk_23f6118* bar,
                             u32 index,
                             u32 state,
                             Unk_239a418_Ref<Unk_239a418> message) {
    bar->Unk_eb7570(index, state, message);
}
// Sends one message (the key of its hash) from the target to the view, then
// gives the bar's entry the target.
inline void Unk_f75ff0_Tell(const Unk_239a418_Ref<Unk_239a418>& view,
                            u64 key,
                            Unk_23f6118* const& bar,
                            u32 index,
                            const Unk_239a418_Ref<Unk_239a418>& target) {
    Unk_67d450(view.m_ptr, &key, target.m_ptr);
    Unk_f75ff0_Start(bar, index, index, target);
}

// NON_MATCHING: only the stack slots of the second message differ: the original gives its key and
// its reference one slot of their own ([sp]), where the first message shares [sp, #8] with the
// rest. 0x7100f75ff0
void Unk_f75ff0(void* a0, void* a1) {
    const u32 answer = *static_cast<const u32*>(a1);
    Unk_f75ff0_Self* self = *static_cast<Unk_f75ff0_Self**>(a0);
    switch (answer) {
        case 0:
            self->field_80 = 2;
            break;
        case 1:
            Unk_f67db0(Unk_LockHandle<Unk_23ff530>(self->field_88).m_ptr, 0);
            self->field_80 = 8;
            break;
    }
    Unk_239a418_Ref<Unk_239a418> view(
        Unk_e7eb10(Unk_f75ff0_As<Unk_23f41d0>(self->field_60).field_548->field_b0, 0)
            .m_ptr->field_60);
    Unk_239a418_Ref<Unk_239a418> target(
        Unk_239a418_Ref<Unk_f75ff0_Owner>(self->field_138->field_2b0).m_ptr->field_2e8);
    Unk_eb75e0(reinterpret_cast<u64>(self->field_138));
    Unk_f75ff0_Tell(view, 0x6a1a8ec0e36659a0, self->field_138, 0, target);
    Unk_f75ff0_Tell(view, 0x6a1723c0e3636df8, self->field_138, 1, target);
}
