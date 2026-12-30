// Scope: common
// Finds the camp's object that's marked, puts it first and visits the others (0x710122efb0).
// Placeholder names: rename once the class is known.
#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1157ef0.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_LockIf.h"
#include "contents/pokecamp/source/Unk_ea2670.h"
#include "gflib3/Unk_239a418.h"

// What tells whether an object is the marked one, and keeps it.
struct Unk_12319a0;
struct Unk_12319a0_arg1;
struct Unk_12319b0;
struct Unk_12319b0_arg1;
[[gnu::visibility("hidden")]] bool Unk_1231940(void*, void*);
[[gnu::visibility("hidden")]] void Unk_1231990_update();
[[gnu::visibility("hidden")]] void Unk_12319a0_set(const Unk_12319a0*, Unk_12319a0_arg1*);
[[gnu::visibility("hidden")]] void Unk_12319b0_set(const Unk_12319b0*, Unk_12319b0_arg1*);
// What puts another one after it.
struct Unk_1231b30;
struct Unk_1231b30_arg1;
struct Unk_1231b40;
struct Unk_1231b40_arg1;
[[gnu::visibility("hidden")]] void Unk_12319c0(void*, void*);
[[gnu::visibility("hidden")]] void Unk_1231b20_update();
[[gnu::visibility("hidden")]] void Unk_1231b30_set(const Unk_1231b30*, Unk_1231b30_arg1*);
[[gnu::visibility("hidden")]] void Unk_1231b40_set(const Unk_1231b40*, Unk_1231b40_arg1*);

void* Unk_122f310(void* self);
void Unk_1120930(void* state, void* object, u32 place);

// The camp.
class Unk_241cb78 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x2f8];
    Unk_239a418_Ref<Unk_1158640_Owner> field_358;
};
PKMN_OFFSET_ASSERT(Unk_241cb78, field_358, 0x358);

// An object of the camp's.
struct Unk_122efb0_Object {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
};
PKMN_OFFSET_ASSERT(Unk_122efb0_Object, field_68, 0x68);

// What owns it: seen as its interface at +0x50.
struct Unk_122efb0_Owner {
    u8 _0[0x50];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_122efb0_Owner, field_50, 0x50);

struct Unk_122efb0_Self {
    // The owner as the camp, null when it isn't one.
    Unk_241cb78* Unk_Camp() const {
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(&field_60->field_50);
        if (!Unk_61a530<Unk_241cb78>(object))
            return nullptr;
        return static_cast<Unk_241cb78*>(object);
    }

    u8 _0[0x60];
    Unk_122efb0_Owner* field_60;
    u8 _68[0x1b0];
    bool field_218;
};
PKMN_OFFSET_ASSERT(Unk_122efb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_122efb0_Self, field_218, 0x218);

inline void Unk_122efb0_Place(void* state, Unk_239a418_Ref<Unk_27771c8> object, u32 place) {
    Unk_1120930(state, &object, place);
}

// 0x710122efb0 (Shield 0x710122efe0)
void Unk_122efb0(void* a0) {
    Unk_122efb0_Self* self = static_cast<Unk_122efb0_Self*>(a0);
    Unk_241cb78* camp = self->Unk_Camp();
    self->field_218 = true;
    Unk_122efb0_Object* found = nullptr;
    {
        Unk_239a418_Ref<Unk_1158640_Owner> objects = camp->field_358;
        Unk_1158640_Find27e9f48(
            objects.m_ptr, Unk_ea2670(&found, Unk_TableOf(&Unk_1231940, &Unk_1231990_update,
                                                          &Unk_12319a0_set, &Unk_12319b0_set)));
    }
    Unk_122efb0_Place(Unk_122f310(self), Unk_LockIf<Unk_27771c8>(found->field_68), 0);
    Unk_239a418_Ref<Unk_1158640_Owner> objects = camp->field_358;
    Unk_1157ef0_ForEach(objects.m_ptr,
                        Unk_ea2670(self, Unk_TableOf(&Unk_12319c0, &Unk_1231b20_update,
                                                     &Unk_1231b30_set, &Unk_1231b40_set)));
}
