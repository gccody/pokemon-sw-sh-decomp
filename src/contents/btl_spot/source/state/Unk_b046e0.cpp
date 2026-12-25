// Scope: common
//
// Battle spot states: the battle's setup (a 0x1c8 byte block) sent to the object the app's state
// leads to, unless it's been sent. The three are the same function, one per state's file.
#include <cstring>

#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"

// What 0x7100ac4880 looks up from the app state's reference, as
// src/contents/btl_spot/source/state/Unk_b16c90.cpp's.
struct Unk_b046e0_Owner {
    u8 _0[0x88];
    bool field_88;
    Unk_239a418* field_90;
};
PKMN_OFFSET_ASSERT(Unk_b046e0_Owner, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b046e0_Owner, field_90, 0x90);
struct Unk_abf2c0;
struct Unk_1345ca0;
u64 Unk_ac4880(void* ref);
void* Unk_ac4a90(void* weak);
bool Unk_abf2d0(Unk_abf2c0* self,
                Unk_239a418_Ref<Unk_239a418_Handle> arg1,
                Unk_239a418_Ref<Unk_239a418_Handle> arg2,
                bool arg3);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_abc660(void*);
void* Unk_1345ca0_getField60Ptr(Unk_1345ca0*);

struct Unk_b046e0_Globals {
    u8 _0[0x288];
    Unk_239a418_Ref<Unk_239a418> field_288;
};
PKMN_OFFSET_ASSERT(Unk_b046e0_Globals, field_288, 0x288);
extern Unk_b046e0_Globals* Unk_24ba4e0;

// What 0x7100b08840 makes holds the block at +0x60. Its class isn't known: it's passed on as
// 0x7100abf2d0's name says.
struct Unk_b046e0_New {};
void* Unk_b08840(void*, void*);
inline void* Unk_b08840(const void* a, void* b) {
    return Unk_b08840(const_cast<void*>(a), b);
}

static inline Unk_b046e0_Owner* Unk_b046e0_OwnerOf(Unk_23cd4a8* app) {
    Unk_239a418_Ref<Unk_239a418_Handle> ref = app->Unk_afb6e0();
    return reinterpret_cast<Unk_b046e0_Owner*>(Unk_ac4880(&ref));
}
// An object's weak reference (taken over from its vf2).
struct Unk_b046e0_Weak {
    explicit Unk_b046e0_Weak(Unk_239a418_Ref<Unk_239a418_Handle>&& handle)
        : m_handle(std::move(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
static inline Unk_b046e0_Weak Unk_b046e0_WeakOf(Unk_239a418* object) {
    return Unk_b046e0_Weak(object->vf2());
}
static inline Unk_abf2c0* Unk_b046e0_Target(Unk_b046e0_Owner* owner) {
    Unk_b046e0_Weak weak = Unk_b046e0_WeakOf(owner->field_90);
    return static_cast<Unk_abf2c0*>(Unk_ac4a90(&weak));
}

// 0x7100b046e0
bool Unk_b046e0(void* a0) {
    Unk_23f43c8* self = static_cast<Unk_23f43c8*>(a0);
    Unk_b046e0_Owner* owner = Unk_b046e0_OwnerOf(Unk_b2a070_App(self));
    if (owner == nullptr)
        return false;
    Unk_abf2c0* target = Unk_b046e0_Target(owner);
    if (target == nullptr)
        return false;
    if (owner->field_88)
        return true;
    Unk_239a418_Ref<Unk_239a418_Handle> to = Unk_abc660(owner);
    const void* setup = Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(
        Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_288).m_ptr));
    Unk_239a418_Ref<Unk_239a418_Handle> made(static_cast<Unk_239a418_Handle*>(
        Unk_b08840(&static_cast<const Unk_b046e0_New&>(Unk_b046e0_New()), self->field_8)));
    memcpy(&made.m_ptr->field_60, setup, 0x1c8);
    return Unk_abf2d0(target, Unk_239a418_Ref<Unk_239a418_Handle>(made.m_ptr), to, true);
}

// 0x7100b1a6c0
bool Unk_b1a6c0(void* a0) {
    Unk_23f43c8* self = static_cast<Unk_23f43c8*>(a0);
    Unk_b046e0_Owner* owner = Unk_b046e0_OwnerOf(Unk_b2a070_App(self));
    if (owner == nullptr)
        return false;
    Unk_abf2c0* target = Unk_b046e0_Target(owner);
    if (target == nullptr)
        return false;
    if (owner->field_88)
        return true;
    Unk_239a418_Ref<Unk_239a418_Handle> to = Unk_abc660(owner);
    const void* setup = Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(
        Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_288).m_ptr));
    Unk_239a418_Ref<Unk_239a418_Handle> made(static_cast<Unk_239a418_Handle*>(
        Unk_b08840(&static_cast<const Unk_b046e0_New&>(Unk_b046e0_New()), self->field_8)));
    memcpy(&made.m_ptr->field_60, setup, 0x1c8);
    return Unk_abf2d0(target, Unk_239a418_Ref<Unk_239a418_Handle>(made.m_ptr), to, true);
}

// 0x7100b25fa0
bool Unk_b25fa0(void* a0) {
    Unk_23f43c8* self = static_cast<Unk_23f43c8*>(a0);
    Unk_b046e0_Owner* owner = Unk_b046e0_OwnerOf(Unk_b2a070_App(self));
    if (owner == nullptr)
        return false;
    Unk_abf2c0* target = Unk_b046e0_Target(owner);
    if (target == nullptr)
        return false;
    if (owner->field_88)
        return true;
    Unk_239a418_Ref<Unk_239a418_Handle> to = Unk_abc660(owner);
    const void* setup = Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(
        Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_288).m_ptr));
    Unk_239a418_Ref<Unk_239a418_Handle> made(static_cast<Unk_239a418_Handle*>(
        Unk_b08840(&static_cast<const Unk_b046e0_New&>(Unk_b046e0_New()), self->field_8)));
    memcpy(&made.m_ptr->field_60, setup, 0x1c8);
    return Unk_abf2d0(target, Unk_239a418_Ref<Unk_239a418_Handle>(made.m_ptr), to, true);
}
