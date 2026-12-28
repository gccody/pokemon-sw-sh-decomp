// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1600890_Self_8;
struct Unk_1600890_Self_f8;
struct Unk_1600890_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual u32 vf17();
    virtual u32 vf18(u32);
    Unk_1600890_Self_8* field_8;
    u8 _10[0xe8];
    Unk_1600890_Self_f8* field_f8;
    u8 _100[0x1c];
    u32 field_11c;
    u8 _120[0x18];
    u64 field_138;
    u64 field_140;
    u8 _148[0x240];
    u64 field_388;
    u8 _390[0x110];
    u32 field_4a0;
};
PKMN_OFFSET_ASSERT(Unk_1600890_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1600890_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1600890_Self, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_1600890_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1600890_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1600890_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_1600890_Self, field_4a0, 0x4a0);
struct Unk_1600890_Self_f8 {
    u64 _0[0xe];
    u16 field_70;
    u8 _72[0x5b];
    bool field_cd;
};
PKMN_OFFSET_ASSERT(Unk_1600890_Self_f8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1600890_Self_f8, field_cd, 0xcd);
struct Unk_1600890_Self_8_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(void*);
};
struct Unk_1600890_Local28 {
    Unk_1600890_Local28() {}
    Unk_1600890_Local28(const Unk_1600890_Local28&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1600890_Local28, field_0, 0x0);
struct Unk_1600890_S1 {
    u8 _0[0xf5];
    u8 field_f5;
    u8 _f6[0x52];
};
PKMN_OFFSET_ASSERT(Unk_1600890_S1, field_f5, 0xf5);
class Unk_2451a60;
struct Unk_15fa9f0_Self {
    void Unk_15fa9f0(Unk_2451a60*);
    u64 field_0;
};
struct Unk_1600890_Self_8 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    Unk_1600890_Self_8_10* field_10;
    u8 _18[0x28];
    Unk_15fa9f0_Self field_40;
};
PKMN_OFFSET_ASSERT(Unk_1600890_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1600890_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1600890_Self_8, field_40, 0x40);
struct Unk_1600890_S0 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_1600890_S0, field_10, 0x10);
struct Unk_1600890_S2 {
    u64 _0[0x3];
};
Unk_1600890_Local28 Unk_15bde80(bool);
Unk_1600890_Local28 Unk_15be030();
void Unk_15fd920(void*, u32);
u32* Unk_6a5230(void*);
class Unk_2451a60;
Unk_1600890_S2 Unk_15fafa0(void*, Unk_2451a60*);
extern u8 Unk_244f0f0;
extern u64 Unk_27f3570;
extern u8 Unk_27f9040;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern u8 Unk_27f3b38;

// 0x7101600890
void Unk_1600890(void* a0) {
    Unk_1600890_Self* self = static_cast<Unk_1600890_Self*>(a0);
    Unk_1600890_Local28 l0;
    if (Unk_244f0f0 != 0) {
        new (&l0) Unk_1600890_Local28(Unk_15bde80(0));
    } else {
        new (&l0) Unk_1600890_Local28(Unk_15be030());
    }
    u64 v0 = l0.field_0;
    Unk_27f3570 = v0;
    u32 v1 = self->field_11c;
    u32 v3;
    if (v1 == 0) {
        u64 v2 = v0 - self->field_140;
        if (static_cast<s64>(v2) > static_cast<s64>(static_cast<u64>(self->vf18(v1)))) {
            bool r0 = self->vf11();
            if (Unk_27f9040 != 0 && r0) {
                if (self->field_8->field_10->vf4(self)) {
                    return;
                }
                v3 = 2;
            } else {
                v3 = 2;
            }
            Unk_15fd920(self, v3);
        } else {
            u32 v4 = self->field_8->field_8;
            Unk_1600890_S1* p0;
            if (Unk_27f3838 != 0) {
                u32 v5 = *Unk_6a5230(Unk_27f3830);
                if (v5 != 0) {
                    u64 v6 = reinterpret_cast<Unk_1600890_S0*>(&Unk_27f3b38)[v4].field_10;
                    p0 = &static_cast<Unk_1600890_S1*>(reinterpret_cast<void*>(v6))[v5];
                } else {
                    p0 = reinterpret_cast<Unk_1600890_S1*>(reinterpret_cast<u64>(&Unk_27f3b38) + static_cast<u64>(v4) * 0x2a8 + 0x18);
                }
            } else {
                p0 = reinterpret_cast<Unk_1600890_S1*>(reinterpret_cast<u64>(&Unk_27f3b38) + static_cast<u64>(v4) * 0x2a8 + 0x18);
            }
            u64 v7 = l0.field_0 - self->field_138;
            if (static_cast<s64>(v7) > static_cast<s64>(static_cast<u64>(self->vf17())) && p0->field_f5 != 0) {
                Unk_1600890_Self_f8* p1 = self->field_f8;
                ++p1->field_70;
                p1->field_cd = false;
                u32 r1 = self->vf17();
                if (r1 != 0 && self->vf17() != static_cast<u32>(-1)) {
                    u64 v8 = self->field_388;
                    Unk_1600890_Self_f8* p2 = self->field_f8;
                    self->field_388 = v8 + 1;
                    self->field_4a0 = p2->field_70;
                    Unk_1600890_S2 l1;
                    new (&l1) Unk_1600890_S2(Unk_15fafa0(self, reinterpret_cast<Unk_2451a60*>(p2)));
                }
            }
            self->field_8->field_40.Unk_15fa9f0(reinterpret_cast<Unk_2451a60*>(self->field_f8));
        }
        return;
    }
    v3 = v1;
    Unk_15fd920(self, v3);
}
