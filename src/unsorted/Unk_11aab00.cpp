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
    Unk_239a418_Handle* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_241b640, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_241b640, field_b0, 0xb0);

bool Unk_115b660(void* self);
Unk_239a418_Ref<Unk_27771c8> Unk_11633e0(Unk_241b640* self);
bool Unk_115ade0(Unk_27e9f48* self, Unk_239a418_Ref<Unk_27771c8> owner);
void* Unk_1197110(Unk_241b640* self);
bool Unk_1144140(Unk_239a418_Ref<Unk_239a418> object);

void Unk_11383d0(void* pokemon, u32 arg);
struct Unk_1134fa0;
Unk_239a418_Ref2<Unk_239a418>* Unk_1134fa0_getField710Ptr(Unk_1134fa0* self);
s32 Unk_1108910_call(void* self, u32 value);
void* Unk_1197210(Unk_241b640* self);
void Unk_116f1d0(void* self, u32 arg);
void Unk_116f1c0_call(void* self);

inline bool Unk_IsAlive(Unk_239a418_Handle* handle) {
    return handle != nullptr && handle->field_54.load() != 0;
}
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

// Once the player has taken it, what it's thinking of starts, or stops when it doesn't like it
// enough, and it goes on to the same action. Until then it stays in this one.
// 0x71011a79f0
Unk_241c218_Pair Unk_11a79f0(Unk_241b640* self) {
    u64 next = 0xc89d8a312dc270ad;
    if (Unk_IsAlive(self->field_b0)) {
        Unk_239a418_Ref<Unk_27771c8> held = Unk_LockOf(self->field_b0);
        Unk_27e9f48* player = Unk_59bee0(held.m_ptr, Unk_59bee0_Tag<Unk_27e9f48>());
        if (Unk_115ade0(player, Unk_11633e0(self))) {
            Unk_11383d0(Unk_1197110(self), 1);
            Unk_239a418_Ref2<Unk_239a418> pokemon =
                *Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(Unk_1197110(self)));
            const s32 value = Unk_1108910_call(pokemon.m_ptr, 4);
            void* mind = Unk_1197210(self);
            if (value >= 1)
                Unk_116f1d0(mind, 6);
            else
                Unk_116f1c0_call(mind);
            next = 0x12835107bdaf3e07;
        }
    }
    return Unk_241c218_Pair{next, 0};
}
