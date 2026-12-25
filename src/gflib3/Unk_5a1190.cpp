// Scope: common
//
// An animation's tracks at a time: each of the object's values is set from
// its track of the flatbuffers data (0x71005a2280), at the time as it is or,
// for the tracks with a bit in field_a0, at its whole part. Placeholder
// names: rename once the class is known.
#include <cmath>
#include <vector>

#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_5a0610_Object;
f32 Unk_5a0870(const Unk_5a0610_Object* self);

// What 0x71005a2280 reads: the three curves of a track.
struct Unk_5a2280_Table;
struct Unk_5a1190_Tracks : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_5a2280_Table>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_5a2280_Table>>*>(4);
    }
};
struct Unk_5a1190_Table : flatbuffers::Table {
    const Unk_5a1190_Tracks* field_6() const { return GetPointer<const Unk_5a1190_Tracks*>(6); }
};

struct Unk_5a1190_Value {
    u8 _0[0x30];
};
void Unk_5a2280(void* value, void* flags, const void* track, f32 time);

struct Unk_5a1190_Self {
    u8 _0[0x40];
    Unk_5a1190_Value* field_40;
    u8 _48[0x28];
    // Which of a value's three parts its track has.
    u64* field_70;
    u8 _78[0x28];
    std::vector<bool> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_5a1190_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5a1190_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5a1190_Self, field_a0, 0xa0);

// 0x71005a1190
void Unk_5a1190(void* a0, const Unk_5a0610_Object* clock, const Unk_5a1190_Table* table) {
    Unk_5a1190_Self* self = static_cast<Unk_5a1190_Self*>(a0);
    if (table == nullptr)
        return;
    const Unk_5a1190_Tracks* data = table->field_6();
    if (data == nullptr)
        return;
    auto* tracks = data->field_4();
    f32 now = Unk_5a0870(clock);
    for (u32 i = 0; i < tracks->size(); ++i) {
        f32 time = now;
        if (self->field_a0[i])
            time = std::trunc(now);
        Unk_5a2280(&self->field_40[i], &self->field_70[i], tracks->Get(i), time);
    }
}
