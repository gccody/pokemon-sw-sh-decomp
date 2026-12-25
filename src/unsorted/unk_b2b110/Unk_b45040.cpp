// Scope: common
// What an area's object and its model consist of, for what works on them (Unk_b45040_Parts.h).
// Placeholder names: rename once the classes are known.
#include "unsorted/unk_b2b110/Unk_b45040_Parts.h"

template <class T>
bool Unk_61a530(Unk_239a498* object);

static inline Unk_239ca40* Unk_b45040_Cast(const Unk_23d2148_Handle& h) {
    if (h.Get() == nullptr)
        return nullptr;
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(h.Get()->field_60);
    if (object == nullptr)
        return nullptr;
    return Unk_61a530<Unk_239ca40>(object) ? static_cast<Unk_239ca40*>(object) : nullptr;
}

// 0x7100b45040
void Unk_b45040(Unk_b7c4f0_Object* self, Unk_b45040_Parts* parts) {
    if (parts == nullptr)
        return;
    parts->Unk_Drop();
    parts->field_0 = self->vf19();
    parts->field_8 = Unk_b45040_Cast(self->vf21());
    if (Unk_23d2148_IsAlive(self->vf26()))
        parts->field_10 = Unk_23d2148_Cast<Unk_23982a8>(self->vf26());
    if (Unk_23d2148_IsAlive(self->vf27()))
        parts->field_18 = Unk_23d2148_Cast<Unk_23f7e30>(self->vf27());
}
