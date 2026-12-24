// Scope: common
#include <types.h>
struct Unk_5cfaf0_Name;
struct Unk_e7ea90_Return_0;
struct Unk_e7ea90_Return {
    Unk_e7ea90_Return() {}
    Unk_e7ea90_Return(const Unk_e7ea90_Return&);
    Unk_e7ea90_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e7ea90_Return, field_0, 0x0);
struct Unk_e7ea90_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e7ea90_Self {
    u64 _0[0x2];
    u8 field_10[0x180];
    u32 field_190;
};
PKMN_OFFSET_ASSERT(Unk_e7ea90_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e7ea90_Self, field_190, 0x190);
struct Unk_e7ea90_Self_10_0;
struct Unk_e7ea90_Self_10 {
    Unk_e7ea90_Self_10_0* field_0;
    Unk_e7ea90_Return_0* field_8;
    u32 field_10;
    u8 _14[0x4];
};
PKMN_OFFSET_ASSERT(Unk_e7ea90_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e7ea90_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e7ea90_Self_10, field_10, 0x10);
struct Unk_e7ea90_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e7ea90_Return_0, field_48, 0x48);
struct Unk_e7ea90_Self_10_0 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e7ea90_Self_10_0, field_58, 0x58);
extern u64 Unk_1b14200;

// 0x7100e7ea90
inline u64 Key(Unk_e7ea90_Self_10_0* p) {
    return *(p == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p->field_58));
}
Unk_e7ea90_Return Unk_e7ea90(Unk_e7ea90_Self* a0, const Unk_5cfaf0_Name& a1, u32 a2) {
    Unk_e7ea90_Return result;
    Unk_e7ea90_Self_10* p0 = reinterpret_cast<Unk_e7ea90_Self_10*>(a0->field_10);
    for (u64 i = 0; i < a0->field_190; ++i) {
        if (Key(p0[i].field_0) == *reinterpret_cast<u64*>(const_cast<Unk_5cfaf0_Name*>(&a1)) &&
            p0[i].field_10 == a2) {
            if (static_cast<u32>(i) < 0x10) {
                Unk_e7ea90_Return_0* p2 = p0[i].field_8;
                result.field_0 = p2;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_e7ea90_Return_0_48*>(&p2->field_48)->vf2();
                }
                return result;
            }
            break;
        }
    }
    result.field_0 = nullptr;
    return result;
}