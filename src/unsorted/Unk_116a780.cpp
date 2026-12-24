// Scope: common
#include <arm_neon.h>
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_11364d0_Resource;
struct Unk_116a780_Table;
struct Unk_116a780_Table_6;
struct Unk_116a780_Table_6_4;
struct Unk_116a780_Table_6_4_4;
struct Unk_116a780_Table_6_4_c;
struct Unk_116a780_Table_6_4_c : flatbuffers::Table {
    f32 field_4() const { return GetField<f32>(4, 0.0f); }
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
    f32 field_a() const { return GetField<f32>(10, 0.0f); }
    f32 field_c() const { return GetField<f32>(12, 0.0f); }
};
struct Unk_116a780_Table_6_4_4 : flatbuffers::Table {
    f32 field_4() const { return GetField<f32>(4, 0.0f); }
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
};
struct Unk_116a780_Table_6_4 : flatbuffers::Table {
    const Unk_116a780_Table_6_4_4* field_4() const {
        return GetPointer<const Unk_116a780_Table_6_4_4*>(4);
    }
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
    f32 field_a() const { return GetField<f32>(10, 0.0f); }
    const Unk_116a780_Table_6_4_c* field_c() const {
        return GetPointer<const Unk_116a780_Table_6_4_c*>(12);
    }
};
struct Unk_116a780_Table_6 : flatbuffers::Table {
    const Unk_116a780_Table_6_4* field_4() const {
        return GetPointer<const Unk_116a780_Table_6_4*>(4);
    }
    f32 field_6() const { return GetField<f32>(6, 0.0f); }
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
    f32 field_a() const { return GetField<f32>(10, 0.0f); }
    u32 field_c() const { return GetField<u32>(12, 0); }
    u8 field_e() const { return GetField<u8>(14, 0); }
    u8 field_10() const { return GetField<u8>(16, 0); }
    u8 field_12() const { return GetField<u8>(18, 0); }
    u8 field_14() const { return GetField<u8>(20, 0); }
    u8 field_16() const { return GetField<u8>(22, 0); }
    u8 field_18() const { return GetField<u8>(24, 0); }
};
struct Unk_116a780_Table : flatbuffers::Table {
    const Unk_116a780_Table_6* field_6() const { return GetPointer<const Unk_116a780_Table_6*>(6); }
};
struct Unk_116a780_Arg1 {
    float32x4_t field_0;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    f32 field_1c;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
    f32 field_34;
    f32 field_38;
    u32 field_3c;
    bool field_40;
    bool field_41;
    bool field_42;
    bool field_43;
    bool field_44;
    bool field_45;
};
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_41, 0x41);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_43, 0x43);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_116a780_Arg1, field_45, 0x45);
struct Unk_116a780_Self {
    u64 _0[0x26];
    const Unk_116a780_Table* field_130;
};
PKMN_OFFSET_ASSERT(Unk_116a780_Self, field_130, 0x130);
void Unk_116bb10(Unk_11364d0_Resource*);

// 0x710116a780
void Unk_116a780(void* a0, void* a1) {
    Unk_116a780_Arg1* p1_ = static_cast<Unk_116a780_Arg1*>(a1);
    Unk_116bb10(reinterpret_cast<Unk_11364d0_Resource*>(a0));
    const Unk_116a780_Table_6* p0 = reinterpret_cast<Unk_116a780_Self*>(a0)->field_130->field_6();
    const Unk_116a780_Table_6_4* p1 = p0->field_4();
    p1_->field_0 = vsetq_lane_f32(p1->field_4()->field_4(), p1_->field_0, 0);
    p1_->field_0 = vsetq_lane_f32(p1->field_4()->field_6(), p1_->field_0, 1);
    p1_->field_0 =
        vsetq_lane_f32(0.0f, vsetq_lane_f32(p1->field_4()->field_8(), p1_->field_0, 2), 3);
    p1_->field_10 = p1->field_6();
    p1_->field_14 = p1->field_8();
    p1_->field_18 = p1->field_a();
    p1_->field_1c = p1->field_c()->field_4();
    p1_->field_20 = p1->field_c()->field_6();
    p1_->field_24 = p1->field_c()->field_8();
    p1_->field_28 = p1->field_c()->field_a();
    p1_->field_2c = p1->field_c()->field_c();
    p1_->field_30 = p0->field_a();
    p1_->field_34 = p0->field_6();
    p1_->field_38 = p0->field_8();
    p1_->field_3c = p0->field_c();
    p1_->field_40 = p0->field_e() != 0;
    p1_->field_41 = p0->field_10() != 0;
    p1_->field_42 = p0->field_14() != 0;
    p1_->field_43 = p0->field_12() != 0;
    p1_->field_44 = p0->field_18() != 0;
    p1_->field_45 = p0->field_16() != 0;
}
