// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1345d00;
struct Unk_146e630_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_146e630_Self_8, field_54, 0x54);
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_146e630_Self_0 {
    u64 _0[0xf];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_146e630_Self_0, field_78, 0x78);
struct Unk_146e630_Self {
    Unk_146e630_Self_0* field_0;
    Unk_146e630_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_146e630_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_146e630_Self, field_8, 0x8);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
void Unk_1345d00_setField228(Unk_1345d00*, u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710146e630
void Unk_146e630(void* a0) {
    Unk_146e630_Self* self = static_cast<Unk_146e630_Self*>(a0);
    Unk_146e630_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_146e630_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_24ba4e0_Data_0_288* p2 = Unk_24ba4e0->field_288;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p2->field_48)->vf2();
        Unk_1345d00_setField228(reinterpret_cast<Unk_1345d00*>(p2), static_cast<u64>(-1));
        reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p2->field_48)->vf3();
    } else {
        Unk_1345d00_setField228(nullptr, static_cast<u64>(-1));
    }
    p1->field_78 = 0x100000003;
}
