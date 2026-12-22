// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b760;
struct Unk_136b770;
struct Unk_14aaec0_Parts;
struct Unk_e83430;
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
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
struct Unk_f37180_Self_0_5e8 {
    u8 _0[0x82];
    u8 field_82;
};
PKMN_OFFSET_ASSERT(Unk_f37180_Self_0_5e8, field_82, 0x82);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_f37180_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    u8 _4c8[0x120];
    Unk_f37180_Self_0_5e8* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_f37180_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f37180_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f37180_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_f37180_Self_0, field_5e8, 0x5e8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_f37180_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x18];
};
PKMN_OFFSET_ASSERT(Unk_f37180_S0, field_8, 0x8);
struct Unk_f37180_S1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x18];
};
PKMN_OFFSET_ASSERT(Unk_f37180_S1, field_8, 0x8);
u32 Unk_136b770_getField12c(const Unk_136b770*);
u32 Unk_14f1f00(void*, u32);
void Unk_e83430_call(const Unk_e83430*, void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_136b760_setField12c(Unk_136b760*, u32);
u64 Unk_1500c40(u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u8 Unk_23fc9f8;

// 0x7100f37180
u64 Unk_f37180(void* a0, void* a1, u64 a2, void* a3) {
    Unk_f37180_Self_0** self = static_cast<Unk_f37180_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_f37180_Self_0* p0 = *self;
    if (p0->field_5e8->field_82 != 0) {
        u32 v0 = *p1_;
        Unk_24ba4e0_Data_0* p1 = Unk_24ba4e0;
        u32 v1 = *p3_;
        Unk_24ba4e0_Data_0_1e8* p2 = p1->field_1e8;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p2->field_48)->vf2();
        }
        u32 r0 = Unk_136b770_getField12c(reinterpret_cast<const Unk_136b770*>(p2));
        if (r0 != v0) {
            u32 r1 = Unk_14f1f00(p0->field_5e8, r0);
            void* p3 = p0->field_100;
            void** p5;
            if (r1 != static_cast<u32>(-1)) {
                Unk_f37180_S0* p4 = &reinterpret_cast<Unk_f37180_S0*>(&Unk_23fc9f8)[r1];
                Unk_e83430_call(static_cast<const Unk_e83430*>(p3),
                                reinterpret_cast<u8*>(p4) + 0x20);
                Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p0->field_2b0),
                            static_cast<u64>(p4->field_8))
                    ->field_58_0 = false;
                p5 = &p0->field_2b0;
            } else {
                p5 = &p0->field_2b0;
            }
            Unk_f37180_S1* p6 = &reinterpret_cast<Unk_f37180_S1*>(&Unk_23fc9f8)[v1];
            Unk_14aad40_Result* r2 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(*p5),
                                                 static_cast<u64>(p6->field_8));
            r2->field_58 |= 1;
            Unk_e83430_call(static_cast<const Unk_e83430*>(p3), reinterpret_cast<u8*>(p6) + 0x18);
            Unk_136b760_setField12c(reinterpret_cast<Unk_136b760*>(p2), v0);
        }
        if (p2 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p2->field_48)->vf3();
        }
    }
    u64 v2 = p0->field_4c0;
    if (v2 == 0) {
        return 0;
    }
    return Unk_1500c40(v2);
}
