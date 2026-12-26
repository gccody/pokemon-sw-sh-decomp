// Scope: common
// More that Unk_23e8ee0 makes with its flatbuffers builder (as Unk_d250d0.cpp,
// with the same tables: Unk_d2b260.h). Placeholder names: rename and move once the class is known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_d2b260.h"

struct Unk_13bd600_Vector {
    float32x4_t v;
};

struct Unk_e4d7e0_Args {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    float field_18;
};

struct Unk_e4d960_Args {
    Unk_d250d0_Name field_0;
    Unk_d250d0_Name field_20;
    float field_40 = 1.0f;
    u32 field_44 = 0;
    float field_48 = 0.0f;
    float field_4c = 0.0f;
    float32x4_t field_50 = {0.0f, 0.0f, 0.0f, 0.0f};
    float32x4_t field_60 = {0.0f, 0.0f, 0.0f, 0.0f};
    Unk_13bd600_Vector field_70 = Unk_ConstantAs<Unk_13bd600_Vector>(Unk_1f07bd0);
    u64 field_80 = 0;
};
PKMN_OFFSET_ASSERT(Unk_e4d960_Args, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e4d960_Args, field_80, 0x80);

// 0x7100e4d7e0
Unk_d2cf90_Table<Unk_d2bfc0_Table>* Unk_e4d7e0(Unk_23e8ee0_View* self, const Unk_e4d7e0_Args& args);
// 0x7100e4d960
inline Unk_d2cf90_Table<Unk_d2cf90_Table<Unk_e52390_Table>>* Unk_e4d960(
    Unk_23e8ee0_View* self,
    const Unk_e4d960_Args& args);
// 0x7100e4dba0
Unk_d2cf90_Table<Unk_d250d0_Table>* Unk_e4dba0(Unk_23e8ee0_View* self, const Unk_d250d0_Name& name);

// Its constructor: 0x7100d2dcc0 (Unk_d250d0.cpp).
class Unk_23e8ee0 : public Unk_239a418 {
public:
    explicit Unk_23e8ee0(void* allocator);
    ~Unk_23e8ee0() override;

    Unk_23e8ee0_View* Unk_View() { return reinterpret_cast<Unk_23e8ee0_View*>(this); }

    u8 _60[0x98 - 0x60];
};
PKMN_SIZE_ASSERT(Unk_23e8ee0, 0x98);

struct Unk_e4b7a0_Table;
inline flatbuffers::Offset<Unk_e4b7a0_Table> Unk_e4b7a0_Make(
    flatbuffers::FlatBufferBuilder& builder,
    flatbuffers::Offset<Unk_d2b260_Table> field_4 = 0,
    u64 field_6 = 0,
    u64 field_8 = 0,
    float field_a = 0.0f,
    float field_c = 0.0f,
    float field_e = 0.0f,
    float field_10 = 0.0f) {
    flatbuffers::uoffset_t start = builder.StartTable();
    builder.AddElement<u64>(8, field_8, 0);
    builder.AddElement<u64>(6, field_6, 0);
    builder.AddElement<float>(0x10, field_10, 0.0f);
    builder.AddElement<float>(0xe, field_e, 0.0f);
    builder.AddElement<float>(0xc, field_c, 0.0f);
    builder.AddElement<float>(0xa, field_a, 0.0f);
    builder.AddOffset(4, field_4);
    return builder.EndTable(start);
}

inline Unk_e4b7a0_Table* Unk_e4b7a0_MakeTable(Unk_23e8ee0_View* self, u64 field_6, u64 field_8) {
    auto place = Unk_d2b260(*self->field_78, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f);
    return self->Get(Unk_e4b7a0_Make(*self->field_78, place, field_6, field_8));
}

// Part of Unk_23f2048 (src/unsorted/lifted/Unk_e4aac0.cpp).
struct Unk_e4b7a0_Self {
    u8 _0[0x220];
    Unk_239a418_Ref<Unk_23e8ee0> field_220;
    Unk_d2cf90_Table<Unk_d2bfc0_Table>* field_228;
    Unk_d2cf90_Table<Unk_d2bfc0_Table>* field_230;
    Unk_d2cf90_Table<Unk_d2cf90_Table<Unk_e52390_Table>>* field_238;
    Unk_e4b7a0_Table* field_240;
    Unk_d2cf90_Table<Unk_d250d0_Table>* field_248;
};
PKMN_OFFSET_ASSERT(Unk_e4b7a0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_e4b7a0_Self, field_248, 0x248);

// 0x7100e4b7a0
void Unk_e4b7a0(void* a0, void* a1) {
    Unk_e4b7a0_Self* self = static_cast<Unk_e4b7a0_Self*>(a0);
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a1);
    self->field_220 =
        Unk_239a418_Ref<Unk_23e8ee0>(Unk_New().Create<Unk_23e8ee0>(allocator, allocator));
    {
        Unk_e4d7e0_Args args;
        args.field_10 = 0xf22c14aa90163c15;
        args.field_18 = 90.0f;
        args.field_0 = 0x7c08eae870e235e0;
        args.field_8 = 0xd32a13c3020ab619;
        self->field_228 = Unk_e4d7e0(self->field_220.m_ptr->Unk_View(), args);
        args.field_8 = 0xc3103acd5d06d60d;
        self->field_230 = Unk_e4d7e0(self->field_220.m_ptr->Unk_View(), args);
    }
    {
        Unk_e4d960_Args args;
        args.field_0 = {0xc1bec9c6a7de8f02,
                        "bin/field/model/unit_obj/unit_obj_tent02/unit_obj_tent02.gfbmdl", 0x3f};
        args.field_20 = {0x745bb302af606ac3,
                         "bin/field/model/unit_obj/unit_obj_tent02/unit_obj_tent02.gfbanmcfg",
                         0x42};
        args.field_40 = 1.3f;
        args.field_44 = 1;
        args.field_4c = 150.0f;
        args.field_80 = 0x75d569ee8d71f88f;
        self->field_238 = Unk_e4d960(self->field_220.m_ptr->Unk_View(), args);
    }
    self->field_240 = Unk_e4b7a0_MakeTable(self->field_220.m_ptr->Unk_View(), 0x68c3754f4bf8081a,
                                           0x65de002f77d5051d);
    Unk_d250d0_Name name = {0x1e0aa5e080752430,
                            "bin/field/effect/particle/ef_env_wr0101/ef_env_wr0101_noroshi.ptcl",
                            0x42};
    self->field_248 = Unk_e4dba0(self->field_220.m_ptr->Unk_View(), name);
}

// The angles of a rotation.
float32x4_t Unk_9733f0(const Unk_13bd600_Vector& rotation);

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
inline Unk_d2cf90_Table<Unk_d2bfc0_Table>* Unk_e4d7e0(Unk_23e8ee0_View* self,
                                                      const Unk_e4d7e0_Args& args) {
    auto place = Unk_d2b260(*self->field_78, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f,
                            0, 0, args.field_10);
    auto first = Unk_d2bdf0(*self->field_78, 0);
    auto second = Unk_d2bdf0(*self->field_78, 1, 0.0f, 0.0f, 0.0f, args.field_18);
    auto shape =
        Unk_d2bfc0(*self->field_78, place, args.field_0, args.field_8, 0, second, false, 0, first);
    return self->Get(Unk_d2cf90_Make(*self->field_78, shape));
}

// 0x7100e4d960
inline Unk_d2cf90_Table<Unk_d2cf90_Table<Unk_e52390_Table>>* Unk_e4d960(
    Unk_23e8ee0_View* self,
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
inline Unk_d2cf90_Table<Unk_d250d0_Table>* Unk_e4dba0(Unk_23e8ee0_View* self,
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
