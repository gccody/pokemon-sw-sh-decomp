// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23d4470;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_bd74d0_Result_50 {
    virtual void* vf0();
};
struct Unk_c05a30_Self_0 {
    u32 _0[0xdd];
    u32 field_374;
    u64 field_378;
    u32 field_380;
    u32 field_384;
    u32 field_388;
    u32 field_38c;
    u32 field_390;
    u8 _394[0x8];
    u32 field_39c;
};
PKMN_OFFSET_ASSERT(Unk_c05a30_Self_0, field_374, 0x374);
PKMN_OFFSET_ASSERT(Unk_c05a30_Self_0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_c05a30_Self_0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_c05a30_Self_0, field_384, 0x384);
PKMN_OFFSET_ASSERT(Unk_c05a30_Self_0, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_c05a30_Self_0, field_38c, 0x38c);
PKMN_OFFSET_ASSERT(Unk_c05a30_Self_0, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_c05a30_Self_0, field_39c, 0x39c);
struct Unk_ed32d0_Result {
    u64 _0[0x9];
    u32 field_48;
    u8 _4c[0x8];
    u32 field_54;
    u64 field_58;
    u32 field_60;
    u8 _64[0xc];
    u32 field_70;
    u32 field_74;
    u32 field_78;
    u32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Result, field_7c, 0x7c);
struct Unk_bd74d0_Result {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_bd74d0_Result, field_50, 0x50);
struct Unk_239bd80 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f78b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239bd80::Unk_GetType());
        return &type;
    }
};
Unk_bd74d0_Result* Unk_bd74d0(Unk_23d4470*);
Unk_ed32d0_Result* Unk_ed32d0(void*);

// 0x7100c05a30
void Unk_c05a30(void* a0) {
    Unk_c05a30_Self_0** self = static_cast<Unk_c05a30_Self_0**>(a0);
    Unk_c05a30_Self_0* p0 = *self;
    Unk_bd74d0_Result* r0 = Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(p0));
    Unk_bd74d0_Result_50* p1 = reinterpret_cast<Unk_bd74d0_Result_50*>(&r0->field_50);
    void* r1 = p1->vf0();
    void* p2;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_23f78b8::Unk_GetType())) {
        p2 = nullptr;
    } else {
        p2 = reinterpret_cast<u8*>(p1) - 0x50;
    }
    Unk_ed32d0_Result* r2 = Unk_ed32d0(p2);
    u32 v0 = r2->field_48;
    u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) + 0x4c);
    u32 v2 = r2->field_54;
    u64 v3 = r2->field_58;
    u32 v4 = r2->field_60;
    u32 v5 = r2->field_70;
    u32 v6 = r2->field_74;
    u32 v7 = r2->field_78;
    u32 v8 = r2->field_7c;
    p0->field_374 = v0;
    p0->field_378 = v3;
    p0->field_380 = v4;
    p0->field_384 = v5;
    p0->field_388 = v6;
    p0->field_38c = v7;
    p0->field_390 = v8;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x394) = v1;
    p0->field_39c = v2;
}
