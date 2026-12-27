// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_24ba4e0_Data_0_278_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1258bd0_Self_0_9c8;
struct Unk_1258bd0_Self_0 {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x314];
    u32 field_5cc;
    u32 field_5d0;
    u16 field_5d4;
    u8 _5d6[0x2];
    void* field_5d8;
    u32 field_5e0;
    u8 _5e4[0x3e4];
    Unk_1258bd0_Self_0_9c8* field_9c8;
    u8 _9d0[0x8];
    u8 field_9d8;
};
PKMN_OFFSET_ASSERT(Unk_1258bd0_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1258bd0_Self_0, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_1258bd0_Self_0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1258bd0_Self_0, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_1258bd0_Self_0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_1258bd0_Self_0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_1258bd0_Self_0, field_9c8, 0x9c8);
PKMN_OFFSET_ASSERT(Unk_1258bd0_Self_0, field_9d8, 0x9d8);
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_24ba4e0_Data_0_278;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4f];
    Unk_24ba4e0_Data_0_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_278, 0x278);
struct Unk_1258bd0_S0 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1258bd0_S0, field_0, 0x0);
struct Unk_24ba4e0_Data_0_278 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_278, field_48, 0x48);
struct Unk_1258bd0_Self_0_9c8 {
    u64 _0[0x1c];
    void* field_e0;
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_1258bd0_Self_0_9c8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1258bd0_Self_0_9c8, field_e8, 0xe8);
struct Unk_1258bd0_S1 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1258bd0_S1, field_18, 0x18);
u16 Unk_12572f0(u32);
bool Unk_1370720(u64, u32, u32);
u32 Unk_14f1f00(void*, u32);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_1370850(u64, u32);
void Unk_1257560(void*);
struct Unk_1256b60_Self;
void Unk_1256b60(Unk_1256b60_Self*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u8 Unk_2427220;

// 0x7101258bd0
void Unk_1258bd0(void* a0, void* a1, u64 a2, void* a3) {
    Unk_1258bd0_Self_0** self = static_cast<Unk_1258bd0_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p3_ = static_cast<u32*>(a3);
    u32 v0 = *p1_;
    u32 v1 = *p3_;
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    Unk_1258bd0_Self_0* p1 = *self;
    Unk_24ba4e0_Data_0_278* p2 = p0->field_278;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_278_48*>(&p2->field_48)->vf2();
    }
    u32 v2 = static_cast<Unk_1258bd0_S0*>(p1->field_9c8->field_e0)[v0].field_0;
    u32 v3 = p1->field_5cc;
    p1->field_5cc = v2;
    p1->field_5d0 = v1;
    u16 r0 = Unk_12572f0(v2);
    u32 v4 = p1->field_5cc;
    p1->field_5d4 = r0;
    if (v4 != 0x96 && !Unk_1370720(reinterpret_cast<u64>(p2), v2, p1->field_5e0)) {
        p1->field_5e0 = 1;
    }
    if (p1->field_9d8 != 0 && v3 != p1->field_5cc) {
        Unk_1258bd0_Self_0_9c8* p3 = p1->field_9c8;
        if (p3->field_e8 != 0) {
            u32 v5 = 0;
            Unk_1258bd0_Self_0_9c8* p4 = p3;
            do {
                if (*reinterpret_cast<u32*>(static_cast<u8*>(p4->field_e0) +
                                            static_cast<u64>(v5) * 8) == v3) {
                    u32 r1 = Unk_14f1f00(p1->field_5d8, v5);
                    if (r1 <= 0xa) {
                        Unk_14aad40(
                            static_cast<const Unk_14aaec0_Parts*>(p1->field_2b0),
                            static_cast<u64>(
                                reinterpret_cast<Unk_1258bd0_S1*>(
                                    &Unk_2427220 +
                                    static_cast<u64>(r1) * static_cast<u64>(static_cast<u32>(0x78)))
                                    ->field_18))
                            ->field_58_0 = false;
                    }
                }
                Unk_1258bd0_Self_0_9c8* p5 = p1->field_9c8;
                u32 v6 = v5 + 1;
                v5 = v6;
                p4 = p5;
            } while (static_cast<u64>(v5) < static_cast<u64>(p4->field_e8));
        }
    }
    Unk_1370850(reinterpret_cast<u64>(p2), p1->field_5cc);
    Unk_1257560(p1);
    Unk_1256b60(reinterpret_cast<Unk_1256b60_Self*>(p1));
    p1->field_9d8 = 1;
    if (p2 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_278_48*>(&p2->field_48)->vf3();
}
