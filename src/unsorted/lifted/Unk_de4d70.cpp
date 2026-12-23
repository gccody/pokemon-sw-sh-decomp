// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_de4d70_Matrix2 {
    float32x4_t field_0;
    float32x4_t field_10;
};
struct Unk_de4d70_Table;
struct Unk_de4d70_Table_4;
struct Unk_de4d70_Table_4 : flatbuffers::Table {
    u16 field_4() const { return GetField<u16>(4, 0); }
    u8 field_6() const { return GetField<u8>(6, 0); }
    u8 field_8() const { return GetField<u8>(8, 0); }
    u8 field_a() const { return GetField<u8>(10, 0); }
};
struct Unk_de4d70_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_de4d70_Table_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_de4d70_Table_4>>*>(4);
    }
};
struct Unk_de4d70_Self_68_190;
struct Unk_de4d70_Self_68 {
    u64 _0[0x32];
    Unk_de4d70_Self_68_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_de4d70_Self_68, field_190, 0x190);
struct Unk_de4d70_Self {
    u64 _0[0xd];
    Unk_de4d70_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_de4d70_Self, field_68, 0x68);
f32 Unk_689950(f32);

// 0x7100de4d70
Unk_de4d70_Matrix2 Unk_de4d70(void* a0, u32 a1) {
    Unk_de4d70_Self* self = static_cast<Unk_de4d70_Self*>(a0);
    const flatbuffers::Vector<flatbuffers::Offset<Unk_de4d70_Table_4>>* p0 =
        flatbuffers::GetRoot<Unk_de4d70_Table>(self->field_68->field_190)->field_4();
    flatbuffers::Vector<flatbuffers::Offset<Unk_de4d70_Table_4>>::const_iterator v0 = p0->begin();
    flatbuffers::Vector<flatbuffers::Offset<Unk_de4d70_Table_4>>::const_iterator v1 = p0->end();
    flatbuffers::Vector<flatbuffers::Offset<Unk_de4d70_Table_4>>::const_iterator v2(nullptr, 0);
    float32x4_t v5;
    if (v1 == v0) {
        v2 = v0;
    } else {
        flatbuffers::Vector<flatbuffers::Offset<Unk_de4d70_Table_4>>::const_iterator v3 = v0;
        for (;;) {
            if ((*v3)->field_4() == a1) {
                break;
            }
            flatbuffers::Vector<flatbuffers::Offset<Unk_de4d70_Table_4>>::const_iterator v4 =
                v3 + 1;
            if (v1 == v4) {
                v5 = vdupq_n_f32(0.0f);
                return {v5, v5};
            }
            v3 = v4;
        }
        v2 = v3;
    }
    if (v2 == v1) {
        v5 = vdupq_n_f32(0.0f);
    } else {
        const Unk_de4d70_Table_4* p1 = *v2;
        if (p1 != nullptr) {
            f32 r0 = Unk_689950(static_cast<f32>(p1->field_6()) / 255.0f);
            f32 r1 = Unk_689950(static_cast<f32>(p1->field_8()) / 255.0f);
            v5 = vsetq_lane_f32(Unk_689950(static_cast<f32>(p1->field_a()) / 255.0f),
                                vsetq_lane_f32(r1, vsetq_lane_f32(r0, vdupq_n_f32(0.0f), 0), 1), 2);
        } else {
            v5 = vdupq_n_f32(0.0f);
        }
    }
    return {v5, v5};
}
