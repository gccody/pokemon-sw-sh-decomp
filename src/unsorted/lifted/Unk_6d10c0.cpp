// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_6d10c0_Self_40_0;
struct Unk_6d10c0_Self_a0;
struct Unk_23a4690_f0;
struct Unk_6d10c0_Self_1b0;
struct Unk_6d10c0_Self {
    u64 _0[0x7];
    u64 field_38;
    Unk_6d10c0_Self_40_0** field_40;
    Unk_6d10c0_Self_40_0** field_48;
    u8 _50[0x50];
    Unk_6d10c0_Self_a0* field_a0;
    u32 field_a8;
    u16 field_ac;
    u8 _ae[0x2];
    void* field_b0;
    u8 _b8[0x18];
    void* field_d0;
    u8 _d8[0x18];
    Unk_23a4690_f0* field_f0;
    u8 _f8[0x18];
    void* field_110;
    u8 _118[0x98];
    Unk_6d10c0_Self_1b0* field_1b0;
    u64 field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_6d10c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6d10c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6d10c0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6d10c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_6d10c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_6d10c0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_6d10c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6d10c0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_6d10c0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_6d10c0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_6d10c0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_6d10c0_Self, field_1b8, 0x1b8);
struct Unk_23a4690_f0 {
    void Unk_6cf8f0(u16);
};
struct Unk_6d10c0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_6d10c0_Self_40_0_80 {
    virtual void vf0();
    virtual bool vf1();
};
struct Unk_6d10c0_Self_40_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
    u8 _8[0x58];
    u8 field_60;
    u8 _61[0xf];
    u8 field_70;
    u8 _71[0xf];
    Unk_6d10c0_Self_40_0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_6d10c0_Self_40_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6d10c0_Self_40_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6d10c0_Self_40_0, field_80, 0x80);
struct Unk_6d10c0_Self_1b0 {
    u64 _0[0x6];
};
class Unk_23a3638 {
public:
    bool Unk_6b9560();
};
bool Unk_6b9d40(u64);
bool Unk_6d18e0(void*, void*);
extern "C" void* memmove(void*, const void*, unsigned long);
bool Unk_6cf360(void*);
bool Unk_6d66c0(void*);
u32 Unk_6d4080(void*);
bool Unk_6d6910(void*, void*);
u32 Unk_6cf7a0(void*);
bool Unk_6cfec0(void*, u16);
bool Unk_172bd80(void*);
extern void* Unk_27fc0a8;

// 0x71006d10c0
void Unk_6d10c0(void* a0) {
    Unk_6d10c0_Self* self = static_cast<Unk_6d10c0_Self*>(a0);
    if (self->field_38 == 0) {
        return;
    }
    void* p0 = self->field_b0;
    if (p0 == nullptr) {
        return;
    }
    if (self->field_110 == nullptr) {
        return;
    }
    if (self->field_d0 == nullptr) {
        return;
    }
    if (self->field_f0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23a3638*>(p0)->Unk_6b9560();
    if (!Unk_6b9d40(reinterpret_cast<u64>(p0))) {
        return;
    }
    if (self->field_1b8 != 0) {
        Unk_6d10c0_Self_1b0* p1 = self->field_1b0;
        Unk_6d10c0_Self_1b0* p2 = p1;
        do {
            Unk_6d10c0_Self_1b0* p3;
            if (Unk_6d18e0(self, p2)) {
                u64 v0 =
                    reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x30>*>(self->field_1b0) +
                                          self->field_1b8) -
                    reinterpret_cast<u64>(p2 + 1);
                if (reinterpret_cast<Unk_Stride<0x30>*>(self->field_1b0) + self->field_1b8 !=
                    reinterpret_cast<Unk_Stride<0x30>*>(p2 + 1)) {
                    memmove(p2, reinterpret_cast<const void*>(p2 + 1), v0);
                }
                --self->field_1b8;
                p3 = p2;
            } else {
                p3 = p2 + 1;
            }
            p2 = p3;
        } while (reinterpret_cast<Unk_Stride<0x30>*>(self->field_1b0) + self->field_1b8 !=
                 reinterpret_cast<Unk_Stride<0x30>*>(p2));
    }
    bool r0 = Unk_6cf360(self->field_f0);
    if (r0 || Unk_6d66c0(self->field_d0)) {
        u32 r1 = Unk_6d4080(self->field_110);
        u32 l0;
        l0 = r1;
        u32 v1 = self->field_a8;
        if (r1 != v1 && Unk_6d6910(self->field_d0, &l0)) {
            u32 v2 = l0;
            Unk_6d10c0_Self_a0* p4 = self->field_a0;
            self->field_a8 = v2;
            if (p4 != nullptr) {
                p4->vf1();
            }
        }
        u32 r2 = Unk_6cf7a0(self->field_f0);
        u16 v3 = self->field_ac;
        u32 v4 = static_cast<u16>(r2);
        if (v3 != v4 && Unk_6cfec0(self->field_f0, static_cast<u16>(r2))) {
            Unk_6d10c0_Self_a0* p5 = self->field_a0;
            self->field_ac = r2;
            if (p5 != nullptr) {
                p5->vf0();
            }
        }
        Unk_6d10c0_Self_40_0** p6 = self->field_40;
        Unk_6d10c0_Self_40_0** p7 = self->field_48;
        if (p6 == p7) {
            return;
        }
        Unk_6d10c0_Self_40_0** p8 = p6;
        do {
            Unk_6d10c0_Self_40_0* p9 = *p8;
            if (p9 != nullptr && p9->field_60 != 0) {
                Unk_6d10c0_Self_40_0_80* p10 = p9->field_80;
                if (((p10 != nullptr && p10->vf1()) || p9->field_70 != 0) && p9->vf8()) {
                    p9->field_60 = 0;
                }
            }
            p8 = p8 + 1;
        } while (p7 != p8);
        return;
    }
    if (Unk_172bd80(Unk_27fc0a8)) {
        self->field_f0->Unk_6cf8f0(self->field_ac);
    }
    Unk_6d6910(self->field_d0, &self->field_a8);
    Unk_6cfec0(self->field_f0, self->field_ac);
}
