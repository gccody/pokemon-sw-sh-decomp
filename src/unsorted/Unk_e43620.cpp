// Scope: common
#include <types.h>
#include "gflib3/Unk_239a418.h"

#include <arm_neon.h>
struct Unk_5cfaf0_Name;
struct Unk_d281c0_Target;
struct Unk_e44050;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_e43620_Local58_0;
struct Unk_e43620_Local58_0 : Unk_239a418 {
    u8 _60[0x150];
    float32x4_t field_1b0;
    float32x4_t field_1c0;
    f32 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_e43620_Local58_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_e43620_Local58_0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_e43620_Local58_0, field_1d0, 0x1d0);
struct Unk_e43620_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e43620_Self {
    u64 _0[0x190];
    u8 field_c80;
};
PKMN_OFFSET_ASSERT(Unk_e43620_Self, field_c80, 0xc80);
void Unk_e43990(void*, void*, u64);
void Unk_e43ca0(void*);
void Unk_e44050_call(const Unk_e44050*, void*);
void Unk_e44000(void*, u32);

template <class T>
inline bool Unk_e43620_Part(Unk_239a418_Ref<T> l0,
                            Unk_e43620_Self* self,
                            u32 a1,
                            const Unk_d281c0_Target& a2,
                            const float32x4_t& a3,
                            const float32x4_t* p4_,
                            const Unk_5cfaf0_Name& a5,
                            f32 a6) {
    if (l0.m_ptr == nullptr) {
        return false;
    }
    T* p0 = l0.m_ptr;
    u32 v0 = static_cast<s32>(a1) < 0xb ? a1 : 0;
    Unk_e43990(p0, const_cast<Unk_d281c0_Target*>(&a2), reinterpret_cast<u64>(&a5));
    p0->field_1b0 = a3;
    float32x4_t v1 = *p4_;
    p0->field_1d0 = a6;
    p0->field_1c0 = v1;
    Unk_e43ca0(p0);
    Unk_e44050_call(
        reinterpret_cast<const Unk_e44050*>(p0),
        reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x110>*>(self) + static_cast<s32>(v0)) +
            0x50);
    Unk_e44000(p0, 1);
    return true;
}
struct Unk_e43710_Self_c00;
struct Unk_e43710_Self_c00_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e43710_Self {
    u64 _0[0x180];
    Unk_e43710_Self_c00* field_c00;
    Unk_e43710_Self_c00* field_c08;
    Unk_e43710_Self_c00* field_c10;
    Unk_e43710_Self_c00* field_c18;
    Unk_e43710_Self_c00* field_c20;
    Unk_e43710_Self_c00* field_c28;
    Unk_e43710_Self_c00* field_c30;
    Unk_e43710_Self_c00* field_c38;
    Unk_e43710_Self_c00* field_c40;
    Unk_e43710_Self_c00* field_c48;
    Unk_e43710_Self_c00* field_c50;
    Unk_e43710_Self_c00* field_c58;
    Unk_e43710_Self_c00* field_c60;
    Unk_e43710_Self_c00* field_c68;
    Unk_e43710_Self_c00* field_c70;
    Unk_e43710_Self_c00* field_c78;
};
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c00, 0xc00);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c08, 0xc08);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c10, 0xc10);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c18, 0xc18);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c20, 0xc20);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c28, 0xc28);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c30, 0xc30);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c38, 0xc38);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c40, 0xc40);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c48, 0xc48);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c50, 0xc50);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c58, 0xc58);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c60, 0xc60);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c68, 0xc68);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c70, 0xc70);
PKMN_OFFSET_ASSERT(Unk_e43710_Self, field_c78, 0xc78);
struct Unk_e43710_Self_c00 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e43710_Self_c00, field_48, 0x48);
bool Unk_e43c70(void*);
// 0x7100e43710
Unk_239a418_Ref<Unk_e43620_Local58_0> Unk_e43710(void* a0) {
    Unk_e43710_Self* self = static_cast<Unk_e43710_Self*>(a0);
    Unk_e43710_Self_c00* p0 = self->field_c00;
    Unk_e43710_Self_c00** p16;
    if (p0 == nullptr || Unk_e43c70(p0)) {
        Unk_e43710_Self_c00* p1 = self->field_c08;
        if (p1 == nullptr || Unk_e43c70(p1)) {
            Unk_e43710_Self_c00* p2 = self->field_c10;
            if (p2 == nullptr || Unk_e43c70(p2)) {
                Unk_e43710_Self_c00* p3 = self->field_c18;
                if (p3 == nullptr || Unk_e43c70(p3)) {
                    Unk_e43710_Self_c00* p4 = self->field_c20;
                    if (p4 == nullptr || Unk_e43c70(p4)) {
                        Unk_e43710_Self_c00* p5 = self->field_c28;
                        if (p5 == nullptr || Unk_e43c70(p5)) {
                            Unk_e43710_Self_c00* p6 = self->field_c30;
                            if (p6 == nullptr || Unk_e43c70(p6)) {
                                Unk_e43710_Self_c00* p7 = self->field_c38;
                                if (p7 == nullptr || Unk_e43c70(p7)) {
                                    Unk_e43710_Self_c00* p8 = self->field_c40;
                                    if (p8 == nullptr || Unk_e43c70(p8)) {
                                        Unk_e43710_Self_c00* p9 = self->field_c48;
                                        if (p9 == nullptr || Unk_e43c70(p9)) {
                                            Unk_e43710_Self_c00* p10 = self->field_c50;
                                            if (p10 == nullptr || Unk_e43c70(p10)) {
                                                Unk_e43710_Self_c00* p11 = self->field_c58;
                                                if (p11 == nullptr || Unk_e43c70(p11)) {
                                                    Unk_e43710_Self_c00* p12 = self->field_c60;
                                                    if (p12 == nullptr || Unk_e43c70(p12)) {
                                                        Unk_e43710_Self_c00* p13 = self->field_c68;
                                                        if (p13 == nullptr || Unk_e43c70(p13)) {
                                                            Unk_e43710_Self_c00* p14 =
                                                                self->field_c70;
                                                            if (p14 == nullptr || Unk_e43c70(p14)) {
                                                                Unk_e43710_Self_c00* p15 =
                                                                    self->field_c78;
                                                                if (p15 == nullptr ||
                                                                    Unk_e43c70(p15)) {
                                                                    return Unk_239a418_Ref<
                                                                        Unk_e43620_Local58_0>();
                                                                }
                                                                p16 = &self->field_c78;
                                                            } else {
                                                                p16 = &self->field_c70;
                                                            }
                                                        } else {
                                                            p16 = &self->field_c68;
                                                        }
                                                    } else {
                                                        p16 = &self->field_c60;
                                                    }
                                                } else {
                                                    p16 = &self->field_c58;
                                                }
                                            } else {
                                                p16 = &self->field_c50;
                                            }
                                        } else {
                                            p16 = &self->field_c48;
                                        }
                                    } else {
                                        p16 = &self->field_c40;
                                    }
                                } else {
                                    p16 = &self->field_c38;
                                }
                            } else {
                                p16 = &self->field_c30;
                            }
                        } else {
                            p16 = &self->field_c28;
                        }
                    } else {
                        p16 = &self->field_c20;
                    }
                } else {
                    p16 = &self->field_c18;
                }
            } else {
                p16 = &self->field_c10;
            }
        } else {
            p16 = &self->field_c08;
        }
    } else {
        p16 = &self->field_c00;
    }
    return Unk_239a418_Ref<Unk_e43620_Local58_0>(reinterpret_cast<Unk_e43620_Local58_0*>(*p16));
}

// 0x7100e43620
bool Unk_e43620(void* a0,
                u32 a1,
                const Unk_d281c0_Target& a2,
                const float32x4_t& a3,
                const void* a4,
                f32 a6,
                const Unk_5cfaf0_Name& a5) {
    Unk_e43620_Self* self = static_cast<Unk_e43620_Self*>(a0);
    if (self->field_c80 == 0) {
        return false;
    }
    return Unk_e43620_Part(Unk_e43710(self), self, a1, a2, a3, static_cast<const float32x4_t*>(a4),
                           a5, a6);
}
