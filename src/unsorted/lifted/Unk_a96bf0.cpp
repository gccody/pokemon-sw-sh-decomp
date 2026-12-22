// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_e83430;
struct Unk_e83850;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a96bf0_Self {
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
    u8 _5d0[0x20];
    void* field_5f0;
    void* field_5f8;
    u8 _600[0x14];
    u32 field_614;
    s32 field_618;
    u32 field_61c;
};
PKMN_OFFSET_ASSERT(Unk_a96bf0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a96bf0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_a96bf0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_a96bf0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_a96bf0_Self, field_614, 0x614);
PKMN_OFFSET_ASSERT(Unk_a96bf0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_a96bf0_Self, field_61c, 0x61c);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_a96bf0_S0 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a96bf0_S0, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_1f1f840_Data {
    u64 _0[0x1];
    u8 field_8[0x10];
    u8 field_18[0x10];
    u8 field_28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1f1f840_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f1f840_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1f1f840_Data, field_28, 0x28);
void Unk_a94050(void*, u32);
void Unk_aafb30(void*, void*, u32);
void* Unk_ab1140(u64, u32);
void Unk_ab2d40(void*, u32, u32, u32, bool);
bool Unk_aa8470(void*, u32, u32, u32);
u32 Unk_1354890_getField56e(const Unk_1354890*);
void Unk_a952d0(void*);
void Unk_a99750(void*, u32, u32, u32, bool, bool);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_a97450(void*, u64, u64);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_a9bd60(void*, void*);
void Unk_a9d070(void*, void*);
void Unk_a9c4c0(void*, void*);
void Unk_a9cb40(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_1f1f840_Data Unk_1f1f840 __attribute__((visibility("hidden")));

// 0x7100a96bf0
void Unk_a96bf0(void* a0) {
    Unk_a96bf0_Self* self = static_cast<Unk_a96bf0_Self*>(a0);
    s32 v0 = self->field_618;
    if (v0 == 2) {
        Unk_a94050(self, 0);
        self->field_614 = 0;
    } else {
        if (v0 == 1) {
            void* p0 = self->field_5f0;
            void* p1 = self->field_5f8;
            Unk_aafb30(p1, Unk_ab1140(reinterpret_cast<u64>(p0), 0), 0x1e);
            void* p2 = self->field_5f0;
            void* p3 = self->field_5f8;
            Unk_aafb30(p3, Unk_ab1140(reinterpret_cast<u64>(p2), 3), 6);
            void* p4 = self->field_5f0;
            void* p5 = self->field_5f8;
            Unk_aafb30(p5, Unk_ab1140(reinterpret_cast<u64>(p4), 2), 0x1e);
            Unk_24ba5a8_Data_0_90* p6 = Unk_24ba5a8->field_90;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf2();
            }
            Unk_24ba4e0_Data_0_228* p7 = Unk_24ba4e0->field_228;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p7->field_48)->vf2();
            }
            u32 v1;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf3();
                v1 = 0;
            } else {
                v1 = 0;
            }
            do {
                void* p8 = self->field_5f0;
                Unk_ab2d40(
                    p8, 0, v1,
                    Unk_aa8470(self, 0,
                               Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p7)),
                               v1)
                        ? 0
                        : 2,
                    false);
                u32 v2 = v1 + 1;
                v1 = v2;
            } while (v1 != 0x1e);
            u32 v3 = self->field_614;
            void* p9 = self->field_5f0;
            Unk_ab2d40(p9, 3, 0, Unk_aa8470(self, 1, v3, 0) ? 0 : 2, false);
            u32 v4 = self->field_614;
            void* p10 = self->field_5f0;
            Unk_ab2d40(p10, 3, 1, Unk_aa8470(self, 1, v4, 1) ? 0 : 2, false);
            u32 v5 = self->field_614;
            void* p11 = self->field_5f0;
            Unk_ab2d40(p11, 3, 2, Unk_aa8470(self, 1, v5, 2) ? 0 : 2, false);
            u32 v6 = self->field_614;
            void* p12 = self->field_5f0;
            Unk_ab2d40(p12, 3, 3, Unk_aa8470(self, 1, v6, 3) ? 0 : 2, false);
            u32 v7 = self->field_614;
            void* p13 = self->field_5f0;
            Unk_ab2d40(p13, 3, 4, Unk_aa8470(self, 1, v7, 4) ? 0 : 2, false);
            u32 v8 = self->field_614;
            void* p14 = self->field_5f0;
            Unk_ab2d40(p14, 3, 5, Unk_aa8470(self, 1, v8, 5) ? 0 : 2, false);
            if (p7 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p7->field_48)->vf3();
            }
        }
    }
    s32 v9 = (self->field_618 + 1) % 3;
    self->field_618 = v9;
    if (v9 == 2) {
        Unk_a94050(self, 1);
        self->field_614 = 1;
    } else {
        if (v9 == 1) {
            if (self->field_61c == 2) {
                self->field_61c = 0;
                Unk_a952d0(self);
            }
            Unk_24ba5a8_Data_0_90* p15 = Unk_24ba5a8->field_90;
            if (p15 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p15->field_48)->vf2();
            }
            Unk_24ba4e0_Data_0_228* p16 = Unk_24ba4e0->field_228;
            if (p16 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p16->field_48)->vf2();
            }
            if (p15 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p15->field_48)->vf3();
            }
            u32 r0 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p16));
            Unk_a99750(self, 0, r0, 0, false, false);
            Unk_a99750(self, 0, r0, 1, false, false);
            Unk_a99750(self, 0, r0, 2, false, false);
            Unk_a99750(self, 0, r0, 3, false, false);
            Unk_a99750(self, 0, r0, 4, false, false);
            Unk_a99750(self, 0, r0, 5, false, false);
            Unk_a99750(self, 0, r0, 6, false, false);
            Unk_a99750(self, 0, r0, 7, false, false);
            Unk_a99750(self, 0, r0, 8, false, false);
            Unk_a99750(self, 0, r0, 9, false, false);
            Unk_a99750(self, 0, r0, 0xa, false, false);
            Unk_a99750(self, 0, r0, 0xb, false, false);
            Unk_a99750(self, 0, r0, 0xc, false, false);
            Unk_a99750(self, 0, r0, 0xd, false, false);
            Unk_a99750(self, 0, r0, 0xe, false, false);
            Unk_a99750(self, 0, r0, 0xf, false, false);
            Unk_a99750(self, 0, r0, 0x10, false, false);
            Unk_a99750(self, 0, r0, 0x11, false, false);
            Unk_a99750(self, 0, r0, 0x12, false, false);
            Unk_a99750(self, 0, r0, 0x13, false, false);
            Unk_a99750(self, 0, r0, 0x14, false, false);
            Unk_a99750(self, 0, r0, 0x15, false, false);
            Unk_a99750(self, 0, r0, 0x16, false, false);
            Unk_a99750(self, 0, r0, 0x17, false, false);
            Unk_a99750(self, 0, r0, 0x18, false, false);
            Unk_a99750(self, 0, r0, 0x19, false, false);
            Unk_a99750(self, 0, r0, 0x1a, false, false);
            Unk_a99750(self, 0, r0, 0x1b, false, false);
            Unk_a99750(self, 0, r0, 0x1c, false, false);
            Unk_a99750(self, 0, r0, 0x1d, false, false);
            u32 v10 = self->field_614;
            Unk_a99750(self, 1, v10, 0, false, false);
            Unk_a99750(self, 1, v10, 1, false, false);
            Unk_a99750(self, 1, v10, 2, false, false);
            Unk_a99750(self, 1, v10, 3, false, false);
            Unk_a99750(self, 1, v10, 4, false, false);
            Unk_a99750(self, 1, v10, 5, false, false);
            if (p16 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p16->field_48)->vf3();
            }
        }
    }
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f1f840.field_8);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f1f840.field_18);
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(self->field_100), Unk_1f1f840.field_28);
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100),
                    reinterpret_cast<void*>(
                        reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x10>*>(&Unk_1f1f840) +
                                              self->field_618) +
                        8));
    Unk_a97450(self, reinterpret_cast<Unk_a96bf0_S0*>(&Unk_1f1f840)[self->field_618].field_0,
               0x12838748d7a634ac);
    u64 l0;
    l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "poke_panel")));
    u32 v11 = self->field_5cc;
    if (v11 != 2) {
        if (v11 == 0) {
            Unk_a9bd60(self, &l0);
            return;
        }
        if (v11 != 1) {
            Unk_a9d070(self, &l0);
            return;
        }
        Unk_a9c4c0(self, &l0);
        return;
    }
    Unk_a9cb40(self, &l0);
}
