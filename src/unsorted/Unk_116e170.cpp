// Scope: common
//
// What a motion that plays does to the one that watches it (0x710116e170): the names of its three
// layers' motions are looked at for a turn, and the model's speed set back when it's the turn
// that was asked for. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"

struct Unk_59a4f0;
struct Unk_59a500;
struct Unk_5b90b0;
struct Unk_5b9220_Motion {
    void* field_0;
};
struct Unk_5b9220_Name {
    u64 field_0;
};
Unk_239a418_Type* Unk_b4a5e0();
const Unk_5b90b0& Unk_5b95e0(void* layers);
Unk_5b9220_Motion Unk_5b90f0(const Unk_5b90b0& layers);
const Unk_5b9220_Name& Unk_5b9220(const Unk_5b9220_Motion& motion);
float Unk_59a500_getField40c(const Unk_59a500* self);
void Unk_59a4f0_setField40c(Unk_59a4f0* self, float value);

inline bool Unk_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}

struct Unk_116e170_Handle {
    bool Unk_IsGone() const { return m_ptr == nullptr || m_ptr->field_54.load() == 0; }
    // The object, as the type 0x7100b4a5e0 gives.
    Unk_239a418* Unk_Get() const {
        if (m_ptr == nullptr)
            return nullptr;
        Unk_239a498* object = reinterpret_cast<Unk_239a498*>(m_ptr->field_60);
        if (object == nullptr || !Unk_IsKind(object->vf_type(), Unk_b4a5e0()))
            return nullptr;
        return reinterpret_cast<Unk_239a418*>(reinterpret_cast<u64>(object) - 0x50);
    }

    Unk_239a418_Handle* m_ptr;
};
struct Unk_116e170_Self {
    void* field_0;
    s32 field_8;
    u8 field_c;
    bool field_d;
    bool field_e;
    Unk_116e170_Handle field_10;
};
PKMN_OFFSET_ASSERT(Unk_116e170_Self, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_116e170_Self, field_10, 0x10);

inline u64 Unk_116e170_Name(void* layers) {
    return Unk_5b9220(Unk_5b90f0(Unk_5b95e0(layers))).field_0;
}

// 0x710116e170
void Unk_116e170(void* a0, void* layers) {
    Unk_116e170_Self* self = static_cast<Unk_116e170_Self*>(a0);
    if (self->field_10.Unk_IsGone())
        return;
    Unk_239a418* model = self->field_10.Unk_Get();
    const u64 name0 = Unk_116e170_Name(layers);
    const bool a3 = name0 == 0x6f3c13bce33a451a;
    const bool b3 = name0 == 0x148785bc46ac4581;
    const bool is3 = a3 || b3;
    const u64 name1 = Unk_116e170_Name(layers);
    const bool a1 = name1 == 0xc92c5bff24845d79;
    const bool b1 = name1 == 0x60a352e5a3788049;
    const bool is1 = a1 || b1;
    const u64 name2 = Unk_116e170_Name(layers);
    const bool a2 = name2 == 0xadc8099498f9eb57;
    const bool b2 = name2 == 0x23e3ad9a65982c8b;
    const bool is2 = a2 || b2;
    if (Unk_59a500_getField40c(reinterpret_cast<const Unk_59a500*>(model)) > 1.0f) {
        const s32 kind = self->field_8;
        if (!((kind != 3 | !is3) && (kind != 1 | !is1) && (kind != 2 | !is2)))
            Unk_59a4f0_setField40c(reinterpret_cast<Unk_59a4f0*>(model), 1.0f);
    }
    if (self->field_d) {
        const s32 kind = self->field_8;
        if ((a3 != b3 && kind == 3) || (a1 != b1 && kind == 1) || (a2 != b2 && kind == 2))
            self->field_d = false;
    }
    if (is3 | is1 | is2) {
        if (self->field_e)
            self->field_e = false;
    }
}
