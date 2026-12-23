// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_f35e20_Self_528;
struct Unk_f35e20_Self_5d0;
struct Unk_f35e20_Self_5d8;
struct Unk_f35e20_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0xf0];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x270];
    Unk_f35e20_Self_528* field_528;
    u8 _530[0xa0];
    Unk_f35e20_Self_5d0* field_5d0;
    Unk_f35e20_Self_5d8* field_5d8;
    Unk_f35e20_Self_5d8* field_5e0;
    u8 _5e8[0x28];
    Unk_f35e20_Self_528* field_610;
};
PKMN_OFFSET_ASSERT(Unk_f35e20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f35e20_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f35e20_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f35e20_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_f35e20_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_f35e20_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_f35e20_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f35e20_Self, field_610, 0x610);
struct Unk_f35e20_Local50_18;
struct Unk_f35e20_Self_5d8 {
    u64 _0[0x1f];
    u64 field_f8;
    u8 _100[0x20];
    u64 field_120;
    u64 field_128;
    u64 field_130;
    Unk_f35e20_Local50_18* field_138;
};
PKMN_OFFSET_ASSERT(Unk_f35e20_Self_5d8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_f35e20_Self_5d8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_f35e20_Self_5d8, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_f35e20_Self_5d8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_f35e20_Self_5d8, field_138, 0x138);
struct Unk_f35e20_Local50;
struct Unk_5cfad0_Literal {
    Unk_f35e20_Local50 Unk_5cfad0() const;
};
struct Unk_f35e20_Local50 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_f35e20_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f35e20_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f35e20_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f35e20_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f35e20_Local50, field_18, 0x18);
struct Unk_f35e20_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f35e20_Self_5d0 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_f35e20_Self_5d0, field_58, 0x58);
struct Unk_f35e20_Self_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f35e20_S0 {
    u8 _0[0x3c1];
    bool field_3c1;
    u8 _3c2[0xe];
};
PKMN_OFFSET_ASSERT(Unk_f35e20_S0, field_3c1, 0x3c1);
struct Unk_f35e20_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f35e20_Local50_18, field_48, 0x48);
struct Unk_f35e20_Self_528 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x130];
    void* field_180;
    u8 _188[0x18];
    u32 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_f35e20_Self_528, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f35e20_Self_528, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_f35e20_Self_528, field_1a0, 0x1a0);
Unk_f35e20_Self_5d8* Unk_e83d70(Unk_23f4760*, const char*);
Unk_f35e20_Self_5d0* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_f36040(void*);
u64 Unk_8f3180(void*, void*);
void Unk_14ba7b0(void*, u64, u64, u32);
extern Unk_5cfad0_Literal Unk_23fd138 __attribute__((visibility("hidden")));
extern u8 Unk_23fc9f8;

// 0x7100f35e20
void Unk_f35e20(void* a0) {
    Unk_f35e20_Self* self = static_cast<Unk_f35e20_Self*>(a0);
    Unk_f35e20_Self_5d8* r0 =
        Unk_e83d70(reinterpret_cast<Unk_23f4760*>(self->field_100), "back_button");
    self->field_5d8 = r0;
    r0->field_f8 = 0x2000000000000;
    Unk_f35e20_Self_5d8* p0 = self->field_5d8;
    Unk_f35e20_Local50 l0 = (&Unk_23fd138)->Unk_5cfad0();
    u64 v0 = l0.field_0;
    p0->field_120 = v0;
    u64 v1 = l0.field_8;
    p0->field_128 = v1;
    u64 v2 = l0.field_10;
    Unk_f35e20_Local50_18* p1 = l0.field_18;
    p0->field_130 = v2;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f35e20_Local50_18_48*>(&p1->field_48)->vf2();
    }
    Unk_f35e20_Local50_18* p2 = p0->field_138;
    p0->field_138 = p1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f35e20_Local50_18_48*>(&p2->field_48)->vf3();
    }
    Unk_f35e20_Local50_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f35e20_Local50_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_f35e20_Self_5d8* r1 =
        Unk_e83d70(reinterpret_cast<Unk_23f4760*>(self->field_100), "blacklist_button");
    self->field_5e0 = r1;
    r1->field_f8 = 0x8000000000;
    l0.field_0 = 0x598d0e60e0a45d28;
    void* p4 = self->field_2b0;
    self->field_5d0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p4), *reinterpret_cast<u64*>(&l0));
    l0.field_0 = 0x80a8e808288e407;
    void* p5 = self->field_2b0;
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p5), *reinterpret_cast<u64*>(&l0))
        ->field_58_0 = false;
    Unk_f35e20_Self_5d0* p6 = self->field_5d0;
    p6->field_58_0 = false;
    Unk_f36040(self);
    Unk_f35e20_Self_528* p7 = self->field_528;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f35e20_Self_528_48*>(&p7->field_48)->vf2();
    }
    Unk_f35e20_Self_528* p8 = self->field_610;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_f35e20_Self_528_48*>(&p8->field_48)->vf3();
        self->field_610 = nullptr;
    }
    self->field_610 = p7;
    u64 v3 = 0;
    u64 v4 = 0;
    do {
        u64 v5 = *reinterpret_cast<u64*>(&Unk_23fc9f8 + v3);
        l0.field_0 = v5;
        void* p9 = self->field_2b0;
        u64 r2 = Unk_8f3180(p9, &l0);
        Unk_f35e20_Self_528* p10 = self->field_610;
        void* p11 = p10->field_180;
        u64 v6 = self->field_8;
        Unk_14ba7b0(static_cast<u8*>(p11) + v4, v6, r2, 0);
        v3 = v3 + 0x28;
        v4 = v4 + 0x3d0;
    } while (v3 != 0x640);
    Unk_f35e20_Self_528* p12 = self->field_610;
    u32 v7 = p12->field_1a0;
    if (v7 == 0) {
        return;
    }
    u64 v8 = 0;
    u32 v9;
    do {
        void* p13 = p12->field_180;
        static_cast<Unk_f35e20_S0*>(p13)[v8].field_3c1 = 1 != 0;
        v9 = p12->field_1a0;
        v8 = v8 + 1;
    } while (v8 < static_cast<u64>(v9));
}
