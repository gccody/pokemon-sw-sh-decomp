// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6a6bb0_Self_18;
struct Unk_6a6bb0_Self_48;
struct Unk_6a6bb0_Self_58;
struct Unk_6a6bb0_Self_60;
struct Unk_6a6bb0_Self_68;
struct Unk_6a6bb0_Self_78;
struct Unk_6a6bb0_Self_80;
struct Unk_6a6bb0_Self {
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0xf];
    Unk_6a6bb0_Self_18* field_18;
    u8 _20[0x8];
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    Unk_6a6bb0_Self_48* field_48;
    u8 _50[0x8];
    Unk_6a6bb0_Self_58* field_58;
    Unk_6a6bb0_Self_60* field_60;
    Unk_6a6bb0_Self_68* field_68;
    u8 _70[0x8];
    Unk_6a6bb0_Self_78* field_78;
    Unk_6a6bb0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self, field_80, 0x80);
struct Unk_6a6bb0_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x8];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self_18, field_10, 0x10);
struct Unk_6a6bb0_Self_80_0;
struct Unk_6a6bb0_Self_80 {
    Unk_6a6bb0_Self_80_0* field_0;
    Unk_6a6bb0_Self_80_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self_80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self_80, field_8, 0x8);
struct Unk_6a6bb0_Self_58 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self_58, field_8, 0x8);
struct Unk_6a6bb0_Self_60_0;
struct Unk_6a6bb0_Self_60 {
    Unk_6a6bb0_Self_60_0* field_0;
    Unk_6a6bb0_Self_60_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self_60, field_8, 0x8);
struct Unk_6a6bb0_Self_68_0;
struct Unk_6a6bb0_Self_68 {
    Unk_6a6bb0_Self_68_0* field_0;
    Unk_6a6bb0_Self_68_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6a6bb0_Self_68, field_8, 0x8);
struct Unk_6a6bb0_Self_78 {
    virtual void vf0();
};
struct Unk_6a6bb0_Self_48 {
    virtual void vf0();
};
struct Unk_6a6bb0_Self_68_0;
struct Unk_6a6bb0_Self_80_0;
struct Unk_6a6bb0_Self_60_0;
struct Unk_6a8250_Self_10;
struct Unk_6a8250_Self {
    u64 _0[0x2];
    Unk_6a8250_Self_10* field_10;
    Unk_6a8250_Self_10* field_18;
};
PKMN_OFFSET_ASSERT(Unk_6a8250_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a8250_Self, field_18, 0x18);
struct Unk_6a8250_Self_10;
struct Unk_23a27d0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a27d0() {}
};
void Unk_15b9390(u64);
void Unk_6a8500(void*, void*);
void Unk_15b6e10(void*);

// 0x71006a6bb0
void Unk_6a6bb0(void* a0) {
    Unk_6a6bb0_Self* self = static_cast<Unk_6a6bb0_Self*>(a0);
    if (self->field_8 == 0) {
        return;
    }
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x8) = 0;
    self->field_38 = 0;
    self->field_40 = 0;
    Unk_6a6bb0_Self_18* p0 = self->field_18;
    self->field_28 = 0;
    self->field_30 = 0;
    if (p0 != nullptr && p0->field_10 != 0) {
        p0->vf4();
    }
    Unk_6a6bb0_Self_80* p1 = self->field_80;
    if (p1 != nullptr) {
        Unk_6a6bb0_Self_80_0* p2 = p1->field_0;
        Unk_6a6bb0_Self_80_0* p3 = p1->field_8;
        if (p3 != p2) {
            Unk_6a6bb0_Self_80_0* p4 = p3;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                    reinterpret_cast<u8*>(p4) - 0x28))(reinterpret_cast<u8*>(p4) - 0x28);
                p4 = reinterpret_cast<Unk_6a6bb0_Self_80_0*>(reinterpret_cast<u8*>(p4) - 0x28);
            } while (p2 != p4);
        }
        p1->field_8 = p2;
        Unk_6a6bb0_Self_80* p5 = self->field_80;
        Unk_6a6bb0_Self_80_0* p6 = p5->field_0;
        if (p6 != nullptr) {
            Unk_6a6bb0_Self_80_0* p7 = p5->field_8;
            if (p7 != p6) {
                Unk_6a6bb0_Self_80_0* p8 = p7;
                do {
                    reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                        reinterpret_cast<u8*>(p8) - 0x28))(reinterpret_cast<u8*>(p8) - 0x28);
                    p8 = reinterpret_cast<Unk_6a6bb0_Self_80_0*>(reinterpret_cast<u8*>(p8) - 0x28);
                } while (p6 != p8);
            }
            p5->field_8 = p6;
            Unk_15b9390(reinterpret_cast<u64>(p5->field_0));
        }
        Unk_15b9390(reinterpret_cast<u64>(p5));
        self->field_80 = nullptr;
    }
    Unk_6a6bb0_Self_58* p9 = self->field_58;
    if (p9 != nullptr) {
        p9->field_8 = p9->field_0;
        Unk_6a6bb0_Self_58* p10 = self->field_58;
        u64 v0 = p10->field_0;
        if (v0 != 0) {
            p10->field_8 = v0;
            Unk_15b9390(v0);
        }
        Unk_15b9390(reinterpret_cast<u64>(p10));
        self->field_58 = nullptr;
    }
    Unk_6a6bb0_Self_60* p11 = self->field_60;
    if (p11 != nullptr) {
        Unk_6a6bb0_Self_60_0* p12 = p11->field_0;
        Unk_6a6bb0_Self_60_0* p13 = p11->field_8;
        if (p13 != p12) {
            Unk_6a6bb0_Self_60_0* p14 = p13;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                    reinterpret_cast<u8*>(p14) - 0x140))(reinterpret_cast<u8*>(p14) - 0x140);
                p14 = reinterpret_cast<Unk_6a6bb0_Self_60_0*>(reinterpret_cast<u8*>(p14) - 0x140);
            } while (p12 != p14);
        }
        p11->field_8 = p12;
        Unk_6a6bb0_Self_60* p15 = self->field_60;
        Unk_6a6bb0_Self_60_0* p16 = p15->field_0;
        if (p16 != nullptr) {
            Unk_6a6bb0_Self_60_0* p17 = p15->field_8;
            if (p17 != p16) {
                Unk_6a6bb0_Self_60_0* p18 = p17;
                do {
                    reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                        reinterpret_cast<u8*>(p18) - 0x140))(reinterpret_cast<u8*>(p18) - 0x140);
                    p18 =
                        reinterpret_cast<Unk_6a6bb0_Self_60_0*>(reinterpret_cast<u8*>(p18) - 0x140);
                } while (p16 != p18);
            }
            p15->field_8 = p16;
            Unk_15b9390(reinterpret_cast<u64>(p15->field_0));
        }
        Unk_15b9390(reinterpret_cast<u64>(p15));
        self->field_60 = nullptr;
    }
    Unk_6a6bb0_Self_68* p19 = self->field_68;
    if (p19 != nullptr) {
        Unk_6a6bb0_Self_68_0* p20 = p19->field_0;
        Unk_6a6bb0_Self_68_0* p21 = p19->field_8;
        if (p21 != p20) {
            Unk_6a6bb0_Self_68_0* p22 = p21;
            do {
                Unk_6a8500(reinterpret_cast<u8*>(p22) - 0x18,
                           *reinterpret_cast<void**>(reinterpret_cast<u8*>(p22) - 0x10));
                p22 = reinterpret_cast<Unk_6a6bb0_Self_68_0*>(reinterpret_cast<u8*>(p22) - 0x18);
            } while (p20 != p22);
        }
        p19->field_8 = p20;
        Unk_6a6bb0_Self_68* p23 = self->field_68;
        Unk_6a6bb0_Self_68_0* p24 = p23->field_0;
        if (p24 != nullptr) {
            Unk_6a6bb0_Self_68_0* p25 = p23->field_8;
            if (p25 != p24) {
                Unk_6a6bb0_Self_68_0* p26 = p25;
                do {
                    Unk_6a8500(reinterpret_cast<u8*>(p26) - 0x18,
                               *reinterpret_cast<void**>(reinterpret_cast<u8*>(p26) - 0x10));
                    p26 =
                        reinterpret_cast<Unk_6a6bb0_Self_68_0*>(reinterpret_cast<u8*>(p26) - 0x18);
                } while (p24 != p26);
            }
            p23->field_8 = p24;
            Unk_15b9390(reinterpret_cast<u64>(p23->field_0));
        }
        Unk_15b9390(reinterpret_cast<u64>(p23));
        self->field_68 = nullptr;
    }
    Unk_6a6bb0_Self_78* p27 = self->field_78;
    if (p27 != nullptr) {
        p27->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p27));
        self->field_78 = nullptr;
    }
    Unk_6a6bb0_Self_48* p28 = self->field_48;
    if (p28 != nullptr) {
        p28->vf0();
        Unk_15b9390(reinterpret_cast<u64>(p28));
        self->field_48 = nullptr;
    }
    Unk_6a6bb0_Self_18* p29 = self->field_18;
    if (p29 == nullptr) {
        return;
    }
    p29->vf0();
    Unk_15b9390(reinterpret_cast<u64>(p29));
    self->field_18 = nullptr;
}

// 0x71006a8250
void Unk_6a8250(void* a0) {
    Unk_6a8250_Self* self = static_cast<Unk_6a8250_Self*>(a0);
    Unk_6a8250_Self_10* p0 = self->field_10;
    new (self) Unk_23a27d0;
    if (p0 != nullptr) {
        Unk_6a8250_Self_10* p1 = self->field_18;
        if (p1 != p0) {
            Unk_6a8250_Self_10* p2 = p1;
            do {
                reinterpret_cast<void (*)(void*)>(**reinterpret_cast<u64**>(
                    reinterpret_cast<u8*>(p2) - 0x140))(reinterpret_cast<u8*>(p2) - 0x140);
                p2 = reinterpret_cast<Unk_6a8250_Self_10*>(reinterpret_cast<u8*>(p2) - 0x140);
            } while (p0 != p2);
        }
        self->field_18 = p0;
        Unk_15b9390(reinterpret_cast<u64>(self->field_10));
    }
    Unk_15b6e10(self);
}
