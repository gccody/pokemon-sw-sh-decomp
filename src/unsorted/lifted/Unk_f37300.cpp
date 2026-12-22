// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_136b770;
struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_e83430;
struct Unk_f37300_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f37300_Localc0, field_78, 0x78);
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14aad40_Result {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_f37300_Self_0 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x358];
    void* field_610;
};
PKMN_OFFSET_ASSERT(Unk_f37300_Self_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f37300_Self_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f37300_Self_0, field_610, 0x610);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_f37300_S0 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x18];
};
PKMN_OFFSET_ASSERT(Unk_f37300_S0, field_8, 0x8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
void Unk_14bd9b0(void*, u32, u32, u32, void*);
u32 Unk_136b770_getField12c(const Unk_136b770*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
f32 Unk_e83a20(void*, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u8 Unk_23fc9f8;

// 0x7100f37300
void Unk_f37300(void* a0, void* a1, u64, void* a3) {
    Unk_f37300_Self_0** self = static_cast<Unk_f37300_Self_0**>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32* p3_ = static_cast<u32*>(a3);
    u64 l1;
    Unk_f37300_Localc0 l0;
    l0.field_78 = 0;
    Unk_f37300_Self_0* p0 = *self;
    u32 v0 = *p1_;
    u32 v1 = *p3_;
    void* p1 = p0->field_610;
    l0.field_0 = 0;
    l0.field_68 = 0;
    l0.field_70 = 0;
    l0.field_58 = 0;
    l0.field_60 = 0;
    l0.field_48 = 0;
    l0.field_50 = 0;
    l0.field_38 = 0;
    l0.field_40 = 0;
    l0.field_28 = 0;
    l0.field_30 = 0;
    l0.field_18 = 0;
    l0.field_20 = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    Unk_14bd9b0(p1, v1, v0, 1, &l0);
    u64 v2 = l0.field_8;
    if (v2 != 0) {
        void* p2 = &l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p2);
    }
    Unk_24ba4e0_Data_0_1e8* p3 = Unk_24ba4e0->field_1e8;
    u32 v3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p3->field_48)->vf2();
        u32 r0 = Unk_136b770_getField12c(reinterpret_cast<const Unk_136b770*>(p3));
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p3->field_48)->vf3();
        v3 = r0;
    } else {
        u32 r1 = Unk_136b770_getField12c(nullptr);
        v3 = r1;
    }
    void* p4 = p0->field_2b0;
    l1 = reinterpret_cast<Unk_f37300_S0*>(&Unk_23fc9f8)[v1].field_8;
    Unk_14aad40_Result* r2 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p4), *&l1);
    u8 v4 = r2->field_58;
    if (v3 == v0) {
        r2->field_58 = v4 | 1;
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(p0->field_100),
                        reinterpret_cast<void*>(reinterpret_cast<u64>(&Unk_23fc9f8) +
                                                static_cast<u64>(v1) * 0x28 + 0x18));
        Unk_e83930(
            reinterpret_cast<Unk_23f4760*>(p0->field_100),
            *reinterpret_cast<u64*>(reinterpret_cast<u64>(&Unk_23fc9f8) +
                                    static_cast<u64>(v1) * 0x28 + 0x18),
            Unk_e83a20(p0->field_100, reinterpret_cast<void*>(reinterpret_cast<u64>(&Unk_23fc9f8) +
                                                              static_cast<u64>(v1) * 0x28 + 0x18)));
        return;
    }
    r2->field_58 = v4 & 0xfe;
}
