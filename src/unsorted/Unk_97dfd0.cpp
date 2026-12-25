// Scope: common
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_LockHandle.h"

// The type of 0x7100b4a5e0's class.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};

inline const Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}

struct Unk_97dfd0_T : Unk_239a418 {
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b4a5e0(); }
};

struct Unk_b33500_Self;
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33a30(const Unk_b33500_Self*,
                                               Unk_239a418_Ref<Unk_239a418>);

struct Unk_97dfd0_Scene {
    u8 _0[0x528];
    Unk_239a418_Ref<Unk_239a418> field_528;
};

struct Unk_97dfd0_Self {
    u8 _0[0x3b0];
    Unk_97dfd0_Scene* field_3b0;
    u8 _3b8[0x148];
    Unk_239a418_Ref<Unk_239a418> field_500;
};
PKMN_OFFSET_ASSERT(Unk_97dfd0_Scene, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_97dfd0_Self, field_500, 0x500);

// 0x710097dfd0
Unk_239a418_Ref<Unk_97dfd0_T> Unk_97dfd0(void* a0) {
    Unk_97dfd0_Self* self = static_cast<Unk_97dfd0_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
    return Unk_LockHandle<Unk_97dfd0_T>(
        Unk_b33a30(reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_500).m_ptr);
}

struct Unk_98cf50_Self {
    u8 _0[0x3b0];
    Unk_97dfd0_Scene* field_3b0;
    u8 _3b8[0xf0];
    Unk_239a418_Ref<Unk_239a418> field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_98cf50_Self, field_4a8, 0x4a8);

// 0x710098cf50
Unk_239a418_Ref<Unk_97dfd0_T> Unk_98cf50(void* a0) {
    Unk_98cf50_Self* self = static_cast<Unk_98cf50_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
    return Unk_LockHandle<Unk_97dfd0_T>(
        Unk_b33a30(reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_4a8).m_ptr);
}

struct Unk_9af780_Self {
    u8 _0[0x3b0];
    Unk_97dfd0_Scene* field_3b0;
    u8 _3b8[0xf8];
    Unk_239a418_Ref<Unk_239a418> field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_9af780_Self, field_4b0, 0x4b0);

// 0x71009af780
Unk_239a418_Ref<Unk_97dfd0_T> Unk_9af780(void* a0) {
    Unk_9af780_Self* self = static_cast<Unk_9af780_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> owner(self->field_3b0->field_528);
    return Unk_LockHandle<Unk_97dfd0_T>(
        Unk_b33a30(reinterpret_cast<const Unk_b33500_Self*>(owner.m_ptr), self->field_4b0).m_ptr);
}
