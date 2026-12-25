// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_952770_Table;
struct Unk_952770_Table_4;
struct Unk_952770_Table_4 : flatbuffers::Table {
    u32 field_4() const { return GetField<u32>(4, 0); }
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
    f32 field_a() const { return GetField<f32>(10, 0.0f); }
    f32 field_c() const { return GetField<f32>(12, 0.0f); }
    f32 field_e() const { return GetField<f32>(14, 0.0f); }
    f32 field_10() const { return GetField<f32>(16, 0.0f); }
    f32 field_12() const { return GetField<f32>(18, 0.0f); }
};
struct Unk_952770_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_952770_Table_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_952770_Table_4>>*>(4);
    }
};
struct Unk_952770_Arg2 {
    u64 _0[0x1f];
    u32 field_f8;
    f32 field_fc;
    f32 field_100;
    f32 field_104;
    f32 field_108;
    f32 field_10c;
    f32 field_110;
    f32 field_114;
};
PKMN_OFFSET_ASSERT(Unk_952770_Arg2, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_952770_Arg2, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_952770_Arg2, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_952770_Arg2, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_952770_Arg2, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_952770_Arg2, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_952770_Arg2, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_952770_Arg2, field_114, 0x114);
struct Unk_952770_Self_1b58_190;
struct Unk_952770_Self_1b58 {
    u64 _0[0x32];
    Unk_952770_Self_1b58_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_952770_Self_1b58, field_190, 0x190);
struct Unk_952770_Self {
    u64 _0[0x36b];
    Unk_952770_Self_1b58* field_1b58;
};
PKMN_OFFSET_ASSERT(Unk_952770_Self, field_1b58, 0x1b58);

// 0x7100952770
void Unk_952770(void* a0, u64 a1, void* a2, f64 a3, f64 a4) {
    Unk_952770_Self* self = static_cast<Unk_952770_Self*>(a0);
    Unk_952770_Arg2* p2_ = static_cast<Unk_952770_Arg2*>(a2);
    const auto* r = flatbuffers::GetRoot<Unk_952770_Table>(self->field_1b58->field_190);
    if (r->field_4()->size() <= static_cast<u32>(a1)) {
        return;
    }
    const Unk_952770_Table_4* p1 = r->field_4()->Get(static_cast<u32>(a1));
    p2_->field_f8 = p1->field_4();
    p2_->field_fc = p1->field_6();
    p2_->field_100 = p1->field_8();
    p2_->field_104 = p1->field_a();
    p2_->field_108 = p1->field_c();
    p2_->field_10c = p1->field_e();
    p2_->field_110 = p1->field_10();
    p2_->field_114 = p1->field_12();
}
