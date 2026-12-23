// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace pead { struct CriticalSection; }
struct pead::CriticalSection {
    void Unk_17215f0();
    void Unk_1721600();
};
struct Unk_27fb998_Data {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fb998_Data, field_8, 0x8);
struct Unk_171aa70_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_27fb9f8_Data {
    s32 field_0;
    u8 _4[0x4];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fb9f8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fb9f8_Data, field_8, 0x8);
struct Unk_171aa70_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_27fb9c8_Data {
    s32 field_0;
    u8 _4[0x4];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fb9c8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fb9c8_Data, field_8, 0x8);
struct Unk_27fb9b0_Data_0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fb9b0_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fb9b0_Data_0, field_8, 0x8);
extern pead::CriticalSection Unk_27fba28;
extern Unk_27fb998_Data Unk_27fb998;
extern Unk_27fb9f8_Data Unk_27fb9f8;
extern Unk_27fb9c8_Data Unk_27fb9c8;
extern u64 Unk_27fb9a8;
extern Unk_27fb9b0_Data_0* Unk_27fb9b0;

// 0x710171aa70
void Unk_171aa70() {
    (&Unk_27fba28)->Unk_17215f0();
    Unk_27fb998.field_8 = 0;
    s32 v0 = Unk_27fb9f8.field_0;
    s32 v1 = v0;
    for (;;) {
        if (v1 == 0) {
            break;
        }
        reinterpret_cast<Unk_171aa70_S0*>(static_cast<u64*>(Unk_27fb9f8.field_8)[v1 - 1])->vf4();
        s32 v2 = Unk_27fb9f8.field_0;
        if (v2 >= 1) {
            Unk_27fb9f8.field_0 = v2 - 1;
            v1 = v2 - 1;
        } else {
            v1 = v2;
        }
    }
    s32 v3 = Unk_27fb9c8.field_0;
    s32 v4 = v3;
    for (;;) {
        if (v4 == 0) {
            break;
        }
        reinterpret_cast<Unk_171aa70_S1*>(static_cast<u64*>(Unk_27fb9c8.field_8)[v4 - 1])->vf4();
        s32 v5 = Unk_27fb9c8.field_0;
        if (v5 >= 1) {
            Unk_27fb9c8.field_0 = v5 - 1;
            v4 = v5 - 1;
        } else {
            v4 = v5;
        }
    }
    Unk_27fb9a8 = 0;
    Unk_27fb9b0_Data_0* p0 = Unk_27fb9b0;
    p0->field_0 = 0;
    Unk_27fb9b0 = nullptr;
    p0->field_8 = 0;
    (&Unk_27fba28)->Unk_1721600();
}
