// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
u32 Unk_1350f70(u64, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100f59e10
bool Unk_f59e10(void* a0) {
    Unk_24ba4e0_Data_0_220* p0 = Unk_24ba4e0->field_220;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p0->field_48)->vf2();
    }
    u32 r0 = Unk_1350f70(reinterpret_cast<u64>(p0), a0);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p0->field_48)->vf3();
    }
    Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_58* p2 = p1->field_58;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf2();
    }
    u32 v0 = r0 == 0;
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    u32 v1 = v0 & p2->vf12();
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p2->field_48)->vf3();
        return v1 != 0;
    }
    return v1 != 0;
}
