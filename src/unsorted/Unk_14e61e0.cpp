// Scope: common
#include <types.h>
struct Unk_14e61e0_Arg3 {
    s32 field_0;
    s32 field_4;
};
struct Unk_14e61e0_Self_408;
struct Unk_14e61e0_Self {
    u64 _0[0x81];
    Unk_14e61e0_Self_408* field_408;
};
struct Unk_14e61e0_Arg2 {
    s32 field_0;
    s32 field_4;
};
struct Unk_14e61e0_Self_408 {
    u8 _0[0xc];
    u32 field_c;
    u32 field_10;
    u8 _14[0x8];
    u32 field_1c;
    u32 Unk_Index(s32 x, s32 y) const {
        if (field_1c == 0)
            return field_c * y + x;
        return field_10 * x + y;
    }
    u32 Unk_Index2(s32 x, s32 y) const {
        return field_1c == 0 ? x + field_c * y : y + field_10 * x;
    }
};
void Unk_14f44f0(void*, u32, u64, bool);

// 0x71014e61e0
void Unk_14e61e0(void* a0, void* a1, void* a2, void* a3) {
    Unk_14e61e0_Self* self = static_cast<Unk_14e61e0_Self*>(a0);
    const u64* value = static_cast<const u64*>(a1);
    const Unk_14e61e0_Arg2* position = static_cast<const Unk_14e61e0_Arg2*>(a2);
    const Unk_14e61e0_Arg3* size = static_cast<const Unk_14e61e0_Arg3*>(a3);
    for (s32 x = position->field_0; x < position->field_0 + size->field_0; x++) {
        for (s32 y = position->field_4; y < position->field_4 + size->field_4; y++) {
            Unk_14e61e0_Self_408* grid = self->field_408;
            const u64 v = *value;
            Unk_14f44f0(grid, grid->field_1c == 0 ? grid->field_c * y + x : grid->field_10 * x + y,
                        v, true);
        }
    }
}
