// Scope: common
// A function that locks a weak handle and passes the object on to
// Unk_10f5bf0_call. Placeholder types: rename and move once the owning class
// is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_2417b28 : public Unk_239a418 {};

struct Unk_10f5bf0;
void Unk_10f5bf0_call(Unk_10f5bf0* self);

// src/gflib3/Unk_Lock.h, instantiated in src/unsorted/locks/Unk_f9cab0.cpp
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);

struct Unk_10e3040 {
    Unk_239a418_Handle* field_0;
};
PKMN_OFFSET_ASSERT(Unk_10e3040, field_0, 0x0);

// 0x71010e3040
void Unk_10e3040_call(Unk_10e3040* self) {
    Unk_239a418_Ref<Unk_2417b28> object = self->field_0 != nullptr
                                              ? Unk_Lock<Unk_2417b28>(self->field_0)
                                              : Unk_239a418_Ref<Unk_2417b28>();
    Unk_10f5bf0_call(reinterpret_cast<Unk_10f5bf0*>(object.m_ptr));
}
