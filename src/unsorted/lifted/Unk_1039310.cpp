// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <pia/common/Unk_165e060.h>
#include <types.h>
#include <new>

struct Unk_103ac20_Data;
struct Unk_1652250;
struct Unk_23a24f0_Error;
struct Unk_6d1530;
struct Unk_89a0f0_Data;
template <typename>
struct Unk_6b8ad0_Message;
struct Unk_1039310_Self_2a8;
struct Unk_1039310_Self_2b0;
struct Unk_1039310_Self_2b8;
struct Unk_1039310_Self_350;
struct Unk_1039310_Self {
    u64 _0[0x10];
    u32 field_80;
    u16 field_84;
    u8 _86[0x2];
    void* field_88;
    u8 field_90[0x18];
    void* field_a8;
    u8 field_b0[0x20];
    u8 field_d0[0x1d0];
    void* field_2a0;
    Unk_1039310_Self_2a8* field_2a8;
    Unk_1039310_Self_2b0* field_2b0;
    Unk_1039310_Self_2b8* field_2b8;
    u64 field_2c0;
    u8 _2c8[0x88];
    Unk_1039310_Self_350* field_350;
    u64 field_358;
};
PKMN_OFFSET_ASSERT(Unk_1039310_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1039310_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_1039310_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1039310_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1039310_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1039310_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1039310_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1039310_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1039310_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_1039310_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1039310_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_1039310_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_1039310_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_1039310_Self, field_358, 0x358);
struct Unk_1039310_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1039310_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4660_Deleter {
    template <class T0>
    void operator()(T0*) const;
};
struct Unk_1039310_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1039310_Self_2a8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x118];
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_1039310_Self_2a8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1039310_Self_2a8, field_168, 0x168);
struct Unk_1039310_Self_350_0;
struct Unk_1039310_Self_350_8;
struct Unk_1039310_Self_350 {
    Unk_1039310_Self_350_0* field_0;
    Unk_1039310_Self_350_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1039310_Self_350, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1039310_Self_350, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1039310_Self_350, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1039310_Self_350, field_18, 0x18);
struct Unk_1039310_Self_350_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1039310_Self_350_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1039310_Self_350_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1039310_Self_350_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1039310_Self_350_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1039310_Self_350_0, field_20, 0x20);
struct Unk_1039310_Self_350_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1039310_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1039310_Self_2b0, field_48, 0x48);
struct Unk_1039310_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1039310_Self_2b8, field_48, 0x48);
struct Unk_23a24f0 {
    void* Unk_6ac290();
    u64 Unk_6abee0(const Unk_23a24f0_Error&);
};
struct Unk_1039610_Self_80;
struct Unk_1039610_Self {
    u64 _0[0xc];
    bool field_60;
    u8 _61[0x1];
    u16 field_62;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    Unk_1039610_Self_80* field_80;
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1039610_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1039610_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1039610_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1039610_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1039610_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1039610_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1039610_Self, field_88, 0x88);
struct Unk_1039610_Local48 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_1039610_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1039610_Local48, field_4, 0x4);
struct Unk_1039610_Self_80 {
    virtual u64 vf0(void*, u32, u64, u16, u64);
    virtual u64 vf1();
};
void Unk_6d1530_setFielda0(Unk_6d1530*, u64);
void Unk_6d7910(void*);
void Unk_6d0890(void*);
u64 Unk_1652250_get(const Unk_1652250*);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern Unk_23a24f0* Unk_24ba160;

// 0x7101039310
void Unk_1039310(void* a0) {
    Unk_1039310_Self* self = static_cast<Unk_1039310_Self*>(a0);
    if (self->field_80 != 0x10) {
        self->field_80 = 0x10;
    }
    Unk_1039310_Self_2a8* p0 = self->field_2a8;
    self->field_84 = -1000;
    self->field_2a8 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1039310_Self_2a8_48*>(&p0->field_48)->vf3();
    }
    Unk_1039310_Self_2b0* p1 = self->field_2b0;
    self->field_2b0 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1039310_Self_2b0_48*>(&p1->field_48)->vf3();
    }
    void* p2 = self->field_88;
    self->field_88 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_90)
            ->operator()<Unk_6b8ad0_Message<Unk_103ac20_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_103ac20_Data>*>(p2));
    }
    void* p3 = self->field_a8;
    self->field_a8 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_b0)
            ->operator()<Unk_6b8ad0_Message<Unk_89a0f0_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_89a0f0_Data>*>(p3));
    }
    Unk_1039310_Self_2b8* p4 = self->field_2b8;
    self->field_2b8 = nullptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1039310_Self_2b8_48*>(&p4->field_48)->vf3();
    }
    Unk_1039310_Self_2a8* p5 = self->field_2a8;
    self->field_2c0 = 0;
    if (p5 != nullptr) {
        p5->field_168 = 0;
    }
    Unk_6d1530_setFielda0(reinterpret_cast<Unk_6d1530*>(self->field_d0), 0);
    u64 v0 = self->field_358;
    if (v0 != 0) {
        Unk_1039310_Self_350* p6 = self->field_350;
        Unk_1039310_Self_350* p7 = p6;
        u64 v1 = v0;
        do {
            Unk_1039310_Self_350_0* p8 = p7->field_0;
            u64 v2 = v1 - 1;
            p7->field_0 = nullptr;
            if (p8 != nullptr) {
                u64 v3 = p8->field_8;
                if (v3 != 0) {
                    void* p9 = p8->field_20;
                    p8->field_10 = 0;
                    p8->field_18 = 0;
                    p8->field_0 = 0;
                    p8->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v3)(p9);
                }
                p7->field_8->vf3(p8, p7->field_10, p7->field_18);
            }
            p7 = p7 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    self->field_358 = 0;
    Unk_6d7910(self->field_2a0);
    Unk_6d0890(self->field_d0);
}

// 0x7101039610
u64 Unk_1039610(void* a0, void* a1) {
    Unk_1039610_Self* self = static_cast<Unk_1039610_Self*>(a0);
    Unk_23a24f0* p0 = Unk_24ba160;
    u64 r0 = Unk_1652250_get(static_cast<const Unk_1652250*>(p0->Unk_6ac290()));
    self->field_78 = r0;
    if (r0 != static_cast<u64>(-1)) {
        memcpy(self->field_88, static_cast<const void*>(a1), 0x158);
        Unk_1039610_Self_80* p1 = self->field_80;
        u64 v0;
        bool v1;
        u64 v2;
        u64 v3;
        if (p1 != nullptr) {
            u64 r1 = p1->vf1();
            if (static_cast<u32>(r1) & 1) {
                Unk_1039610_Self_80* p2 = self->field_80;
                if (p2 != nullptr) {
                    u64 r2 = p2->vf0(self->field_88, 0x158, self->field_78, self->field_62,
                                     self->field_68);
                    v0 = r2;
                    v1 = (~static_cast<u32>(r2) & 1) != 0;
                } else {
                    v2 = 0;
                    v0 = v2;
                    v1 = true;
                }
                self->field_60 = v1;
                return v0;
            }
            v3 = r1;
        } else {
            v3 = 0;
        }
        if (self->field_70 != 0) {
            Unk_1039610_Self_80* p3 = self->field_80;
            if (p3 != nullptr) {
                u64 r3 =
                    p3->vf0(self->field_88, 0x158, self->field_78, self->field_62, self->field_68);
                v0 = r3;
                v1 = (~static_cast<u32>(r3) & 1) != 0;
                self->field_60 = v1;
                return v0;
            }
            v2 = 0;
        } else {
            v2 = v3;
        }
        v0 = v2;
        v1 = true;
        self->field_60 = v1;
        return v0;
    }
    Unk_1039610_Local48 l1;
    nn::pia::Unk_165e060 l0((0x2c27));
    nn::pia::Unk_165e060* p4 = reinterpret_cast<nn::pia::Unk_165e060*>(l1.field_4);
    l1.field_0 = 0;
    new (p4) nn::pia::Unk_165e060(*&l0);
    l1.field_0 = 1;
    u64 r4 = p0->Unk_6abee0(*reinterpret_cast<Unk_23a24f0_Error*>(&l1));
    if (l1.field_0 != 0) {
        l1.field_0 = 0;
        return r4;
    }
    return r4;
}
