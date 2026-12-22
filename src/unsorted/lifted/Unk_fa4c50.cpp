// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27e1dd0_Data_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27e1dd0_Data_18;
struct Unk_27e1dd0_Data_38;
struct Unk_27e1dd0_Data_58;
struct Unk_27e1dd0_Data_78;
struct Unk_27e1dd0_Data {
    u8 _0[0x18];
    Unk_27e1dd0_Data_18* field_18;
    u8 _20[0x18];
    Unk_27e1dd0_Data_38* field_38;
    u8 _40[0x18];
    Unk_27e1dd0_Data_58* field_58;
    u8 _60[0x18];
    Unk_27e1dd0_Data_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_27e1dd0_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27e1dd0_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27e1dd0_Data, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_27e1dd0_Data, field_78, 0x78);
struct Unk_27e1dd0_Data_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27e1dd0_Data_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27e1dd0_Data_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_27e1dd0_Data_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27e1dd0_Data_78, field_48, 0x48);
struct Unk_27e1dd0_Data_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27e1dd0_Data_58, field_48, 0x48);
struct Unk_27e1dd0_Data_38 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27e1dd0_Data_38, field_48, 0x48);
struct Unk_27e1dd0_Data_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_27e1dd0_Data_18, field_48, 0x48);
extern Unk_27e1dd0_Data Unk_27e1dd0;

// 0x7100fa4c50
Unk_27e1dd0_Data_18* Unk_fa4c50() {
    Unk_27e1dd0_Data_78* p0 = Unk_27e1dd0.field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_27e1dd0_Data_78_48*>(&p0->field_48)->vf3();
        Unk_27e1dd0.field_78 = nullptr;
    }
    Unk_27e1dd0_Data_58* p1 = Unk_27e1dd0.field_58;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_27e1dd0_Data_58_48*>(&p1->field_48)->vf3();
        Unk_27e1dd0.field_58 = nullptr;
    }
    Unk_27e1dd0_Data_38* p2 = Unk_27e1dd0.field_38;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_27e1dd0_Data_38_48*>(&p2->field_48)->vf3();
        Unk_27e1dd0.field_38 = nullptr;
    }
    Unk_27e1dd0_Data_18* p3 = Unk_27e1dd0.field_18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_27e1dd0_Data_18_48*>(&p3->field_48)->vf3();
        Unk_27e1dd0.field_18 = nullptr;
        return reinterpret_cast<Unk_27e1dd0_Data_18*>(r0);
    }
    return p3;
}
