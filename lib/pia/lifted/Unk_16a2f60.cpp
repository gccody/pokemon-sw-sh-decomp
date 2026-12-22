// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_174de50;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { struct Unk_165fb30; } }
namespace nn { namespace pia { namespace transport { struct StationManager; } } }
struct nn::pia::Unk_165fb30 {
    Unk_165fb30();
    u64 _0[0x1];
    u8 field_8[0x20];
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_165fb30, field_8, 0x8);
struct Unk_16a2f60_Local68;
struct nn::pia::transport::StationManager {
    Unk_16a2f60_Local68 Unk_174b020(nn::pia::Unk_165fb30*, u8);
};
struct Unk_16a2f60_Local68 {
    Unk_16a2f60_Local68() {}
    Unk_16a2f60_Local68(const Unk_16a2f60_Local68&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_16a2f60_Local68, field_0, 0x0);
struct Unk_16a2f60_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    u8 _8[0x50];
    u8 field_58;
    u8 _59[0x7];
    u8 field_60;
    u8 _61[0x7];
    u8 field_68;
    u8 _69[0x7];
    u8 field_70;
    u8 _71[0x7];
    u8 field_78;
    u8 _79[0x7];
    u8 field_80;
    u8 _81[0x7];
    u8 field_88;
    u8 _89[0x7];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0x7];
    u8 field_a0;
    u8 _a1[0x7];
    u8 field_a8;
    u8 _a9[0x7];
    u8 field_b0;
    u8 _b1[0x7];
    u8 field_b8;
    u8 _b9[0x7];
    u8 field_c0;
    u8 _c1[0x7];
    u8 field_c8;
    u8 _c9[0x7];
    u8 field_d0;
    u8 _d1[0x7];
    u8 field_d8;
    u8 _d9[0x7];
    u8 field_e0;
    u8 _e1[0x7];
    u8 field_e8;
    u8 _e9[0x7];
    u8 field_f0;
    u8 _f1[0x7];
    u8 field_f8;
    u8 _f9[0x7];
    u8 field_100;
    u8 _101[0x7];
    u8 field_108;
    u8 _109[0x7];
    u8 field_110;
    u8 _111[0x7];
    u8 field_118;
    u8 _119[0x7];
    u8 field_120;
    u8 _121[0x7];
    u8 field_128;
    u8 _129[0x7];
    u8 field_130;
    u8 _131[0x7];
    u8 field_138;
    u8 _139[0x7];
    u8 field_140;
    u8 _141[0x7];
    u8 field_148;
    u8 _149[0x7];
    u8 field_150;
};
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_16a2f60_Self, field_150, 0x150);
struct nn::pia::Unk_1652c70 {
    ~Unk_1652c70();
};
struct Unk_24570f8 {
    virtual ~Unk_24570f8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24570f8() {}
};
nn::pia::transport::StationManager* Unk_174de50_get(const Unk_174de50*);
extern void* Unk_27fc2d8;

// 0x71016a2f60
void Unk_16a2f60(void* a0, u8 a1) {
    Unk_16a2f60_Self* self = static_cast<Unk_16a2f60_Self*>(a0);
    u8* p0;
    if (self->field_58 != a1) {
        if (self->field_60 != a1) {
            if (self->field_68 != a1) {
                if (self->field_70 != a1) {
                    if (self->field_78 != a1) {
                        if (self->field_80 != a1) {
                            if (self->field_88 != a1) {
                                if (self->field_90 != a1) {
                                    if (self->field_98 != a1) {
                                        if (self->field_a0 != a1) {
                                            if (self->field_a8 != a1) {
                                                if (self->field_b0 != a1) {
                                                    if (self->field_b8 != a1) {
                                                        if (self->field_c0 != a1) {
                                                            if (self->field_c8 != a1) {
                                                                if (self->field_d0 != a1) {
                                                                    if (self->field_d8 != a1) {
                                                                        if (self->field_e0 != a1) {
                                                                            if (self->field_e8 != a1) {
                                                                                if (self->field_f0 != a1) {
                                                                                    if (self->field_f8 != a1) {
                                                                                        if (self->field_100 == a1) {
                                                                                            p0 = &self->field_100;
                                                                                        } else {
                                                                                            if (self->field_108 == a1) {
                                                                                                p0 = &self->field_108;
                                                                                            } else {
                                                                                                if (self->field_110 == a1) {
                                                                                                    p0 = &self->field_110;
                                                                                                } else {
                                                                                                    if (self->field_118 == a1) {
                                                                                                        p0 = &self->field_118;
                                                                                                    } else {
                                                                                                        if (self->field_120 == a1) {
                                                                                                            p0 = &self->field_120;
                                                                                                        } else {
                                                                                                            if (self->field_128 == a1) {
                                                                                                                p0 = &self->field_128;
                                                                                                            } else {
                                                                                                                if (self->field_130 == a1) {
                                                                                                                    p0 = &self->field_130;
                                                                                                                } else {
                                                                                                                    if (self->field_138 == a1) {
                                                                                                                        p0 = &self->field_138;
                                                                                                                    } else {
                                                                                                                        if (self->field_140 == a1) {
                                                                                                                            p0 = &self->field_140;
                                                                                                                        } else {
                                                                                                                            if (self->field_148 == a1) {
                                                                                                                                p0 = &self->field_148;
                                                                                                                            } else {
                                                                                                                                if (self->field_150 != a1) {
                                                                                                                                    return;
                                                                                                                                }
                                                                                                                                p0 = &self->field_150;
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    } else {
                                                                                        p0 = &self->field_f8;
                                                                                    }
                                                                                } else {
                                                                                    p0 = &self->field_f0;
                                                                                }
                                                                            } else {
                                                                                p0 = &self->field_e8;
                                                                            }
                                                                        } else {
                                                                            p0 = &self->field_e0;
                                                                        }
                                                                    } else {
                                                                        p0 = &self->field_d8;
                                                                    }
                                                                } else {
                                                                    p0 = &self->field_d0;
                                                                }
                                                            } else {
                                                                p0 = &self->field_c8;
                                                            }
                                                        } else {
                                                            p0 = &self->field_c0;
                                                        }
                                                    } else {
                                                        p0 = &self->field_b8;
                                                    }
                                                } else {
                                                    p0 = &self->field_b0;
                                                }
                                            } else {
                                                p0 = &self->field_a8;
                                            }
                                        } else {
                                            p0 = &self->field_a0;
                                        }
                                    } else {
                                        p0 = &self->field_98;
                                    }
                                } else {
                                    p0 = &self->field_90;
                                }
                            } else {
                                p0 = &self->field_88;
                            }
                        } else {
                            p0 = &self->field_80;
                        }
                    } else {
                        p0 = &self->field_78;
                    }
                } else {
                    p0 = &self->field_70;
                }
            } else {
                p0 = &self->field_68;
            }
        } else {
            p0 = &self->field_60;
        }
    } else {
        p0 = &self->field_58;
    }
    *p0 = -3;
    nn::pia::Unk_165fb30 l0;
    Unk_16a2f60_Local68 l1 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8))->Unk_174b020(&l0, a1);
    if (l1.field_0 == 0) {
        self->vf7(&l0);
    }
    new (&l0) Unk_24570f8;
    reinterpret_cast<nn::pia::Unk_1652c70*>(l0.field_8)->~Unk_1652c70();
}
