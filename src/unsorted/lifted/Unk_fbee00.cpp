// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23a8100_Self;
struct Unk_8e0670_Owner;
struct Unk_ebccd0_Self;
struct Unk_fbee00_Local40_18;
struct Unk_fbee00_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_fbee00_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_fbee00_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fbee00_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fbee00_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fbee00_Local40, field_18, 0x18);
struct Unk_fbee00_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fbee00_Self {
    u64 _0[0x52];
    u8 field_290;
};
PKMN_OFFSET_ASSERT(Unk_fbee00_Self, field_290, 0x290);
struct Unk_fbee00_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fbee00_Local40_18, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
struct Unk_fc4340_Self_d8_ee8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f66d8 {
    Unk_23f66d8(u64);
    Unk_23f66d8() {}
    u64 field_0;
    u8 _8[0x8];
    u8 field_10[0xb8];
};
PKMN_OFFSET_ASSERT(Unk_23f66d8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_23f66d8, field_10, 0x10);
struct Unk_fc4340_Self_d8;
struct Unk_fc4340_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0xc8];
    Unk_fc4340_Self_d8* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_fc4340_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc4340_Self, field_d8, 0xd8);
struct Unk_fc4340_Self_d8_ee8;
struct Unk_fc4340_Self_d8 {
    u64 _0[0xc];
    u8 field_60;
    u8 _61[0x3f];
    u8 field_a0[0xce8];
    u8 field_d88;
    u8 _d89[0x7];
    u32 field_d90;
    u32 field_d94;
    u8 _d98[0x150];
    Unk_fc4340_Self_d8_ee8* field_ee8;
};
PKMN_OFFSET_ASSERT(Unk_fc4340_Self_d8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_fc4340_Self_d8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fc4340_Self_d8, field_d88, 0xd88);
PKMN_OFFSET_ASSERT(Unk_fc4340_Self_d8, field_d90, 0xd90);
PKMN_OFFSET_ASSERT(Unk_fc4340_Self_d8, field_d94, 0xd94);
PKMN_OFFSET_ASSERT(Unk_fc4340_Self_d8, field_ee8, 0xee8);
struct Unk_fc4340_Self_d8_ee8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc4340_Self_d8_ee8, field_48, 0x48);
struct Unk_fc4340_S0 {
    u64 _0[0x17];
};
struct Unk_fc4340_S1 {
    u64 _0[0xd];
};
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;
void Unk_ec9830(void*, void*, u64, u64);
u8 Unk_8e0ae0(Unk_8e0670_Owner*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_ebccd0(Unk_ebccd0_Self*, void*);
void Unk_ebcfb0(void*);
void Unk_f9c860(void*);
extern u8 Unk_23f7578;
extern u8 Unk_23f75a8;
extern u8 Unk_23f75d8;
extern u8 Unk_23f7608;

// 0x7100fbee00
void Unk_fbee00(void* a0) {
    Unk_fbee00_Self* self = static_cast<Unk_fbee00_Self*>(a0);
    void* p0 = Unk_24ba4f0->field_108;
    Unk_fbee00_Local40 l0;
    l0.field_0 = 0xd51264897c48ba08;
    l0.field_8 = "Stop_Battle_Music";
    l0.field_10 = 0x11;
    l0.field_18 = nullptr;
    Unk_794330(static_cast<Unk_23a8100_Self*>(p0), reinterpret_cast<const void*>(&l0));
    Unk_fbee00_Local40_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fbee00_Local40_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = 0x814567e9f124f2a4;
    l0.field_8 = "Stop_Win_Music";
    void* p2 = Unk_24ba4f0->field_108;
    l0.field_10 = 0xe;
    l0.field_18 = nullptr;
    Unk_794330(static_cast<Unk_23a8100_Self*>(p2), reinterpret_cast<const void*>(&l0));
    Unk_fbee00_Local40_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_fbee00_Local40_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    if (self->field_290 == 0) {
        return;
    }
    l0.field_0 = 0x351565e9ca7c8356;
    l0.field_8 = "Stop_Audience_cheer_base";
    void* p4 = Unk_24ba4f0->field_108;
    l0.field_10 = 0x18;
    l0.field_18 = nullptr;
    Unk_794330(static_cast<Unk_23a8100_Self*>(p4), reinterpret_cast<const void*>(&l0));
    Unk_fbee00_Local40_18* p5 = l0.field_18;
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_fbee00_Local40_18_48*>(&p5->field_48)->vf3();
    l0.field_18 = nullptr;
}

// 0x7100fc4340
void Unk_fc4340(void* a0) {
    Unk_fc4340_Self* self = static_cast<Unk_fc4340_Self*>(a0);
    Unk_fc4340_Self_d8* p0 = self->field_d8;
    if (p0 != nullptr) {
        Unk_fc4340_Self_d8_ee8* p1 = p0->field_ee8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_fc4340_Self_d8_ee8_48*>(&p1->field_48)->vf2();
            Unk_fc4340_Self_d8* p2 = self->field_d8;
            if (p2->field_d88 != 0) {
                void* p3 = p2->field_a0;
                u64 v0;
                u64 v1;
                if (p2->field_d90 == 2) {
                    v0 = 1;
                    v1 = static_cast<u64>(p2->field_d94) << 0x20;
                } else {
                    v0 = 0;
                    v1 = 0;
                }
                Unk_fc4340_S0 l0;
                Unk_ec9830(&l0, p3, v0 | v1, 0);
                u8 r0 = Unk_8e0ae0(reinterpret_cast<Unk_8e0670_Owner*>(p1));
                Unk_23f66d8 l1;
                u64 v2;
                if (self->field_d8->field_60 != 0) {
                    if (r0 != 0) {
                        if (r0 != 1) {
                            reinterpret_cast<Unk_fc4340_Self_d8_ee8_48*>(&p1->field_48)->vf3();
                            return;
                        }
                        new (&l1) Unk_23f66d8(self->field_8);
                        memcpy(l1.field_10, reinterpret_cast<const void*>(&l0), 0xb8);
                        v2 = reinterpret_cast<u64>(&Unk_23f7578);
                    } else {
                        new (&l1) Unk_23f66d8(self->field_8);
                        memcpy(l1.field_10, reinterpret_cast<const void*>(&l0), 0xb8);
                        v2 = reinterpret_cast<u64>(&Unk_23f75a8);
                    }
                } else {
                    if (r0 != 0) {
                        if (r0 != 1) {
                            reinterpret_cast<Unk_fc4340_Self_d8_ee8_48*>(&p1->field_48)->vf3();
                            return;
                        }
                        new (&l1) Unk_23f66d8(self->field_8);
                        memcpy(l1.field_10, reinterpret_cast<const void*>(&l0), 0xb8);
                        v2 = reinterpret_cast<u64>(&Unk_23f75d8);
                    } else {
                        new (&l1) Unk_23f66d8(self->field_8);
                        memcpy(l1.field_10, reinterpret_cast<const void*>(&l0), 0xb8);
                        v2 = reinterpret_cast<u64>(&Unk_23f7608);
                    }
                }
                l1.field_0 = v2 + 0x10;
                Unk_fc4340_S1 l2;
                Unk_ebccd0(reinterpret_cast<Unk_ebccd0_Self*>(&l2), &l1);
                Unk_ebcfb0(&l2);
                Unk_f9c860(&l2);
            }
            reinterpret_cast<Unk_fc4340_Self_d8_ee8_48*>(&p1->field_48)->vf3();
            return;
        }
        return;
    }
}
