// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13bd600_Arg;
struct Unk_13bd600_Script;
struct Unk_d20b90_Request;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_13beff0_Local30 {
    f32 field_0;
    u32 field_4;
    u32 field_8;
    f32 field_c;
    bool field_10;
    u8 _11[0x7];
};
PKMN_OFFSET_ASSERT(Unk_13beff0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13beff0_Local30, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_13beff0_Local30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13beff0_Local30, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_13beff0_Local30, field_10, 0x10);
struct Unk_13beff0_Arg1 {
    u64 _0[0x1];
    s64 field_8;
    f64 field_10;
    u64 field_18;
    u64 field_20;
    f64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13beff0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13beff0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13beff0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13beff0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13beff0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13beff0_Arg1, field_30, 0x30);
struct Unk_13c4870_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13c4870_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c4870_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13c4870_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13c4870_Arg1, field_20, 0x20);
struct Unk_13c4930_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c4930_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c4930_Arg1, field_10, 0x10);
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
struct Unk_23e9f78 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
bool Unk_d29470(const s64&);
void Unk_d29850(const s64&);
bool Unk_d20b90(const s64&, const Unk_d20b90_Request&);
void Unk_d21580(void*, void*, u32, u32, bool, bool);
void Unk_d280d0(void*, u32);

// 0x71013beff0
u64 Unk_13beff0_call(Unk_13bd600_Script*, const Unk_13bd600_Arg* a1) {
    Unk_13beff0_Arg1* p1_ = reinterpret_cast<Unk_13beff0_Arg1*>(const_cast<Unk_13bd600_Arg*>(a1));
    s64 l0;
    l0 = p1_->field_8;
    f64 v0 = p1_->field_10;
    f64 v1 = p1_->field_28;
    u64 v2 = p1_->field_30;
    u64 v3 = p1_->field_18;
    u64 v4 = p1_->field_20;
    Unk_13beff0_Local30 l1;
    l1.field_0 = static_cast<f32>(v0);
    l1.field_4 = static_cast<u32>(v3);
    l1.field_8 = static_cast<u32>(v4);
    l1.field_c = static_cast<f32>(v1);
    l1.field_10 = v2 != 0;
    if (Unk_d29470(*&l0)) {
        return 0;
    }
    Unk_d29850(*&l0);
    return Unk_d20b90(*&l0, *reinterpret_cast<Unk_d20b90_Request*>(&l1));
}

// 0x71013c4870
u64 Unk_13c4870(u64, void* a1) {
    Unk_13c4870_Arg1* p1_ = static_cast<Unk_13c4870_Arg1*>(a1);
    u64 l0;
    l0 = p1_->field_8;
    u64 l1;
    l1 = p1_->field_10;
    Unk_d21580(&l0, &l1, p1_->field_18, p1_->field_20, 1, 0);
    return 0;
}

// 0x71013c4930
u64 Unk_13c4930(u64, void* a1) {
    Unk_13c4930_Arg1* p1_ = static_cast<Unk_13c4930_Arg1*>(a1);
    u64 l0;
    l0 = p1_->field_8;
    Unk_d280d0(&l0, p1_->field_10);
    return 0;
}

// 0x71013cb2a0
Unk_239a418_Type* Unk_13cb2a0() {
    return Unk_23e9f78::Unk_GetType();
}
