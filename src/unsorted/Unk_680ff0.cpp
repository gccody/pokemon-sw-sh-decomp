// Scope: common
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_680ff0_S0;
struct Unk_680ff0_Table;
struct Unk_680ff0_Table_e;
struct Unk_680ff0_Table_e_8;
struct Unk_680ff0_Table_e_8 : flatbuffers::Table {
    const Unk_680ff0_S0* field_4() const { return GetStruct<const Unk_680ff0_S0*>(4); }
};
struct Unk_680ff0_Table_e : flatbuffers::Table {
    const Unk_680ff0_Table_e_8* field_8() const {
        return GetPointer<const Unk_680ff0_Table_e_8*>(8);
    }
};
struct Unk_680ff0_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_680ff0_Table_e>>* field_e() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_680ff0_Table_e>>*>(14);
    }
};
struct Unk_680ff0_S0 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_680ff0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_680ff0_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_680ff0_S0, field_8, 0x8);

// 0x7100680ff0
float32x4_t Unk_680ff0(void* a0, u64 a1) {
    const Unk_680ff0_Table** self = static_cast<const Unk_680ff0_Table**>(a0);
    u32 v0 = static_cast<u32>(a1 >> 0x20);
    const Unk_680ff0_S0* p0 = (*self)->field_e()->Get(v0)->field_8()->field_4();
    return vsetq_lane_f32(
        p0->field_8,
        vsetq_lane_f32(p0->field_4, vsetq_lane_f32(p0->field_0, vdupq_n_f32(0.0f), 0), 1), 2);
}
