// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2778bf8_Data_0_78 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(u64, u32);
    virtual void vf3(u64, u64, u64);
};
struct Unk_2778bf8_Data_0_128;
struct Unk_2778bf8_Data_0_130;
struct Unk_2778bf8_Data_0 {
    u64 _0[0xf];
    Unk_2778bf8_Data_0_78* field_78;
    u8 _80[0x8];
    u64 field_88;
    u8 _90[0x98];
    Unk_2778bf8_Data_0_128* field_128;
    Unk_2778bf8_Data_0_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_2778bf8_Data_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2778bf8_Data_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2778bf8_Data_0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2778bf8_Data_0, field_130, 0x130);
struct Unk_2778bf8_Data_0_128 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_2778bf8_Data_0_128, field_54, 0x54);
struct Unk_2778bf8_Data_0_130 {
    virtual void vf0();
};
extern Unk_2778bf8_Data_0* Unk_2778bf8;

// 0x71006a3e50
u64 Unk_6a3e50(u64 a0) {
    Unk_2778bf8_Data_0* p0 = Unk_2778bf8;
    u64 r0 = p0->field_78->vf2(a0, 8);
    if (r0 != 0) {
        return r0;
    }
    u64 v0 = p0->field_88;
    if (v0 != 0) {
        p0->field_78->vf3(v0, 0, 8);
        p0->field_88 = 0;
    }
    u64 r1 = p0->field_78->vf2(a0, 8);
    Unk_2778bf8_Data_0_128* p1 = p0->field_128;
    if (p1 != nullptr) {
        if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_2778bf8_Data_0_130* p2 = p0->field_130;
            if (p2 != nullptr) {
                p2->vf0();
                return r1;
            }
            return r1;
        }
        return r1;
    }
    return r1;
}
