// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_1386be0_T;
struct Unk_1388b10_T;
struct Unk_24ba4e0_228;
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b27610_Local3420 {
    u32 field_0;
    u8 _4[0x4];
    u8 field_8[0x28];
    u64 field_30;
    u8 field_38[0x2b68];
    u8 field_2ba0[0x814];
    u32 field_33b4;
    bool field_33b8;
    u8 _33b9[0x7];
    u8 field_33c0[0x10];
};
PKMN_OFFSET_ASSERT(Unk_b27610_Local3420, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b27610_Local3420, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b27610_Local3420, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b27610_Local3420, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b27610_Local3420, field_2ba0, 0x2ba0);
PKMN_OFFSET_ASSERT(Unk_b27610_Local3420, field_33b4, 0x33b4);
PKMN_OFFSET_ASSERT(Unk_b27610_Local3420, field_33b8, 0x33b8);
PKMN_OFFSET_ASSERT(Unk_b27610_Local3420, field_33c0, 0x33c0);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_b27610_Self {
    u64 _0[0x14];
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b27610_Self, field_a0, 0xa0);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
extern "C" void* memset(void*, int, unsigned long);
void Unk_1386b00(Unk_1388b10_T*);
void Unk_1386b80(Unk_1386be0_T*);
void Unk_1386d20(Unk_1388b10_T*);
void Unk_1386da0(Unk_1386be0_T*);
void Unk_1354690(Unk_24ba4e0_228*, u32, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100b27610
bool Unk_b27610(void* a0, u32 a1) {
    Unk_b27610_Self* self = static_cast<Unk_b27610_Self*>(a0);
    Unk_24ba4e0_Data_0_228* p0 = Unk_24ba4e0->field_228;
    if (p0 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p0->field_48)->vf2();
    Unk_b27610_Local3420 l0;
    l0.field_0 = 0;
    memset(l0.field_8, 0, 0x28);
    l0.field_30 = 0x100000001;
    void* p1 = l0.field_2ba0;
    memset(l0.field_38, 0, 0x2b28);
    memset(p1, 0, 0x819);
    memset(l0.field_33c0, 0, 0x10);
    if (self->field_a0 != 0) {
        Unk_1386b00(reinterpret_cast<Unk_1388b10_T*>(&l0));
        l0.field_33b4 = a1;
        l0.field_33b8 = false;
        Unk_1386b80(reinterpret_cast<Unk_1386be0_T*>(&l0));
    } else {
        Unk_1386d20(reinterpret_cast<Unk_1388b10_T*>(&l0));
        l0.field_33b4 = a1;
        l0.field_33b8 = false;
        Unk_1386da0(reinterpret_cast<Unk_1386be0_T*>(&l0));
    }
    Unk_1354690(reinterpret_cast<Unk_24ba4e0_228*>(p0), a1, false);
    reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p0->field_48)->vf3();
    return true;
}
