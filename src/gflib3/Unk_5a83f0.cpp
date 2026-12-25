// Scope: common
// A motion's root track: the transform its data starts with. Placeholder names: rename once the
// classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_65ccf0.h"

struct Unk_5a83f0_Track : flatbuffers::Table {
    u32 field_4() const { return GetField<u32>(4, 0); }
    const f32* field_6() const { return GetStruct<const f32*>(6); }
};
struct Unk_5a83f0_Tracks : flatbuffers::Table {
    const Unk_5a83f0_Track* field_6() const { return GetPointer<const Unk_5a83f0_Track*>(6); }
};
struct Unk_5a83f0_Table : flatbuffers::Table {
    const Unk_5a83f0_Tracks* field_6() const { return GetPointer<const Unk_5a83f0_Tracks*>(6); }
};

struct Unk_5a83f0_Self {
    u64 field_0;
    bool field_8;
    s16 field_a;
    alignas(16) Unk_65ccf0_Transform field_10;
    Unk_65ccf0_Transform field_40;
};
PKMN_OFFSET_ASSERT(Unk_5a83f0_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_5a83f0_Self, field_40, 0x40);

// 0x71005a83f0
void Unk_5a83f0(void* a0, void*, const Unk_5a83f0_Table* table) {
    Unk_5a83f0_Self* self = static_cast<Unk_5a83f0_Self*>(a0);
    self->field_a = -1;
    self->field_10 = Unk_65ccf0_Transform();
    self->field_40 = Unk_65ccf0_Transform();
    if (table == nullptr)
        return;
    const Unk_5a83f0_Tracks* tracks = table->field_6();
    if (tracks == nullptr)
        return;
    const Unk_5a83f0_Track* track = tracks->field_6();
    if (track == nullptr)
        return;
    self->field_a = track->field_4();
    const f32* values = track->field_6();
    self->field_10.SetScale(Unk_65ccf0_Vector::Make(values[0], values[1], values[2]));
    self->field_10.SetRotation({{values[3], values[4], values[5], values[6]}});
    self->field_10.SetTranslation(Unk_65ccf0_Vector::Make(values[7], values[8], values[9]));
    self->field_40 = self->field_10;
}
