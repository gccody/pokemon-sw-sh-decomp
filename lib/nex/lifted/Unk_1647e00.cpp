// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15b7b20;
struct Unk_15b7b20_arg1;
struct Unk_1647e00_Local28 {
    Unk_1647e00_Local28() {}
    Unk_1647e00_Local28(const Unk_1647e00_Local28&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1647e00_Local28, field_0, 0x0);
struct Unk_1647e00_Local28_ {
    Unk_1647e00_Local28_() {}
    Unk_1647e00_Local28_(const Unk_1647e00_Local28_&);
    u64 _0[0x1];
};
struct Unk_1647e00_Local28__ {
    Unk_1647e00_Local28__() {}
    Unk_1647e00_Local28__(const Unk_1647e00_Local28__&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1647e00_Local28__, field_0, 0x0);
struct Unk_27f3770_Data_70_0_10 {
    u64 _0[0xc];
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_70_0_10, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_70_0_10, field_68, 0x68);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_27f3770_Data_70_0 {
    u64 _0[0x2];
    Unk_27f3770_Data_70_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_70_0, field_10, 0x10);
struct Unk_27f3770_Data {
    u64 _0[0xe];
    u8 field_70[0x30];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_1647e00_S0 {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1647e00_S0, field_68, 0x68);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
Unk_1647e00_Local28__ Unk_15bde80(bool);
Unk_1647e00_Local28_ Unk_15b85e0(u64);
void Unk_15b7b20_set(Unk_15b7b20*, const Unk_15b7b20_arg1*);
Unk_1647e00_Local28 Unk_15be030();
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;
extern u8 Unk_244f0f0;
extern u64 Unk_27f3570;

// 0x7101647e00
bool Unk_1647e00(u64, void* a1) {
    u32 v0;
    Unk_27f3770_Data_a0* p0;
    void* p1;
    Unk_27f3770_Data_70_0* p2;
    Unk_27f3770_Data_70_0_10* p3;
    Unk_27f3770_Data_70_0_10* p4;
    u64 v1;
    u64 v2;
    u64 v3;
    Unk_27f3770_Data_70_0** p5;
    Unk_27f3770_Data_70_0* p6;
    if (Unk_27f3838 != 0) {
        v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            p0 = Unk_27f3770.field_a0;
            p1 = p0->field_0;
            if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v0)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
                p2 = nullptr;
                label0:;
                if (p2 != nullptr) {
                    p3 = p2->field_10;
                    p4 = p3;
                } else {
                    p4 = nullptr;
                }
                if (a1 == nullptr) {
                    return false;
                }
                if (p4->field_60 == 0) {
                    return false;
                }
                v1 = p4->field_68;
                if (Unk_244f0f0 != 0) {
                    {
                        Unk_1647e00_Local28__ l0 = Unk_15bde80(0);
                        v2 = l0.field_0;
                    }
                    Unk_27f3570 = v2;
                    {
                        Unk_1647e00_Local28_ l1 = Unk_15b85e0(static_cast<s64>(v2 - p4->field_60) / 1000 + v1);
                        Unk_15b7b20_set(static_cast<Unk_15b7b20*>(a1), reinterpret_cast<const Unk_15b7b20_arg1*>(&l1));
                    }
                    return true;
                }
                {
                    Unk_1647e00_Local28 l2 = Unk_15be030();
                    v3 = l2.field_0;
                }
                Unk_27f3570 = v3;
                {
                    Unk_1647e00_Local28_ l3 = Unk_15b85e0(static_cast<s64>(v3 - p4->field_60) / 1000 + v1);
                    Unk_15b7b20_set(static_cast<Unk_15b7b20*>(a1), reinterpret_cast<const Unk_15b7b20_arg1*>(&l3));
                }
                return true;
            }
            p5 = reinterpret_cast<Unk_27f3770_Data_70_0**>(reinterpret_cast<Unk_1647e00_S0*>(static_cast<u64*>(p1)[v0])->field_68);
        } else {
            p5 = reinterpret_cast<Unk_27f3770_Data_70_0**>(Unk_27f3770.field_70);
        }
    } else {
        p5 = reinterpret_cast<Unk_27f3770_Data_70_0**>(Unk_27f3770.field_70);
    }
    p6 = *p5;
    p2 = p6;
    goto label0;
}
