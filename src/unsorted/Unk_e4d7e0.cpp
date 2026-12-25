// Scope: common
// More that Unk_23e8ee0 makes with its flatbuffers builder (as Unk_d250d0.cpp,
// with the same tables: Unk_d2b260.h). Placeholder names: rename and move once the class is known.
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_d2b260.h"

struct Unk_13bd600_Vector {
    float32x4_t v;
};
// The angles of a rotation.
float32x4_t Unk_9733f0(const Unk_13bd600_Vector& rotation);

struct Unk_e4d7e0_Args {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    float field_18;
};

// 0x7100dcdd10
Unk_d2bfc0_Table* Unk_dcdd10(Unk_23e8ee0_View* self, const Unk_e4d7e0_Args& args) {
    auto place = Unk_d2b260(*self->field_78, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f,
                            0, 0, args.field_10);
    auto first = Unk_d2bdf0(*self->field_78, 0);
    auto second = Unk_d2bdf0(*self->field_78, 1, 0.0f, 0.0f, 0.0f, args.field_18);
    return self->Get(
        Unk_d2bfc0(*self->field_78, place, args.field_0, args.field_8, 0, second, false, 0, first));
}

// 0x7100e4d7e0
Unk_d2cf90_Table<Unk_d2bfc0_Table>* Unk_e4d7e0(Unk_23e8ee0_View* self,
                                               const Unk_e4d7e0_Args& args) {
    auto place = Unk_d2b260(*self->field_78, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f,
                            0, 0, args.field_10);
    auto first = Unk_d2bdf0(*self->field_78, 0);
    auto second = Unk_d2bdf0(*self->field_78, 1, 0.0f, 0.0f, 0.0f, args.field_18);
    auto shape =
        Unk_d2bfc0(*self->field_78, place, args.field_0, args.field_8, 0, second, false, 0, first);
    return self->Get(Unk_d2cf90_Make(*self->field_78, shape));
}

struct Unk_e4d960_Args {
    Unk_d250d0_Name field_0;
    Unk_d250d0_Name field_20;
    float field_40;
    u32 field_44;
    float field_48;
    float field_4c;
    float32x4_t field_50;
    float32x4_t field_60;
    Unk_13bd600_Vector field_70;
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_e4d960_Args, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e4d960_Args, field_80, 0x80);

// 0x7100e4d960
Unk_d2cf90_Table<Unk_d2cf90_Table<Unk_e52390_Table>>* Unk_e4d960(Unk_23e8ee0_View* self,
                                                                 const Unk_e4d960_Args& args) {
    auto place = Unk_d2b260(*self->field_78, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, args.field_40,
                            args.field_40, args.field_40, 0, 0, args.field_80);
    auto name = self->field_78->CreateString(args.field_0.field_8);
    auto other = self->field_78->CreateString(args.field_20.field_8);
    float32x4_t angles = Unk_9733f0(args.field_70);
    auto first =
        Unk_d2bdf0(*self->field_78, args.field_44, 0.0f, 0.0f, 0.0f, args.field_48, angles[0],
                   angles[1], angles[2], args.field_50[0], args.field_50[1], args.field_50[2]);
    auto second =
        Unk_d2bdf0(*self->field_78, args.field_44, 0.0f, 0.0f, 0.0f, args.field_4c, angles[0],
                   angles[1], angles[2], args.field_60[0], args.field_60[1], args.field_60[2]);
    auto shape =
        Unk_e52390(*self->field_78, place, name, other, 0.0f, 0.0f, 0, 0, args.field_60[0],
                   args.field_60[1], args.field_60[2], args.field_4c, first, false, second);
    auto holder = Unk_d2cf90_Make(*self->field_78, shape);
    return self->Get(Unk_d2cf90_Make(*self->field_78, holder));
}

// 0x7100e4dba0
Unk_d2cf90_Table<Unk_d250d0_Table>* Unk_e4dba0(Unk_23e8ee0_View* self,
                                               const Unk_d250d0_Name& name) {
    auto place = Unk_d2b260(*self->field_78, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    auto text = self->field_78->CreateString(name.field_8);
    auto table = Unk_d250d0_Make(*self->field_78, place, text);
    return self->Get(Unk_d2cf90_Make(*self->field_78, table));
}

struct Unk_e574d0_Args {
    Unk_d250d0_Name field_0;
    u64 field_20;
};

// 0x7100e574d0
Unk_d2cf90_Table<Unk_d250d0_Table>* Unk_e574d0(Unk_23e8ee0_View* self,
                                               const Unk_e574d0_Args& args) {
    auto place = Unk_d2b260(*self->field_78, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f,
                            args.field_20);
    auto table =
        Unk_d250d0_Make(*self->field_78, place, self->field_78->CreateString(args.field_0.field_8));
    return self->Get(Unk_d2cf90_Make(*self->field_78, table));
}
