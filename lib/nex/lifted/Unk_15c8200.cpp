// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15c8200_S0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_15c8200_S0, field_78, 0x78);
struct Unk_27f3770_Data_a0;
struct Unk_27f3770_Data {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x18];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_15c8200_S1 {
    u64 _0[0xf];
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15c8200_S1, field_78, 0x78);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
u64 Unk_15b9c90(void*, u64);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;

// 0x71015c8200
u64 Unk_15c8200(u64 a0, u64 a1) {
    u64 v0;
    u32 v1;
    Unk_27f3770_Data_a0* p0;
    void* p1;
    void* p2;
    u32 v2;
    u32 v3;
    Unk_27f3770_Data_a0* p3;
    void* p4;
    void* p5;
    void* p6;
    void* p7;
    u64 r0;
    u64 v4;
    u64 v5;
    u64 v6;
    void** p8;
    void* p9;
    if (a0 < a1) {
        v0 = a0 != 0 ? a0 : 1;
        if (Unk_27f3838 != 0) {
            v1 = *Unk_6a5230(Unk_27f3830);
            if (v1 != 0) {
                p0 = Unk_27f3770.field_a0;
                p1 = p0->field_0;
                if (static_cast<u64>(static_cast<s64>(p0->field_8 - reinterpret_cast<u64>(p1)) >> 3) <= static_cast<u64>(v1)) {
                    Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
                    p2 = nullptr;
                    label0:;
                    if (p2 != nullptr) {
                        if (Unk_27f3838 != 0) {
                            v2 = *Unk_6a5230(Unk_27f3830);
                            v3 = v2;
                        } else {
                            v3 = 0;
                        }
                        if (v3 != 0) {
                            p3 = Unk_27f3770.field_a0;
                            p4 = p3->field_0;
                            if (static_cast<u64>(static_cast<s64>(p3->field_8 - reinterpret_cast<u64>(p4)) >> 3) > static_cast<u64>(v3)) {
                                p5 = reinterpret_cast<Unk_15c8200_S0*>(static_cast<u64*>(p4)[v3])->field_78;
                                p6 = p5;
                            } else {
                                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 0x47, 0xe0000003, 0);
                                p6 = nullptr;
                            }
                        } else {
                            p7 = Unk_27f3770.field_80;
                            p6 = p7;
                        }
                        r0 = Unk_15b9c90(p6, a1);
                        v4 = r0;
                    } else {
                        v4 = 0;
                    }
                    v5 = v4 < a1 ? v0 : v4;
                    for (;;) {
                        v6 = v5 << 1;
                        if (v5 >= a1) {
                            break;
                        }
                        v5 = v6;
                    }
                    return v5;
                }
                p8 = reinterpret_cast<void**>(reinterpret_cast<Unk_15c8200_S1*>(static_cast<u64*>(p1)[v1])->field_78);
            } else {
                p8 = &Unk_27f3770.field_80;
            }
        } else {
            p8 = &Unk_27f3770.field_80;
        }
        p9 = *p8;
        p2 = p9;
        goto label0;
    }
    return a0;
}
