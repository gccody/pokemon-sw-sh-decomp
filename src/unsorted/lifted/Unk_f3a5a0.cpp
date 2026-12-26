// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

class Unk_239a418;
struct Unk_17919c0;
struct Unk_23f4760;
struct Unk_67bdb0;
struct Unk_67bdc0;
struct Unk_23a0e68;
struct Unk_ffa4b0;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f3a5a0_Self_90 {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x314];
    u32 field_5cc;
    u8 _5d0[0x10];
    void* field_5e0;
    void* field_5e8;
    void* field_5f0;
    void* field_5f8;
    void* field_600;
    void* field_608;
    void* field_610;
    bool field_618;
};
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self_90, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self_90, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self_90, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self_90, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self_90, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self_90, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self_90, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self_90, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self_90, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self_90, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self_90, field_618, 0x618);
struct Unk_f3a5a0_Self_68;
struct Unk_f3a5a0_Self {
    u64 _0[0xd];
    Unk_f3a5a0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x10];
    Unk_f3a5a0_Self_90* field_90;
    u8 _98[0x18];
    u8 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self, field_b0, 0xb0);
struct Unk_24ba4e0_Data_0_240_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3a5a0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f3a5a0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3a5a0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3a5a0_S5;
struct Unk_f3a5a0_S4 {
    u64 _0[0xf];
    Unk_f3a5a0_S5* field_78;
    bool field_80;
};
PKMN_OFFSET_ASSERT(Unk_f3a5a0_S4, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f3a5a0_S4, field_80, 0x80);
struct Unk_24ba4e0_Data_0_240;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x48];
    Unk_24ba4e0_Data_0_240* field_240;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_240, 0x240);
struct Unk_f3a5a0_Self_68 {
    u64 _0[0xc];
    Unk_f3a5a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f3a5a0_Self_68, field_60, 0x60);
struct Unk_f3a5a0_S1;
struct Unk_f3a5a0_S0 {
    u64 _0[0xf];
    Unk_f3a5a0_S1* field_78;
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_f3a5a0_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f3a5a0_S0, field_80, 0x80);
struct Unk_24ba668_Data_0 {
    u64 _0[0x18];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_c0, 0xc0);
struct Unk_24ba4e0_Data_0_240 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_240, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_240, field_68, 0x68);
struct Unk_f3a5a0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3a5a0_S1, field_48, 0x48);
struct Unk_f3a5a0_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3a5a0_S5, field_48, 0x48);
struct Unk_f3a5a0_S3 {
    u64 _0[0x1];
};
struct Unk_23fbb10 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_14e1a00(void*, bool);
struct Unk_14e1b40_Self;
void Unk_14e1b40(Unk_14e1b40_Self*);
void Unk_f3abe0(void*, u64);
void* Unk_67bdb0_getField58(const Unk_67bdb0*);
void Unk_67c7e0(char*, u64, const u16*, u64);
u32 Unk_67bdc0_getField7a(const Unk_67bdc0*);
extern "C" int atoi(const char*);
void Unk_ffa4b0_set(Unk_ffa4b0*, u32, u64);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_17919c0_set(Unk_17919c0*);
void* Unk_8efdd0(void*, void*);
void Unk_67be60_call(Unk_23a0e68*, const u16*);
void Unk_f39100(void*, Unk_239a418&);
void Unk_e80580(u64, bool, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba668_Data_0* Unk_24ba668;
extern u8 Unk_1f1ebc4 __attribute__((visibility("hidden")));

// 0x7100f3a5a0
void Unk_f3a5a0(void* a0) {
    Unk_f3a5a0_Self* self = static_cast<Unk_f3a5a0_Self*>(a0);
    Unk_f3a5a0_Self_90* p0 = self->field_90;
    u32 v0 = p0->field_5cc;
    switch (v0) {
        case 1: {
            Unk_14e1a00(p0->field_5e0, 0);
            Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(p0->field_5e0));
            Unk_f3a5a0_Self_90* p1 = self->field_90;
            Unk_14e1a00(p1->field_5e8, 0);
            Unk_14e1a00(p1->field_5f0, 0);
            Unk_14e1a00(p1->field_5f8, 0);
            Unk_14e1a00(p1->field_600, 0);
            Unk_14e1a00(p1->field_608, 0);
            Unk_14e1a00(p1->field_610, 0);
            Unk_f3abe0(self, 0x94da7dbfcb8cb2e4);
            self->field_7c = 2;
            break;
        }
        case 2: {
            self->field_7c = 4;
            Unk_14e1a00(p0->field_5e0, 0);
            Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(p0->field_5e0));
            Unk_f3a5a0_Self_90* p2 = self->field_90;
            Unk_14e1a00(p2->field_5e8, 0);
            Unk_14e1a00(p2->field_5f0, 0);
            Unk_14e1a00(p2->field_5f8, 0);
            Unk_14e1a00(p2->field_600, 0);
            Unk_14e1a00(p2->field_608, 0);
            Unk_14e1a00(p2->field_610, 0);
            Unk_14e1a00(self->field_90->field_5e8, 1);
            Unk_f3abe0(self, 0xf9dbe2016bd7e73a);
            Unk_24ba4e0_Data_0_240* p3 = Unk_24ba4e0->field_240;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_240_48*>(&p3->field_48)->vf2();
            }
            u32 v1 = p3->field_68;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_240_48*>(&p3->field_48)->vf3();
            }
            u32 v2;
            if (v1 == 0) {
                v2 = 3;
            } else {
                if (v1 == 1) {
                    if (self->field_b0 == 0) {
                        self->field_7c = 6;
                        Unk_f3abe0(self, 0xf9dbe3016bd7e8ed);
                        break;
                    }
                    v2 = 4;
                } else {
                    if (v1 != 2) {
                        break;
                    }
                    v2 = 5;
                }
            }
            Unk_f3a5a0_Self_68* p4 = self->field_68;
            Unk_f3a5a0_S0* p5;
            if (p4 == nullptr) {
                p5 = nullptr;
            } else {
                Unk_f3a5a0_Self_68_60* p6 = p4->field_60;
                if (p6 != nullptr) {
                    void* r0 = p6->vf0();
                    Unk_239a418_Type* r1 = Unk_23fbb10::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                        p5 = nullptr;
                    } else {
                        p5 = reinterpret_cast<Unk_f3a5a0_S0*>(reinterpret_cast<u8*>(p6) - 0x50);
                    }
                } else {
                    p5 = nullptr;
                }
            }
            void* p7 = Unk_24ba668->field_c0;
            if (p5->field_80 != 0) {
                Unk_f3a5a0_S1* p8 = p5->field_78;
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_f3a5a0_S2*>(&p8->field_48)->vf2();
                }
                void* r2 = Unk_67bdb0_getField58(reinterpret_cast<const Unk_67bdb0*>(p8));
                Unk_f3a5a0_S3 l0;
                Unk_67c7e0(reinterpret_cast<char*>(&l0), 8, static_cast<const u16*>(r2),
                           static_cast<u64>(
                               Unk_67bdc0_getField7a(reinterpret_cast<const Unk_67bdc0*>(p8))));
                s32 r3 = atoi(reinterpret_cast<const char*>(&l0));
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_f3a5a0_S2*>(&p8->field_48)->vf3();
                }
                Unk_ffa4b0_set(
                    static_cast<Unk_ffa4b0*>(p7), v2,
                    static_cast<u64>(static_cast<u32>(1 | static_cast<u16>(r3) << 0x10)));
                break;
            }
            Unk_ffa4b0_set(static_cast<Unk_ffa4b0*>(p7), v2, 0);
            break;
        }
        case 3: {
            void* p9 = p0->field_100;
            p0->field_618 = 0;
            Unk_e833a0(static_cast<Unk_23f4760*>(p9), "anime_reset_off");
            u64 l1;
            l1 = 0xaa9746b0d29093b6;
            Unk_17919c0_set(static_cast<Unk_17919c0*>(Unk_8efdd0(p0->field_2b0, &l1)));
            Unk_14e1a00(p0->field_5f8, p0->field_618);
            Unk_f3a5a0_Self_68* p10 = self->field_68;
            Unk_f3a5a0_S4* p12;
            if (p10 != nullptr) {
                Unk_f3a5a0_Self_68_60* p11 = p10->field_60;
                if (p11 != nullptr) {
                    void* r4 = p11->vf0();
                    Unk_239a418_Type* r5 = Unk_23fbb10::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r4), r5)) {
                        p12 = nullptr;
                    } else {
                        p12 = reinterpret_cast<Unk_f3a5a0_S4*>(reinterpret_cast<u8*>(p11) - 0x50);
                    }
                } else {
                    p12 = nullptr;
                }
            } else {
                p12 = nullptr;
            }
            Unk_f3a5a0_S5* p13 = p12->field_78;
            Unk_f3a5a0_S6* p14 = reinterpret_cast<Unk_f3a5a0_S6*>(&p13->field_48);
            if (p13 != nullptr) {
                p14->vf2();
            }
            p12->field_80 = false;
            Unk_67be60_call(reinterpret_cast<Unk_23a0e68*>(p13),
                            reinterpret_cast<const u16*>(&Unk_1f1ebc4));
            Unk_f39100(self->field_90, *reinterpret_cast<Unk_239a418*>(p13));
            p14->vf3();
            break;
        }
        case 5:
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x7c) = 7;
            Unk_e80580(reinterpret_cast<u64>(p0), 0, 1);
            break;
        case 0:
            return;
    }
    self->field_90->field_5cc = 0;
}
