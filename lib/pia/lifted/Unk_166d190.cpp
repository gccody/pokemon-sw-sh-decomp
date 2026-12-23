// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_174de50;
struct Unk_27fc0a8_Data_0_1a0_Links {
    Unk_27fc0a8_Data_0_1a0_Links* field_0;
    Unk_27fc0a8_Data_0_1a0_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_27fc0a8_Data_0_1a0_Links, 0x10);
struct Unk_174de50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7(u64);
};
struct Unk_166d190_Local48 {
    u32 field_0;
    u8 _4[0x10];
};
PKMN_OFFSET_ASSERT(Unk_166d190_Local48, field_0, 0x0);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x33];
    Unk_27fc0a8_Data_0_1a0_Links field_198;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_198, 0x198);
struct Unk_27fc0a8_Data_0_1a0 {
    Unk_27fc0a8_Data_0_1a0_Links field_0;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_1a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_1a0, field_10, 0x10);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
Unk_166d190_Local48 Unk_16b02f0(u64, void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern void* Unk_27fc2d8;

// 0x710166d190
u32 Unk_166d190() {
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    Unk_27fc0a8_Data_0_1a0* p1 = reinterpret_cast<Unk_27fc0a8_Data_0_1a0*>(p0->field_198.field_8);
    if (&p1->field_0 == &p0->field_198) {
        return 0;
    }
    u32 v0 = 0;
    Unk_27fc0a8_Data_0_1a0* p2 = p1;
    Unk_27fc0a8_Data_0* p3;
    do {
        Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        u64 r1 = r0->vf7(p2->field_10);
        u32 v1;
        if (r1 != 0) {
            u8 l1;
            Unk_166d190_Local48 l0 = Unk_16b02f0(r1, &l1);
            v1 = (l0.field_0 == 0 ? l1 : 0) + v0;
        } else {
            v1 = v0;
        }
        p3 = Unk_27fc0a8;
        Unk_27fc0a8_Data_0_1a0* p4 = reinterpret_cast<Unk_27fc0a8_Data_0_1a0*>(p2->field_0.field_8);
        v0 = v1;
        p2 = p4;
    } while (&p2->field_0 != &p3->field_198);
    return v0;
}
