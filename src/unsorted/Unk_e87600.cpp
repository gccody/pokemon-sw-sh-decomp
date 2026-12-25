// Scope: common
// A battle's background, by its name. Placeholder names: rename once the
// class is known.
#include <arm_neon.h>
#include <types.h>

#include "unsorted/Unk_1106320.h"

struct Unk_e87600_Tables {
    unsigned char pad_0[0x160];
    Unk_1106320_Node field_160;
};
extern Unk_e87600_Tables* Unk_24ba6b8;

f32 Unk_689950(f32 value);

namespace {

struct Unk_e87600_Background {
    bool field_0;
    u16 field_2;
    u8 field_4;
    bool field_5;
    bool field_6;
    bool field_7;
    bool field_8;
    float32x4_t field_10[16];
    u64 field_110;
    Unk_11069b0_String field_118;
    u8 field_138;
    u8 field_139;
};
PKMN_SIZE_ASSERT(Unk_e87600_Background, 0x140);
PKMN_OFFSET_ASSERT(Unk_e87600_Background, field_118, 0x118);

inline bool Same(const Unk_112dd40& a, const Unk_112dd40& b) {
    return a.hash == b.hash;
}

inline float32x4_t Vector(f32 x, f32 y, f32 z) {
    float32x4_t v = vdupq_n_f32(0.0f);
    v = vsetq_lane_f32(x, v, 0);
    v = vsetq_lane_f32(y, v, 1);
    return vsetq_lane_f32(z, v, 2);
}

// The background with a name (the second one without a match). Unk_e87600 is
// a call of this, inlined.
inline void* Read(void* a0, void* a1) {
    const Unk_112dd40& name = *static_cast<const Unk_112dd40*>(a0);
    Unk_e87600_Background* bg = static_cast<Unk_e87600_Background*>(a1);
    const Unk_1106320_Node table = Unk_24ba6b8->field_160.Unk_11063e0("bg_table");
    s64 index = 1;
    for (u32 i = 0; i < Unk_1106280(table); ++i) {
        const s32 at = i;
        const Unk_1106320_Node item = table.Unk_1106320(at);
        if (Same(item.Unk_11063e0("bg_id").Unk_11069b0(""), name)) {
            index = at;
            break;
        }
    }
    const Unk_1106320_Node row = table.Unk_1106320(index);
    bg->field_0 = row.Unk_11063e0("enable_darkball").Unk_11065b0(0) != 0;
    bg->field_4 = row.Unk_11063e0("mino_form").Unk_11065b0(0);
    bg->field_2 = row.Unk_11063e0("waza_sizen").Unk_11065b0(0);
    bg->field_5 = row.Unk_11063e0("is_rosetower").Unk_11065b0(0) != 0;
    bg->field_6 = row.Unk_11063e0("is_stadium").Unk_11065b0(0) != 0;
    bg->field_7 = row.Unk_11063e0("is_stadiumwide").Unk_11065b0(0) != 0;
    bg->field_8 = row.Unk_11063e0("is_waitcam_except").Unk_11065b0(0) != 0;
    for (s32 i = 0; i != 48; i += 3) {
        bg->field_10[i / 3] = Vector(
            Unk_689950(row.Unk_11063e0("AudienceColArr").Unk_1106320(i).Unk_11067c0(0.0f)),
            Unk_689950(row.Unk_11063e0("AudienceColArr").Unk_1106320(i + 1).Unk_11067c0(0.0f)),
            Unk_689950(row.Unk_11063e0("AudienceColArr").Unk_1106320(i + 2).Unk_11067c0(0.0f)));
    }
    bg->field_110 = Unk_1106cd0(row.Unk_11063e0("eff_flash"), 0);
    bg->field_118 = row.Unk_11063e0("sound_attr").Unk_11069b0("");
    bg->field_138 = row.Unk_11063e0("normal_timezone").Unk_11065b0(0);
    bg->field_139 = row.Unk_11063e0("comm_timezone").Unk_11065b0(0);
    return bg;
}

}  // namespace

// 0x7100e87600
void* Unk_e87600(void* a0, void* a1) {
    return Read(a0, a1);
}
