// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27f3840_Data {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_27f3770_Data_a0;
struct Unk_27f3770_Data {
    u64 _0[0x14];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
u32* Unk_6a5230(void*);
void Unk_15be1a0(void*, const u32*);
void Unk_15d1bd0();
extern u8 Unk_244fc80;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3840_Data Unk_27f3840;
extern Unk_27f3770_Data Unk_27f3770;

// 0x71015d1dc0
void Unk_15d1dc0() {
    if (Unk_244fc80 != 0) {
        u32 v1;
        if (Unk_27f3838 != 0) {
            u32 v0 = *Unk_6a5230(Unk_27f3830);
            v1 = v0;
        } else {
            v1 = 0;
        }
        (&Unk_27f3840)->vf2();
        Unk_27f3770_Data_a0* p0 = Unk_27f3770.field_a0;
        u32 v2;
        if (p0 != nullptr) {
            v2 = static_cast<u32>(p0->field_8 - reinterpret_cast<u64>(p0->field_0) >> 3) - 1;
        } else {
            v2 = 0;
        }
        (&Unk_27f3840)->vf4();
        u32 v3 = 0;
        for (;;) {
            (&Unk_27f3840)->vf2();
            if (v3 != 0) {
                Unk_27f3770_Data_a0* p1 = Unk_27f3770.field_a0;
                void* p2 = p1->field_0;
                u64 v5;
                if (static_cast<u64>(v3) < static_cast<u64>(static_cast<s64>(p1->field_8 - reinterpret_cast<u64>(p2)) >> 3)) {
                    u64 v4 = static_cast<u64*>(p2)[v3];
                    v5 = v4;
                } else {
                    v5 = 0;
                }
                if (v5 == 0) {
                    (&Unk_27f3840)->vf4();
                    u32 v6 = v3 + 1;
                    if (v6 > v2) {
                        break;
                    }
                    v3 = v6;
                    continue;
                }
            }
            (&Unk_27f3840)->vf4();
            u8 v7 = Unk_27f3838;
            u32 l0;
            l0 = v3;
            if (v7 != 0) {
                Unk_15be1a0(Unk_27f3830, reinterpret_cast<const u32*>(&l0));
            }
            Unk_15d1bd0();
            u32 v8 = v3 + 1;
            if (v8 > v2) {
                break;
            }
            v3 = v8;
        }
        u8 v9 = Unk_27f3838;
        u32 l1;
        l1 = v1;
        if (v9 == 0) {
            return;
        }
        Unk_15be1a0(Unk_27f3830, reinterpret_cast<const u32*>(&l1));
        return;
    }
    Unk_15d1bd0();
}
