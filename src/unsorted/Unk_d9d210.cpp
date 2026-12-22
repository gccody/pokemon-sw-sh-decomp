// Scope: common
// Two more that Unk_23e8ee0 makes with its flatbuffers builder (as
// Unk_d250d0.cpp, with the same tables: Unk_d2b260.h). Placeholder names:
// rename and move once the class is known.
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_d2b260.h"

struct Unk_d9d210_Args {
    u32 field_0;
    float field_4;
    float field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    s32 field_30;
    s32 field_34;
    s32 field_38;
    bool field_3c;
    u32 field_40;
};

// 0x7100d9d210
Unk_da0960_Table* Unk_d9d210(Unk_23e8ee0_View* self, const Unk_d9d210_Args& args) {
    auto place = Unk_d2b260(*self->field_78, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f,
                            args.field_10);
    auto first = Unk_d2bdf0(*self->field_78, args.field_0, 0.0f, 0.0f, 0.0f, args.field_4);
    auto second = Unk_d2bdf0(*self->field_78, args.field_0, 0.0f, 0.0f, 0.0f, args.field_8);
    auto shape = Unk_d2bfc0(*self->field_78, place, args.field_18, args.field_20, args.field_28,
                            second, false, 0, first);
    auto holder = Unk_d2cf90_Make(*self->field_78, shape);
    auto other = Unk_da0390(*self->field_78);
    auto extra = Unk_d2c180(*self->field_78, false, false, false, 0, Unk_d2ac00_kEmpty, false,
                            false, Unk_d2ac00_kEmpty);
    return self->Get(Unk_da0960(*self->field_78, other, holder, args.field_30, args.field_34,
                                args.field_38, args.field_3c, args.field_40, Unk_d2ac00_kEmpty,
                                Unk_d2ac00_kEmpty, Unk_d2ac00_kEmpty, 0, 1.0f, extra));
}

struct Unk_e37550_Args {
    u32 field_0;
    float field_4;
    float field_8;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    s32 field_60;
    s32 field_64;
    s32 field_68;
    bool field_6c;
    u32 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_e37550_Args, field_78, 0x78);

// 0x7100e37550
Unk_d2cf90_Table<Unk_da0960_Table>* Unk_e37550(Unk_23e8ee0_View* self,
                                               const Unk_e37550_Args& args) {
    auto place = Unk_d2b260(*self->field_78, args.field_10[0], args.field_10[1], args.field_10[2],
                            args.field_20[0], args.field_20[1], args.field_20[2], args.field_30[0],
                            args.field_30[1], args.field_30[2], args.field_40, 0, args.field_78);
    auto first = Unk_d2bdf0(*self->field_78, args.field_0, 0.0f, 0.0f, 0.0f, args.field_4);
    auto second = Unk_d2bdf0(*self->field_78, args.field_0, 0.0f, 0.0f, 0.0f, args.field_8);
    auto shape = Unk_d2bfc0(*self->field_78, place, args.field_48, args.field_50, args.field_58,
                            second, false, Unk_d2ac00_kEmpty, first);
    auto holder = Unk_d2cf90_Make(*self->field_78, shape);
    auto other = Unk_da0390(*self->field_78);
    auto extra = Unk_d2c180(*self->field_78, false, false, false, 0, Unk_d2ac00_kEmpty, false,
                            false, Unk_d2ac00_kEmpty);
    auto table = Unk_da0960(*self->field_78, other, holder, args.field_60, args.field_64,
                            args.field_68, args.field_6c, args.field_70, Unk_d2ac00_kEmpty,
                            Unk_d2ac00_kEmpty, Unk_d2ac00_kEmpty, 0, 1.0f, extra);
    return self->Get(Unk_d2cf90_Make(*self->field_78, table));
}
