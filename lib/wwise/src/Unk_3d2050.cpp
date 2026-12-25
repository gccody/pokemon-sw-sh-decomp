// Scope: common
// The effects of a bus: the format goes through the four of them, and the one
// that mixes for the listeners is made again from its shared settings.
#include <types.h>
struct Unk_3d2050_Format {
    u32 field_0;
    u32 field_4;
    u32 field_8_0 : 6;
    u32 field_8_6 : 10;
    u32 field_8_16 : 2;
    u32 field_8_18 : 1;
    u32 field_8_19 : 5;
    u8 field_b;
    void Unk_Set(u32 rate, u32 channels, u32 a, u32 b, u32 c, u32 d) {
        field_0 = rate;
        field_4 = channels;
        field_8_0 = a;
        field_8_6 = b;
        field_8_16 = c;
        field_8_18 = d;
        field_8_19 = 0;
    }
};

struct Unk_24df148_Bus;
struct Unk_3ca240_T;
struct Unk_3d45f0_Ids {
    void* field_0;
    void* field_8;
};
struct Unk_3d45f0_Effect {
    void* field_0;
    u32 field_8;
    u32 field_c;
    void* field_10;
};
struct Unk_3d45f0_Params {
    u8 _0[0x78];
    u16 field_78;
    u16 field_7a;
    u8 _7c[4];
};
struct Unk_3d45f0_Voice {
    u8 _0[0x120];
    f32 field_120;
};
struct Unk_3d45f0_Self {
    u8 _0[0x20];
    Unk_3d45f0_Voice* field_20;
    u8 _28[0x48];
    Unk_3d45f0_Ids field_70;
    u8 _80[0x10];
    u32 field_90;
    u8 _94[0x34];
    Unk_3d45f0_Params field_c8[4];
    Unk_3d45f0_Effect field_2c8[4];
    u8 _328[0x18];
    u16 field_340;
    u16 field_342;
    u8 field_344_0 : 1;
    u8 field_344_1 : 1;
};
PKMN_OFFSET_ASSERT(Unk_3d45f0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_3d45f0_Self, field_342, 0x342);
void Unk_3ca4b0(void*);
u16 Unk_356a80_call(void*, u64);
void Unk_3ca450(Unk_3ca240_T*);
void Unk_3d1c20(void*, u32, void*);
void Unk_3d23e0(Unk_24df148_Bus*);
extern u32 Unk_2382e68;
struct Unk_3d45f0_Ref : Unk_3d45f0_Ids {
    u64 field_10;
    Unk_3d45f0_Ref(const Unk_3d45f0_Ids& ids) : Unk_3d45f0_Ids(ids), field_10(0) { Unk_3ca4b0(this); }
    ~Unk_3d45f0_Ref() { Unk_3ca450(reinterpret_cast<Unk_3ca240_T*>(this)); }
};
struct Unk_35f000_Obj;
struct Unk_360c20_T;
struct Unk_362360_T;
struct Unk_3ca300_Ref;
struct Unk_3d2050_Self_328_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*);
    virtual u32 vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7(void*, void*, u64, void*);
};
struct Unk_3d2050_Local30_0;
struct Unk_3d2050_Local30 {
    Unk_3d2050_Local30_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3d2050_Local30, field_0, 0x0);
struct Unk_3d2050_Local40 {
    u32 field_0;
    u8 _4[0x4];
    u16 field_8;
    bool field_a;
    u8 _b[0x5];
};
PKMN_OFFSET_ASSERT(Unk_3d2050_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3d2050_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3d2050_Local40, field_a, 0xa);
struct Unk_2380d10_Data {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
struct Unk_3d2050_Local30_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x28];
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_3d2050_Local30_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3d2050_Local30_0, field_38, 0x38);
struct Unk_3d2050_Self_20;
struct Unk_3d2050_Self_328;
struct Unk_3d2050_Self {
    u64 _0[0x4];
    Unk_3d2050_Self_20* field_20;
    u8 _28[0x48];
    u8 field_70[0x20];
    u32 field_90;
    u8 _94[0x2c];
    u8 field_c0[0x268];
    Unk_3d2050_Self_328* field_328;
};
PKMN_OFFSET_ASSERT(Unk_3d2050_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3d2050_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3d2050_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3d2050_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_3d2050_Self, field_328, 0x328);
struct Unk_3d2050_Self_328 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u64 field_8;
    u8 _10[0x50];
    Unk_3d2050_Self_328_60* field_60;
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_3d2050_Self_328, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3d2050_Self_328, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3d2050_Self_328, field_68, 0x68);
struct Unk_3d2050_Self_20 {
    u64 _0[0x2];
    u8 field_10[0x40];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3d2050_Self_20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3d2050_Self_20, field_50, 0x50);
void Unk_3ca3b0(Unk_3ca240_T*, Unk_3ca300_Ref*);
u64 Unk_361750(Unk_362360_T*, Unk_360c20_T*, void*, void*, bool);
u32 Unk_35f000(u32, Unk_35f000_Obj**, void*);
u32 Unk_35f280(void*, u32, const u32*);
extern Unk_2380d10_Data Unk_2380d10;

// 0x71003d2050
void Unk_3d2050(Unk_24df148_Bus* a0) {
    Unk_3d2050_Self* self = reinterpret_cast<Unk_3d2050_Self*>(a0);
    Unk_3d2050_Self_328* p0 = self->field_328;
    if (p0 != nullptr) {
        Unk_3d2050_Self_328_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            p1->vf2(&Unk_2380d10);
            self->field_328->field_60 = nullptr;
        }
        self->field_328->vf5();
        self->field_328->field_68 = static_cast<u32>(-1);
    }
    void* p2 = self->field_70;
    Unk_3d2050_Local30 l0;
    l0.field_0 = nullptr;
    Unk_3ca3b0(static_cast<Unk_3ca240_T*>(p2), reinterpret_cast<Unk_3ca300_Ref*>(&l0));
    Unk_3d2050_Local30_0* p3 = l0.field_0;
    if (p3 == nullptr) {
        return;
    }
    self->field_328->field_68 = p3->field_30;
    Unk_3d2050_Local30_0* p12;
    if (p3->field_38 != 0) {
        Unk_3d2050_Local40 l1;
        *reinterpret_cast<u64*>(&l1) = 0;
        l1.field_a = false;
        l1.field_8 = 1;
        Unk_3d2050_Self_20* p4 = self->field_20;
        u32 v0;
        if (Unk_361750(reinterpret_cast<Unk_362360_T*>(self->field_328), reinterpret_cast<Unk_360c20_T*>(p3), p4->field_10, p4->field_50, true) != 0) {
            Unk_3d2050_Self_328* p5 = self->field_328;
            if (Unk_35f000(p5->field_68, reinterpret_cast<Unk_35f000_Obj**>(&p5->field_60), &l1) == 1) {
                u32 r0 = Unk_35f280(reinterpret_cast<void*>(static_cast<u64>(self->field_328->field_68)), 6, reinterpret_cast<const u32*>(&l1));
                if (r0 == 0x2e) {
                    Unk_3d2050_Self_328* p6 = self->field_328;
                    if ((p6->field_68 & 0xfff0) == 0x10a0) {
                        Unk_3d2050_Self_328_60* p7 = p6->field_60;
                        if (p7 != nullptr) {
                            p7->vf0();
                            (&Unk_2380d10)->vf3(p7);
                        }
                    }
                    self->field_328->field_60 = nullptr;
                    v0 = 0;
                } else {
                    if (r0 != 0) {
                        v0 = 0;
                    } else {
Unk_3d2050_Format l2; u32 v1 = self->field_90; l2.Unk_Set(Unk_2382e68, v1, 32, v1 * 4, 1, 1);
                        Unk_3d2050_Self_328* p8 = self->field_328;
                        if (p8->field_60->vf7(&Unk_2380d10, self->field_c0, p8->field_8, &l2) == 1) {
                            v0 = self->field_328->field_60->vf3();
                        } else {
                            v0 = 0;
                        }
                    }
                }
            } else {
                v0 = 0;
            }
        } else {
            v0 = 0;
        }
        if (v0 != 1) {
            Unk_3d2050_Self_328* p9 = self->field_328;
            if (p9 != nullptr) {
                Unk_3d2050_Self_328_60* p10 = p9->field_60;
                if (p10 != nullptr) {
                    p10->vf2(&Unk_2380d10);
                    self->field_328->field_60 = nullptr;
                }
                self->field_328->vf5();
                self->field_328->field_68 = static_cast<u32>(-1);
            }
        }
        Unk_3d2050_Local30_0* p11 = l0.field_0;
        if (p11 == nullptr) {
            return;
        }
        p12 = p11;
    } else {
        p12 = p3;
    }
    p12->vf3();
    l0.field_0 = nullptr;
}

// 0x71003d45f0
void Unk_3d45f0(Unk_24df148_Bus* a0, u32 flags) {
    Unk_3d45f0_Self* self = reinterpret_cast<Unk_3d45f0_Self*>(a0);
    u16 bypass = 0;
    const Unk_3d45f0_Ids& ids = self->field_70;
    if (ids.field_0 != nullptr) {
        Unk_3d45f0_Ref ref(ids);
        bypass = Unk_356a80_call(ref.field_0, ref.field_10);
    }
    bool old = self->field_340 != 0;
    self->field_340 = bypass;
    bool changed = (bypass != 0) != old;
    self->field_344_1 = changed;
    if (changed && self->field_20 != nullptr) {
        self->field_20->field_120 = 101.0f;
    }
    Unk_3d2050_Format format;
    format.Unk_Set(Unk_2382e68, self->field_90, 32, self->field_90 * 4, 1, 1);
    u32 channels = self->field_90;
    for (u32 i = 0; i < 4; ++i) {
        u32 current = format.field_4;
        u32 next = channels;
        if (self->field_2c8[i].field_0 != nullptr && self->field_c8[i].field_7a == 0 && self->field_342 == 0) {
            next = self->field_2c8[i].field_8;
        }
        if (current != channels || (flags & 1 << i) != 0) {
            Unk_3d1c20(self, i, &format);
        } else if (self->field_2c8[i].field_0 != nullptr && self->field_c8[i].field_78 == 0 && self->field_340 == 0) {
            format.field_4 = self->field_2c8[i].field_8;
        }
        channels = next;
    }
    self->field_344_0 = true;
    self->field_344_1 = false;
    Unk_3d23e0(a0);
}
