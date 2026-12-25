// Scope: common
#include <flatbuffers/flatbuffers.h>

#include <types.h>

struct Unk_e47350;
void Unk_e47350_call(Unk_e47350* self, f32 value);
void Unk_e44e10(void* self, u32 a1, u32 a2);

struct Unk_e46ba0_Row : flatbuffers::Table {
    f32 field_18() const { return GetField<f32>(0x18, 0.0f); }
};
struct Unk_e46ba0_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_e46ba0_Row>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_e46ba0_Row>>*>(4);
    }
};

struct Unk_e46ba0_Data {
    u8 _0[0x190];
    const void* field_190;
};
struct Unk_e46ba0_Motion {
    u8 _0[0x60];
    s32 field_60;
};
struct Unk_e46ba0_Self {
    u8 _0[0x1d8];
    Unk_e46ba0_Data* field_1d8;
    u8 _1e0[0x100];
    Unk_e46ba0_Motion* field_2e0;
    void* field_2e8;
    u8 _2f0[4];
    s32 field_2f4;
    s32 field_2f8;
    bool field_2fc;
};
PKMN_OFFSET_ASSERT(Unk_e46ba0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_e46ba0_Self, field_2fc, 0x2fc);

// 0x7100e46ba0
void Unk_e46ba0(void* a0, s32 a1) {
    Unk_e46ba0_Self* self = static_cast<Unk_e46ba0_Self*>(a0);
    if (self->field_2e0 == nullptr && self->field_2e8 == nullptr) {
        Unk_e44e10(self, a1, 1);
        return;
    }
    if (self->field_2f8 == a1)
        return;
    const s32 index = a1 > 14 ? a1 - 15 : a1;
    if (index != self->field_2e0->field_60 || self->field_2fc) {
        self->field_2fc = true;
        self->field_2f4 = a1;
        return;
    }
    const Unk_e46ba0_Row* row =
        flatbuffers::GetRoot<Unk_e46ba0_Table>(self->field_1d8->field_190)->field_4()->Get(index);
    Unk_e47350_call(reinterpret_cast<Unk_e47350*>(self->field_2e0),
                    a1 > 14 ? 0.0f : row->field_18());
    self->field_2f8 = a1;
}
