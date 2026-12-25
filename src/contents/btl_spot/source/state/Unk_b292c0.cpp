// Scope: common
// Two functions of the battle spot's states that use what the app's third reference leads to: how
// "StateBtlSpotRankMatchPrepareMatching" starts, and one that hands the saved results on.
// Placeholder names: rename once the classes are known.
#include "contents/btl_spot/source/state/Unk_b292c0.h"

#include <types.h>

#include "contents/btl_spot/source/state/Unk_b22330_Data.h"
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "unsorted/Unk_d0c0.h"

// What 0x7100ac4880 looks up from the app's third reference: an allocator (+0x8) and what the app
// comes back for (+0x60).
struct Unk_abc650 {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x50];
    u32 field_60;
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_abc650, field_60, 0x60);
Unk_abc650* Unk_ac4880(void* ref);

static inline Unk_abc650* Unk_b069b0_Owner(Unk_23cd4a8* app) {
    Unk_239a418_Ref<Unk_239a418_Handle> ref = app->Unk_afb6e0();
    return Unk_ac4880(&ref);
}

// 0x7101386e00 and 0x7101386ee0: read the two blocks a result goes to.
void Unk_1386e00(Unk_1388b10_T* data);
void Unk_1386ee0(Unk_1388b10_T* data);
// 0x7100ac0730: makes something from a block's result with the allocator.
void Unk_ac0730(void* allocator, void* data, void* to);

// The app's first reference: what's made from the two blocks.
struct Unk_b069b0_Object {
    u8 _0[0xc20];
    u8 field_c20[0x268];
    u8 field_e88[0x268];
};
PKMN_OFFSET_ASSERT(Unk_b069b0_Object, field_c20, 0xc20);
PKMN_OFFSET_ASSERT(Unk_b069b0_Object, field_e88, 0xe88);

// 0x7100b069b0
void Unk_b069b0(void* a0) {
    Unk_23f43c8* self = static_cast<Unk_23f43c8*>(a0);
    Unk_23cd4a8* app = Unk_b2a070_App(self);
    if (app == nullptr)
        return;
    Unk_b069b0_Object* object = reinterpret_cast<Unk_b069b0_Object*>(app->Unk_afb660().Get());
    if (object == nullptr)
        return;
    app = Unk_b2a070_App(self);
    if (app == nullptr)
        return;
    Unk_abc650* owner = Unk_b069b0_Owner(app);
    if (owner == nullptr)
        return;
    void* allocator = owner->field_8;
    if (allocator == nullptr)
        return;
    {
        Unk_b22330_Data data;
        Unk_1386e00(reinterpret_cast<Unk_1388b10_T*>(&data));
        if (data.field_8 != 0)
            Unk_ac0730(allocator, &data, object->field_c20);
    }
    {
        Unk_b22330_Data data;
        Unk_1386ee0(reinterpret_cast<Unk_1388b10_T*>(&data));
        if (data.field_8 != 0)
            Unk_ac0730(allocator, &data, object->field_e88);
    }
}

// The first step depends on what the app comes back for.
// 0x7100b292c0
void Unk_23ce570::vf7() {
    field_70 = Unk_d0c0_String("StateBtlSpotRankMatchPrepareMatching");
    field_88 = Unk_b2a070_App(this)->Unk_afb760();
    field_90 = Unk_b2a070_App(this)->Unk_afb660();
    Unk_abc650* owner = Unk_b069b0_Owner(Unk_b2a070_App(this));
    if (owner == nullptr) {
        field_98 = 8;
        return;
    }
    switch (owner->field_60) {
        case 0:
            field_98 = 0;
            break;
        case 1:
            field_98 = 9;
            break;
        case 2:
            field_98 = 7;
            break;
        default:
            field_98 = 8;
            break;
    }
    owner->field_60 = 0;
}
