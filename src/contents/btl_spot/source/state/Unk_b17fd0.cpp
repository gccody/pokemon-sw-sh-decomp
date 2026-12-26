// Scope: common
// What three of the battle spot's states make from what the manager Unk_27f0358 has received (its
// data's second reference): the same function for each (0x7100af88a0, 0x7100afe380 and
// 0x7100b17fd0). Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_136af10.h"

// What 0x7101052c20 gives: a pointer to its data, or null. Returned in memory: it isn't trivial.
struct Unk_1052c20_Data {
    u8 _0[0x8];
    Unk_239a418_Ref<Unk_2432540> field_8;
};
PKMN_OFFSET_ASSERT(Unk_1052c20_Data, field_8, 0x8);
struct Unk_1052c20_Result {
    ~Unk_1052c20_Result() {}

    Unk_1052c20_Data* m_ptr;
};
struct Unk_240b460;
Unk_1052c20_Result Unk_1052c20(Unk_240b460* self);
extern Unk_240b460* Unk_27f0358;

// What the app's third reference leads to: an allocator (+0x8).
struct Unk_abc650 {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
};
PKMN_OFFSET_ASSERT(Unk_abc650, field_8, 0x8);
Unk_abc650* Unk_ac4880(void* ref);

// What the battle's clients make (0x80 bytes): its constructor is 0x710067b990.
struct Unk_23a0e68 : public Unk_239a418 {
    explicit Unk_23a0e68(u32 arg);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

// Getters of the Unk_2432540.
struct Unk_136b580;
struct Unk_136b590;
u8 Unk_136b580_getField105(const Unk_136b580* self);
u8 Unk_136b590_getField107(const Unk_136b590* self);

static inline Unk_abc650* Unk_b17fd0_OwnerOf(Unk_23cd4a8* app) {
    Unk_239a418_Ref<Unk_239a418_Handle> ref = app->Unk_afb6e0();
    return Unk_ac4880(&ref);
}
static inline Unk_239a418_Allocator* Unk_b17fd0_AllocatorOf(Unk_23f43c8* state) {
    Unk_23cd4a8* app = Unk_b2a070_App(state);
    if (app == nullptr)
        return nullptr;
    Unk_abc650* owner = Unk_b17fd0_OwnerOf(app);
    if (owner == nullptr)
        return nullptr;
    return owner->field_8;
}

// 0x7100af88a0
Unk_239a418_Ref<Unk_23a0e68> Unk_af88a0(void* self, u8* arg1, u8* arg2) {
    Unk_23f43c8* state = static_cast<Unk_23f43c8*>(self);
    if (Unk_23cd4a8* app = Unk_b2a070_App(state)) {
        if (app->Unk_afb660().Get() != nullptr) {
            Unk_1052c20_Result data = Unk_1052c20(Unk_27f0358);
            if (data.m_ptr != nullptr) {
                Unk_239a418_Ref<Unk_2432540> target(data.m_ptr->field_8.Get());
                Unk_239a418_Allocator* allocator = Unk_b17fd0_AllocatorOf(state);
                Unk_2432540* object = target.Get();
                if (object != nullptr && allocator != nullptr) {
                    Unk_239a418_Ref<Unk_23a0e68> made(
                        Unk_New().Create<Unk_23a0e68>(allocator, 0xd));
                    object->Unk_136b520(made.Get());
                    *arg1 = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(object));
                    *arg2 = Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(object));
                    return made;
                }
            }
        }
    }
    return Unk_239a418_Ref<Unk_23a0e68>();
}

// 0x7100afe380: the same, for another state.
Unk_239a418_Ref<Unk_23a0e68> Unk_afe380(void* self, u8* arg1, u8* arg2) {
    Unk_23f43c8* state = static_cast<Unk_23f43c8*>(self);
    if (Unk_23cd4a8* app = Unk_b2a070_App(state)) {
        if (app->Unk_afb660().Get() != nullptr) {
            Unk_1052c20_Result data = Unk_1052c20(Unk_27f0358);
            if (data.m_ptr != nullptr) {
                Unk_239a418_Ref<Unk_2432540> target(data.m_ptr->field_8.Get());
                Unk_239a418_Allocator* allocator = Unk_b17fd0_AllocatorOf(state);
                Unk_2432540* object = target.Get();
                if (object != nullptr && allocator != nullptr) {
                    Unk_239a418_Ref<Unk_23a0e68> made(
                        Unk_New().Create<Unk_23a0e68>(allocator, 0xd));
                    object->Unk_136b520(made.Get());
                    *arg1 = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(object));
                    *arg2 = Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(object));
                    return made;
                }
            }
        }
    }
    return Unk_239a418_Ref<Unk_23a0e68>();
}

class Unk_23ce028;

// 0x7100b17fd0: the same, for another state.
Unk_239a418_Ref<Unk_23a0e68> Unk_b17fd0(Unk_23ce028* self, u8* arg1, u8* arg2) {
    Unk_23f43c8* state = reinterpret_cast<Unk_23f43c8*>(self);
    if (Unk_23cd4a8* app = Unk_b2a070_App(state)) {
        if (app->Unk_afb660().Get() != nullptr) {
            Unk_1052c20_Result data = Unk_1052c20(Unk_27f0358);
            if (data.m_ptr != nullptr) {
                Unk_239a418_Ref<Unk_2432540> target(data.m_ptr->field_8.Get());
                Unk_239a418_Allocator* allocator = Unk_b17fd0_AllocatorOf(state);
                Unk_2432540* object = target.Get();
                if (object != nullptr && allocator != nullptr) {
                    Unk_239a418_Ref<Unk_23a0e68> made(
                        Unk_New().Create<Unk_23a0e68>(allocator, 0xd));
                    object->Unk_136b520(made.Get());
                    *arg1 = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(object));
                    *arg2 = Unk_136b590_getField107(reinterpret_cast<const Unk_136b590*>(object));
                    return made;
                }
            }
        }
    }
    return Unk_239a418_Ref<Unk_23a0e68>();
}
