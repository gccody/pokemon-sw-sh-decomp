// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2385828;
struct Unk_35a8f0_Item;
struct Unk_3e9e60_Result {
    u64 _0[0x4];
    u8 field_20[0x38];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_3e9e60_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3e9e60_Result, field_58, 0x58);
struct Unk_398880_S0 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_398880_S0, field_0, 0x0);
struct Unk_398880_Self {
    u64 _0[0x6];
    void* field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_398880_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_398880_Self, field_38, 0x38);
struct Unk_398880_S1 {
    Unk_398880_S1* field_0;
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_398880_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_398880_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_398880_S1, field_10, 0x10);
struct Unk_398280_Result {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_398280_Result, field_a0, 0xa0);
struct Unk_398980_S3 {
    u64 _0[0x4];
    u8 field_20[0x38];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_398980_S3, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_398980_S3, field_58, 0x58);
struct Unk_398980_Self {
    u64 _0[0x6];
    void* field_30;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_398980_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_398980_Self, field_38, 0x38);
struct Unk_398980_S1;
struct Unk_398980_S0 {
    Unk_398980_S0* field_0;
    u64 field_8;
    Unk_398980_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_398980_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_398980_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_398980_S0, field_10, 0x10);
struct Unk_398980_S2 {
    Unk_398980_S2* field_0;
    u64 field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_398980_S2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_398980_S2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_398980_S2, field_10, 0x10);
struct Unk_398980_S1 {
    u64 _0[0x7];
    Unk_398980_S3** field_38;
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_398980_S1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_398980_S1, field_40, 0x40);
Unk_398280_Result* Unk_398280(void*);
struct Unk_35b0d0_Owner;
struct Unk_237e7d0;
Unk_237e7d0* Unk_35b0d0(Unk_35b0d0_Owner*);
void Unk_35a8f0(Unk_2385828*, const Unk_35a8f0_Item*, const u32&);
Unk_3e9e60_Result* Unk_3e9e60(void*);
void Unk_3983c0(void*, void*);
void Unk_35a190(Unk_2385828*, u64, f32);
void Unk_35a790(Unk_2385828*, f32);

// 0x7100398880
void Unk_398880(void* a0, void* a1, void* a2, u32 a3) {
    Unk_398880_Self* self = static_cast<Unk_398880_Self*>(a0);
    u32 l0;
    Unk_398280_Result* r0;
    u64 v0;
    u64 v1;
    u32 v2;
    u32 v3;
    Unk_398880_S1* p0;
    Unk_398880_S1* p1;
    Unk_398880_S1* p2;
    Unk_3e9e60_Result* r1;
    l0 = a3;
    r0 = Unk_398280(a1);
    if (r0 == nullptr) {
        return;
    }
    if (a3 != 0) {
        v0 = 0;
        for (;;) {
            v1 = static_cast<Unk_398880_S0*>(a2)[v0].field_0;
            if (v1 != static_cast<u64>(-1)) {
                v2 = self->field_38;
                if (v2 != 0) {
                    v3 = static_cast<u32>(v1) % v2;
                    p0 = reinterpret_cast<Unk_398880_S1*>(static_cast<u64*>(self->field_30)[v3]);
                    p1 = p0;
                    for (;;) {
                        if (p1 == nullptr) {
                            goto label0;
                        }
                        if (p1->field_8 == v1) {
                            break;
                        }
                        p2 = p1->field_0;
                        p1 = p2;
                    }
                    Unk_35b0d0(reinterpret_cast<Unk_35b0d0_Owner*>(p1->field_10));
                    if (v0 + 1 >= a3) {
                        break;
                    }
                    v0 = v0 + 1;
                    continue;
                }
            }
            label0:;
            if (v0 + 1 >= a3) {
                break;
            }
            v0 = v0 + 1;
        }
    }
    Unk_35a8f0(reinterpret_cast<Unk_2385828*>(r0), static_cast<const Unk_35a8f0_Item*>(a2), l0);
    r1 = Unk_3e9e60(a1);
    if (r1 == nullptr) {
        return;
    }
    r1->field_58 |= 1;
    Unk_3983c0(r1->field_20, r0->field_a0);
}

// 0x7100398980
void Unk_398980(void* a0, u64 a1, u64 a2, f32 a3) {
    Unk_398980_Self* self = static_cast<Unk_398980_Self*>(a0);
    u32 v0 = self->field_38;
    Unk_398980_S0* p3;
    if (v0 != 0) {
        u32 v1 = static_cast<u32>(a1) % v0;
        Unk_398980_S0* p0 = reinterpret_cast<Unk_398980_S0*>(static_cast<u64*>(self->field_30)[v1]);
        Unk_398980_S0* p1 = p0;
        for (;;) {
            if (p1 == nullptr || p1->field_8 == a1) {
                break;
            }
            Unk_398980_S0* p2 = p1->field_0;
            p1 = p2;
        }
        p3 = p1;
    } else {
        p3 = nullptr;
    }
    if (p3 == nullptr) {
        return;
    }
    Unk_398280_Result* r0 = Unk_398280(p3->field_10);
    if (r0 == nullptr) {
        return;
    }
    if (a2 != static_cast<u64>(-1)) {
        u32 v2 = self->field_38;
        Unk_398980_S2* p7;
        if (v2 != 0) {
            u32 v3 = static_cast<u32>(a2) % v2;
            Unk_398980_S2* p4 = reinterpret_cast<Unk_398980_S2*>(static_cast<u64*>(self->field_30)[v3]);
            Unk_398980_S2* p5 = p4;
            for (;;) {
                if (p5 == nullptr || p5->field_8 == a2) {
                    break;
                }
                Unk_398980_S2* p6 = p5->field_0;
                p5 = p6;
            }
            p7 = p5;
        } else {
            p7 = nullptr;
        }
        if (p7 != nullptr) {
            Unk_35b0d0(reinterpret_cast<Unk_35b0d0_Owner*>(p7->field_10));
        }
        Unk_35a190(reinterpret_cast<Unk_2385828*>(r0), a2, a3);
    } else {
        Unk_35a790(reinterpret_cast<Unk_2385828*>(r0), a3);
    }
    Unk_398980_S1* p8 = p3->field_10;
    if (p8->field_40 == 0) {
        return;
    }
    Unk_398980_S3* p9 = *p8->field_38;
    if (p9 == nullptr) {
        return;
    }
    p9->field_58 |= 1;
    Unk_3983c0(p9->field_20, r0->field_a0);
}
