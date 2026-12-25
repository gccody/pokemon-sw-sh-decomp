// Scope: common
// When a motion changes to another and how the feet are placed while it does,
// by the motions' category and name. Placeholder names: rename once the class
// is known.
#include <types.h>

#include "unsorted/Unk_1106320.h"

bool Unk_1106220(void* node);
struct Unk_1106200;
struct Unk_1106200_arg1;
void Unk_1106200_set(Unk_1106200* self, const Unk_1106200_arg1* value);

namespace {

struct Unk_b833c0_File {
    unsigned char pad_0[0x180];
    size_t field_180;
    unsigned char pad_188[8];
    const void* field_190;
};

struct Unk_b833c0_Self {
    unsigned char pad_0[0x68];
    Unk_b833c0_File* field_68;
};

inline void Unk_Set(Unk_1106320_Node& node, const Unk_1106320_Node& value) {
    Unk_1106200_set(reinterpret_cast<Unk_1106200*>(&node),
                    reinterpret_cast<const Unk_1106200_arg1*>(&value));
}

}  // namespace

struct Unk_b833c0_Change {
    f32 field_0 = 0.0f;
    f32 field_4 = 0.0f;
    f32 field_8 = 0.0f;
    f32 field_c = 0.0f;
    f32 field_10 = 1.0f;
    f32 field_14 = 0.0f;
    f32 field_18 = 180.0f;
    s32 field_1c = 5;
    s32 field_20 = 5;
    f32 field_24 = 0.5f;
};

// 0x7100b833c0
Unk_b833c0_Change Unk_b833c0(void* a0, void* a1, void* a2) {
    const Unk_b833c0_Self* self = static_cast<const Unk_b833c0_Self*>(a0);
    const u64* category = static_cast<const u64*>(a1);
    const u64* name = static_cast<const u64*>(a2);
    const Unk_1106320_Node root = Unk_1106f30(self->field_68->field_190, self->field_68->field_180);
    const Unk_1106320_Node rows = root.Unk_11063e0("DATA");
    u32 i = 0;
    while (i < Unk_1106280(rows)) {
        const Unk_1106320_Node row = rows.Unk_1106320(static_cast<s32>(i++));
        const u64 rowCategory = Unk_1106cd0(row.Unk_11063e0("categoryHash"), 0);
        const u64 rowName = Unk_1106cd0(row.Unk_11063e0("nameHash"), 0);
        if (rowCategory != *category || rowName != *name)
            continue;
        Unk_b833c0_Change change;
        Unk_1106320_Node timing = row.Unk_11063e0("changeTiming");
        if (Unk_1106220(&timing)) {
            change.field_0 = timing.Unk_11067c0(0.0f);
            change.field_4 = timing.Unk_11067c0(0.0f);
        }
        Unk_Set(timing, row.Unk_11063e0("changeTimingL"));
        if (Unk_1106220(&timing))
            change.field_0 = timing.Unk_11067c0(0.0f);
        Unk_Set(timing, row.Unk_11063e0("changeTimingR"));
        if (Unk_1106220(&timing))
            change.field_4 = timing.Unk_11067c0(0.0f);
        change.field_1c = row.Unk_11063e0("ikFrameMin").Unk_11067c0(0.0f);
        change.field_20 = row.Unk_11063e0("ikFrameMax").Unk_11067c0(0.0f);
        change.field_14 = row.Unk_11063e0("ikDegreeMin").Unk_11067c0(0.0f);
        change.field_18 = row.Unk_11063e0("ikDegreeMax").Unk_11067c0(0.0f);
        change.field_10 = row.Unk_11063e0("ikFactor").Unk_11067c0(0.0f);
        change.field_8 = row.Unk_11063e0("slideMin").Unk_11067c0(0.0f);
        change.field_c = row.Unk_11063e0("slideMax").Unk_11067c0(0.0f);
        change.field_24 = row.Unk_11063e0("turnAngleFactor").Unk_11067c0(0.0f);
        return change;
    }
    return Unk_b833c0_Change();
}
