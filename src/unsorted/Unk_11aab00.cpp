// Scope: common
//
// A step of a camp Pokemon's: once the player it's with is there and takes it, it goes on to the
// action 0x12835107bdaf3e07 (0x71011aab00). Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_Lock.h"
#include "unsorted/Unk_59bee0.h"

// The type of the camp's objects, and its base's (its getter is out of line).
class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
class Unk_27e9f48;
extern template Unk_27e9f48* Unk_59bee0<Unk_27e9f48>(Unk_27771c8*,
                                                     const Unk_59bee0_Tag<Unk_27e9f48>&);

struct Unk_241c218_Pair {
    u64 field_0;
    u64 field_8;
};
class Unk_241b640 {
public:
    u8 _0[0xa8];
    Unk_239a418_Handle* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_241b640, field_a8, 0xa8);

bool Unk_115b660(void* self);
Unk_239a418_Ref<Unk_27771c8> Unk_11633e0(Unk_241b640* self);
bool Unk_115ade0(Unk_27e9f48* self, Unk_239a418_Ref<Unk_27771c8> owner);
void* Unk_1197110(Unk_241b640* self);
bool Unk_1144140(Unk_239a418_Ref<Unk_239a418> object);

inline Unk_239a418_Ref<Unk_27771c8> Unk_LockOf(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_27771c8>();
    return Unk_Lock<Unk_27771c8>(handle);
}

// 0x71011aab00
bool Unk_11aab00(Unk_241b640* self, Unk_241c218_Pair* next) {
    Unk_239a418_Ref<Unk_27771c8> held = Unk_LockOf(self->field_a8);
    if (held.m_ptr == nullptr)
        return false;
    Unk_27e9f48* player = Unk_59bee0(held.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>());
    if (!Unk_115b660(player))
        return false;
    if (!Unk_115ade0(player, Unk_11633e0(self)))
        return false;
    Unk_1144140(Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_239a418*>(Unk_1197110(self))));
    *next = Unk_241c218_Pair{0x12835107bdaf3e07, 0};
    return true;
}
