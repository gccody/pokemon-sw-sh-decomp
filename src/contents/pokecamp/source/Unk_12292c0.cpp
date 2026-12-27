// Scope: common
// Asks for what's shown over a camp's Pokemon, in a scene of its own. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_b334e0.h"
#include "unsorted/Unk_c0caf0_System.h"

class Unk_23c1a68 : public Unk_239a418 {};
extern template Unk_23c1a68* Unk_New::Create<Unk_23c1a68>(Unk_239a418_Allocator*);

struct Unk_12292c0_Frame {
    u8 _0[0x70];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
PKMN_OFFSET_ASSERT(Unk_12292c0_Frame, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12292c0_Frame, field_78, 0x78);

struct Unk_12292c0_Self {
    u64 field_0;
    Unk_239a418_Allocator* field_8;
    u8 _10[0x50];
    Unk_239a418_Handle* field_60;
    u8 _68[0x4f0];
    Unk_239a418_Ref<Unk_23c1a68> field_558;
};
PKMN_OFFSET_ASSERT(Unk_12292c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12292c0_Self, field_558, 0x558);

template <class T>
inline T& Unk_12292c0_Cast(Unk_239a498* interface) {
    const Unk_239a418_Type* type = interface->vf_type();
    const Unk_239a418_Type* kind = T::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return static_cast<T&>(*interface);
}

// Where the frame keeps its things.
inline Unk_b334e0_Pair Unk_12292c0_Place(const Unk_12292c0_Frame& frame) {
    Unk_239a418_Ref<Unk_239a418> first = frame.field_70;
    Unk_239a418_Ref<Unk_239a418> second = frame.field_78;
    return {reinterpret_cast<u64>(first.m_ptr), reinterpret_cast<u64>(second.m_ptr)};
}

// 0x71012292c0
void Unk_12292c0(void* a0) {
    Unk_12292c0_Self* self = static_cast<Unk_12292c0_Self*>(a0);
    self->field_558 = Unk_239a418_Ref<Unk_23c1a68>(Unk_New().Create<Unk_23c1a68>(self->field_8));
    Unk_239a418_Ref<Unk_b33500> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    const u64 value = *Unk_b334c0(system.m_ptr, 0x18);
    const Unk_b334e0_Pair place = Unk_12292c0_Place(reinterpret_cast<const Unk_12292c0_Frame&>(
        Unk_12292c0_Cast<Unk_23f41d0>(reinterpret_cast<Unk_239a498*>(self->field_60->field_60))));
    Unk_b334e0_Names names;
    names.field_0 = 0x68c3754f4bf8081a;
    names.field_8 = 0xa268019c38e3bc16;
    names.field_10 = 0xcbf29ce484222645;  // none
    names.field_18 = 0xcbf29ce484222645;
    Unk_b334e0_Ask(system.m_ptr, 1,
                   Unk_b334e0_Arg(self->field_8, names, value, 1,
                                  Unk_23d8db0_TakeRef(self->field_558.m_ptr->vf2()), place, 0));
}
