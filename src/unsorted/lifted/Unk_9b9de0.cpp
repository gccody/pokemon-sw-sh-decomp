// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_9b9de0_Self {
    u8 _0[0x20];
    u8 field_20[0x230];
    u8 field_250[0x230];
    u8 field_480[0x230];
    u8 field_6b0[0x230];
    u8 field_8e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9b9de0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9b9de0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_9b9de0_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_9b9de0_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_9b9de0_Self, field_8e0, 0x8e0);
struct Unk_23c4e10 {
    virtual ~Unk_23c4e10();
    Unk_23c4e10() {}
};
struct Unk_9ba7a0_Self_240_4a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9ba7a0_Self_470_4a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9ba7a0_Self_6a0_4a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9ba7a0_Self_8d0_4a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9ba7a0_Self_b00_4a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9ba7a0_Self_240;
struct Unk_9ba7a0_Self_470;
struct Unk_9ba7a0_Self_6a0;
struct Unk_9ba7a0_Self_8d0;
struct Unk_9ba7a0_Self_b00;
struct Unk_9ba7a0_Self {
    u8 _0[0x14];
    u32 field_14;
    u8 _18[0x228];
    Unk_9ba7a0_Self_240* field_240;
    u8 _248[0x4];
    u16 field_24c;
    u8 _24e[0x222];
    Unk_9ba7a0_Self_470* field_470;
    u8 _478[0x4];
    u16 field_47c;
    u8 _47e[0x222];
    Unk_9ba7a0_Self_6a0* field_6a0;
    u8 _6a8[0x4];
    u16 field_6ac;
    u8 _6ae[0x222];
    Unk_9ba7a0_Self_8d0* field_8d0;
    u8 _8d8[0x4];
    u16 field_8dc;
    u8 _8de[0x222];
    Unk_9ba7a0_Self_b00* field_b00;
    u8 _b08[0x4];
    u16 field_b0c;
};
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self, field_24c, 0x24c);
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self, field_47c, 0x47c);
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self, field_6ac, 0x6ac);
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self, field_8d0, 0x8d0);
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self, field_8dc, 0x8dc);
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self, field_b00, 0xb00);
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self, field_b0c, 0xb0c);
struct Unk_9ba7a0_Self_240_4a8;
struct Unk_9ba7a0_Self_240 {
    u8 _0[0x4a8];
    Unk_9ba7a0_Self_240_4a8* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self_240, field_4a8, 0x4a8);
struct Unk_9ba7a0_Self_470_4a8;
struct Unk_9ba7a0_Self_470 {
    u8 _0[0x4a8];
    Unk_9ba7a0_Self_470_4a8* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self_470, field_4a8, 0x4a8);
struct Unk_9ba7a0_Self_6a0_4a8;
struct Unk_9ba7a0_Self_6a0 {
    u8 _0[0x4a8];
    Unk_9ba7a0_Self_6a0_4a8* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self_6a0, field_4a8, 0x4a8);
struct Unk_9ba7a0_Self_8d0_4a8;
struct Unk_9ba7a0_Self_8d0 {
    u8 _0[0x4a8];
    Unk_9ba7a0_Self_8d0_4a8* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self_8d0, field_4a8, 0x4a8);
struct Unk_9ba7a0_Self_b00_4a8;
struct Unk_9ba7a0_Self_b00 {
    u8 _0[0x4a8];
    Unk_9ba7a0_Self_b00_4a8* field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self_b00, field_4a8, 0x4a8);
struct Unk_9ba7a0_Self_240_4a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self_240_4a8, field_48, 0x48);
struct Unk_9ba7a0_Self_470_4a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self_470_4a8, field_48, 0x48);
struct Unk_9ba7a0_Self_6a0_4a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self_6a0_4a8, field_48, 0x48);
struct Unk_9ba7a0_Self_8d0_4a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self_8d0_4a8, field_48, 0x48);
struct Unk_9ba7a0_Self_b00_4a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9ba7a0_Self_b00_4a8, field_48, 0x48);
struct Unk_9baaf0_Self_28;
struct Unk_9baaf0_Self_240;
struct Unk_9baaf0_Self_258;
struct Unk_9baaf0_Self_470;
struct Unk_9baaf0_Self_488;
struct Unk_9baaf0_Self_6a0;
struct Unk_9baaf0_Self_6b8;
struct Unk_9baaf0_Self_8d0;
struct Unk_9baaf0_Self_8e8;
struct Unk_9baaf0_Self_b00;
struct Unk_9baaf0_Self {
    u8 _0[0x20];
    u8 field_20[0x8];
    Unk_9baaf0_Self_28* field_28;
    u8 _30[0x210];
    Unk_9baaf0_Self_240* field_240;
    u8 _248[0x4];
    u16 field_24c;
    u8 _24e[0x2];
    u8 field_250[0x8];
    Unk_9baaf0_Self_258* field_258;
    u8 _260[0x210];
    Unk_9baaf0_Self_470* field_470;
    u8 _478[0x4];
    u16 field_47c;
    u8 _47e[0x2];
    u8 field_480[0x8];
    Unk_9baaf0_Self_488* field_488;
    u8 _490[0x210];
    Unk_9baaf0_Self_6a0* field_6a0;
    u8 _6a8[0x4];
    u16 field_6ac;
    u8 _6ae[0x2];
    u8 field_6b0[0x8];
    Unk_9baaf0_Self_6b8* field_6b8;
    u8 _6c0[0x210];
    Unk_9baaf0_Self_8d0* field_8d0;
    u8 _8d8[0x4];
    u16 field_8dc;
    u8 _8de[0x2];
    u8 field_8e0[0x8];
    Unk_9baaf0_Self_8e8* field_8e8;
    u8 _8f0[0x210];
    Unk_9baaf0_Self_b00* field_b00;
    u8 _b08[0x4];
    u16 field_b0c;
};
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_24c, 0x24c);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_47c, 0x47c);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_6ac, 0x6ac);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_8d0, 0x8d0);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_8dc, 0x8dc);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_8e8, 0x8e8);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_b00, 0xb00);
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self, field_b0c, 0xb0c);
struct Unk_9baaf0_Self_240_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9baaf0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9baaf0_Self_470_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9baaf0_Self_258_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9baaf0_Self_6a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9baaf0_Self_488_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9baaf0_Self_8d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9baaf0_Self_6b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9baaf0_Self_b00_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9baaf0_Self_8e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9baaf0_Self_240 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self_240, field_48, 0x48);
struct Unk_9baaf0_Self_28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self_28, field_48, 0x48);
struct Unk_9baaf0_Self_470 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self_470, field_48, 0x48);
struct Unk_9baaf0_Self_258 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self_258, field_48, 0x48);
struct Unk_9baaf0_Self_6a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self_6a0, field_48, 0x48);
struct Unk_9baaf0_Self_488 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self_488, field_48, 0x48);
struct Unk_9baaf0_Self_8d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self_8d0, field_48, 0x48);
struct Unk_9baaf0_Self_6b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self_6b8, field_48, 0x48);
struct Unk_9baaf0_Self_b00 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self_b00, field_48, 0x48);
struct Unk_9baaf0_Self_8e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9baaf0_Self_8e8, field_48, 0x48);
void Unk_9bb850(void*);
void Unk_68d950(void*, bool);
void Unk_98e3e0(void*);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71009b9de0
void Unk_9b9de0(void* a0) {
    Unk_9b9de0_Self* self = static_cast<Unk_9b9de0_Self*>(a0);
    new (self) Unk_23c4e10;
    Unk_9bb850(self->field_8e0);
    Unk_9bb850(self->field_6b0);
    Unk_9bb850(self->field_480);
    Unk_9bb850(self->field_250);
    Unk_9bb850(self->field_20);
    operator delete(self);
}

// 0x71009ba7a0
void Unk_9ba7a0(void* a0) {
    Unk_9ba7a0_Self* self = static_cast<Unk_9ba7a0_Self*>(a0);
    if (self->field_24c != 0xea) {
        Unk_9ba7a0_Self_240* p0 = self->field_240;
        if (p0 != nullptr) {
            Unk_9ba7a0_Self_240_4a8* p1 = p0->field_4a8;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_9ba7a0_Self_240_4a8_48*>(&p1->field_48)->vf2();
                Unk_68d950(p1, 1);
                reinterpret_cast<Unk_9ba7a0_Self_240_4a8_48*>(&p1->field_48)->vf3();
            } else {
                Unk_68d950(nullptr, 1);
            }
        }
    }
    if (self->field_47c != 0xea) {
        Unk_9ba7a0_Self_470* p2 = self->field_470;
        if (p2 != nullptr) {
            Unk_9ba7a0_Self_470_4a8* p3 = p2->field_4a8;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_9ba7a0_Self_470_4a8_48*>(&p3->field_48)->vf2();
                Unk_68d950(p3, 1);
                reinterpret_cast<Unk_9ba7a0_Self_470_4a8_48*>(&p3->field_48)->vf3();
            } else {
                Unk_68d950(nullptr, 1);
            }
        }
    }
    if (self->field_6ac != 0xea) {
        Unk_9ba7a0_Self_6a0* p4 = self->field_6a0;
        if (p4 != nullptr) {
            Unk_9ba7a0_Self_6a0_4a8* p5 = p4->field_4a8;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_9ba7a0_Self_6a0_4a8_48*>(&p5->field_48)->vf2();
                Unk_68d950(p5, 1);
                reinterpret_cast<Unk_9ba7a0_Self_6a0_4a8_48*>(&p5->field_48)->vf3();
            } else {
                Unk_68d950(nullptr, 1);
            }
        }
    }
    if (self->field_8dc != 0xea) {
        Unk_9ba7a0_Self_8d0* p6 = self->field_8d0;
        if (p6 != nullptr) {
            Unk_9ba7a0_Self_8d0_4a8* p7 = p6->field_4a8;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_9ba7a0_Self_8d0_4a8_48*>(&p7->field_48)->vf2();
                Unk_68d950(p7, 1);
                reinterpret_cast<Unk_9ba7a0_Self_8d0_4a8_48*>(&p7->field_48)->vf3();
            } else {
                Unk_68d950(nullptr, 1);
            }
        }
    }
    if (self->field_b0c != 0xea) {
        Unk_9ba7a0_Self_b00* p8 = self->field_b00;
        if (p8 != nullptr) {
            Unk_9ba7a0_Self_b00_4a8* p9 = p8->field_4a8;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_9ba7a0_Self_b00_4a8_48*>(&p9->field_48)->vf2();
                Unk_68d950(p9, 1);
                reinterpret_cast<Unk_9ba7a0_Self_b00_4a8_48*>(&p9->field_48)->vf3();
            } else {
                Unk_68d950(nullptr, 1);
            }
        }
    }
    self->field_14 = 0;
}

// 0x71009baaf0
void Unk_9baaf0(void* a0) {
    Unk_9baaf0_Self* self = static_cast<Unk_9baaf0_Self*>(a0);
    if (self->field_24c != 0xea) {
        Unk_9baaf0_Self_240* p0 = self->field_240;
        if (p0 != nullptr) {
            Unk_98e3e0(p0);
            Unk_9baaf0_Self_240* p1 = self->field_240;
            self->field_240 = nullptr;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_9baaf0_Self_240_48*>(&p1->field_48)->vf3();
            }
            Unk_9baaf0_Self_28* p2 = self->field_28;
            if (p2 != nullptr) {
                Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), self->field_20);
                Unk_9baaf0_Self_28* p3 = self->field_28;
                self->field_28 = nullptr;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_9baaf0_Self_28_48*>(&p3->field_48)->vf3();
                }
            } else {
                self->field_28 = nullptr;
            }
        }
    }
    if (self->field_47c != 0xea) {
        Unk_9baaf0_Self_470* p4 = self->field_470;
        if (p4 != nullptr) {
            Unk_98e3e0(p4);
            Unk_9baaf0_Self_470* p5 = self->field_470;
            self->field_470 = nullptr;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_9baaf0_Self_470_48*>(&p5->field_48)->vf3();
            }
            Unk_9baaf0_Self_258* p6 = self->field_258;
            if (p6 != nullptr) {
                Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), self->field_250);
                Unk_9baaf0_Self_258* p7 = self->field_258;
                self->field_258 = nullptr;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_9baaf0_Self_258_48*>(&p7->field_48)->vf3();
                }
            } else {
                self->field_258 = nullptr;
            }
        }
    }
    if (self->field_6ac != 0xea) {
        Unk_9baaf0_Self_6a0* p8 = self->field_6a0;
        if (p8 != nullptr) {
            Unk_98e3e0(p8);
            Unk_9baaf0_Self_6a0* p9 = self->field_6a0;
            self->field_6a0 = nullptr;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_9baaf0_Self_6a0_48*>(&p9->field_48)->vf3();
            }
            Unk_9baaf0_Self_488* p10 = self->field_488;
            if (p10 != nullptr) {
                Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p10), self->field_480);
                Unk_9baaf0_Self_488* p11 = self->field_488;
                self->field_488 = nullptr;
                if (p11 != nullptr) {
                    reinterpret_cast<Unk_9baaf0_Self_488_48*>(&p11->field_48)->vf3();
                }
            } else {
                self->field_488 = nullptr;
            }
        }
    }
    if (self->field_8dc != 0xea) {
        Unk_9baaf0_Self_8d0* p12 = self->field_8d0;
        if (p12 != nullptr) {
            Unk_98e3e0(p12);
            Unk_9baaf0_Self_8d0* p13 = self->field_8d0;
            self->field_8d0 = nullptr;
            if (p13 != nullptr) {
                reinterpret_cast<Unk_9baaf0_Self_8d0_48*>(&p13->field_48)->vf3();
            }
            Unk_9baaf0_Self_6b8* p14 = self->field_6b8;
            if (p14 != nullptr) {
                Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p14), self->field_6b0);
                Unk_9baaf0_Self_6b8* p15 = self->field_6b8;
                self->field_6b8 = nullptr;
                if (p15 != nullptr) {
                    reinterpret_cast<Unk_9baaf0_Self_6b8_48*>(&p15->field_48)->vf3();
                }
            } else {
                self->field_6b8 = nullptr;
            }
        }
    }
    if (self->field_b0c == 0xea) {
        return;
    }
    Unk_9baaf0_Self_b00* p16 = self->field_b00;
    if (p16 == nullptr) {
        return;
    }
    Unk_98e3e0(p16);
    Unk_9baaf0_Self_b00* p17 = self->field_b00;
    self->field_b00 = nullptr;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_9baaf0_Self_b00_48*>(&p17->field_48)->vf3();
    }
    Unk_9baaf0_Self_8e8* p18 = self->field_8e8;
    if (p18 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p18), self->field_8e0);
        Unk_9baaf0_Self_8e8* p19 = self->field_8e8;
        self->field_8e8 = nullptr;
        if (p19 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_9baaf0_Self_8e8_48*>(&p19->field_48)->vf3();
        return;
    }
    self->field_8e8 = nullptr;
}
