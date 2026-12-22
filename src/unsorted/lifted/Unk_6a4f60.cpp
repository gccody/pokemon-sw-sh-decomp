// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_15d0d70;
struct Unk_SafeBool {
    void Unk_6a5220() const;
};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {
    return ok ? &Unk_SafeBool::Unk_6a5220 : nullptr;
}
struct Unk_6a4f60_Local58 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_6a4f60_Local58, field_0, 0x0);
struct Unk_6a4f60_Self_128 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6a4f60_Self_128, field_54, 0x54);
struct Unk_6a4f60_Self_130 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_6a4f60_Self {
    u64 _0[0x12];
    u8 field_90;
    u8 field_91;
    u8 field_92;
    u8 _93[0x1d];
    void* field_b0;
    u8 _b8[0x58];
    u8 field_110;
    u8 _111[0x17];
    Unk_6a4f60_Self_128* field_128;
    Unk_6a4f60_Self_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_6a4f60_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6a4f60_Self, field_91, 0x91);
PKMN_OFFSET_ASSERT(Unk_6a4f60_Self, field_92, 0x92);
PKMN_OFFSET_ASSERT(Unk_6a4f60_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6a4f60_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_6a4f60_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_6a4f60_Self, field_130, 0x130);
struct Unk_27f3770_Data_28_0_10;
struct Unk_27f3770_Data_28_0 {
    u64 _0[0x2];
    Unk_27f3770_Data_28_0_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0, field_10, 0x10);
struct Unk_27f3770_Data_28_0_10 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_28_0_10, field_10, 0x10);
struct Unk_27f3770_Data_a0 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data_a0, field_8, 0x8);
struct Unk_27f3770_Data {
    u64 _0[0x5];
    u8 field_28[0x78];
    Unk_27f3770_Data_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_27f3770_Data, field_a0, 0xa0);
struct Unk_6a4f60_S0 {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6a4f60_S0, field_20, 0x20);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
Unk_6a4f60_Local58 Unk_163e130(void*);
void Unk_15d0d70_get(Unk_15d0d70*, u32, u32);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern Unk_27f3770_Data Unk_27f3770;

// 0x71006a4f60
void Unk_6a4f60(void* a0, u32 a1, bool a2) {
    Unk_6a4f60_Self* self = static_cast<Unk_6a4f60_Self*>(a0);
    void* p0;
    if (self->field_110 != 0) {
        p0 = nullptr;
    } else {
        Unk_27f3770_Data_28_0** p6;
        if (Unk_27f3838 != 0) {
            u32 v0 = *Unk_6a5230(Unk_27f3830);
            if (v0 != 0) {
                Unk_27f3770_Data_a0* p1 = Unk_27f3770.field_a0;
                void* p2 = p1->field_0;
                if (static_cast<u64>(static_cast<s64>(p1->field_8 - reinterpret_cast<u64>(p2)) >>
                                     3) <= static_cast<u64>(v0)) {
                    Unk_15b8dc0(
                        "c:/projects/env/NintendoSDK/NintendoSDK/../NintendoSDK-Pia/../"
                        "NintendoSDK-NEX//Include\\OnlineCore/src/Core/InstanceTable.h",
                        0x47, 0xe0000003, 0);
                    if (self->field_90 == 0) {
                        return;
                    }
                    if (self->field_91 == 0) {
                        return;
                    }
                    if (self->field_92 != 0) {
                        return;
                    }
                    void* p3 = self->field_b0;
                    if (p3 != nullptr) {
                        Unk_6a4f60_Local58 l0 = Unk_163e130(p3);
                        if (Unk_ToBool(l0.field_0 >= 0)) {
                            return;
                        }
                    }
                    Unk_6a4f60_Self_128* p4 = self->field_128;
                    if (p4 != nullptr) {
                        if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) != 0) {
                            Unk_6a4f60_Self_130* p5 = self->field_130;
                            if (p5 != nullptr) {
                                p5->vf2();
                            }
                        }
                    }
                    self->field_92 = 1;
                    return;
                }
                p6 = reinterpret_cast<Unk_27f3770_Data_28_0**>(
                    reinterpret_cast<Unk_6a4f60_S0*>(static_cast<u64*>(p2)[v0])->field_20);
            } else {
                p6 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
            }
        } else {
            p6 = reinterpret_cast<Unk_27f3770_Data_28_0**>(Unk_27f3770.field_28);
        }
        Unk_27f3770_Data_28_0* p7 = *p6;
        if (p7 != nullptr) {
            Unk_27f3770_Data_28_0_10* p8 = p7->field_10;
            if (p8 != nullptr) {
                void* p9 = p8->field_10;
                p0 = p9;
            } else {
                p0 = nullptr;
            }
        } else {
            p0 = nullptr;
        }
    }
    if (p0 != nullptr) {
        if (a2 & 1) {
            Unk_15d0d70_get(static_cast<Unk_15d0d70*>(p0), static_cast<u32>(-1), 0);
            if (self->field_90 == 0) {
                return;
            }
        } else {
            Unk_15d0d70_get(static_cast<Unk_15d0d70*>(p0), a1, 0);
            if (self->field_90 == 0) {
                return;
            }
        }
    } else {
        if (self->field_90 == 0) {
            return;
        }
    }
    if (self->field_91 == 0) {
        return;
    }
    if (self->field_92 != 0) {
        return;
    }
    void* p10 = self->field_b0;
    if (p10 != nullptr) {
        Unk_6a4f60_Local58 l1 = Unk_163e130(p10);
        if (Unk_ToBool(l1.field_0 >= 0)) {
            return;
        }
    }
    Unk_6a4f60_Self_128* p11 = self->field_128;
    if (p11 != nullptr) {
        if (__atomic_load_n(&p11->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_6a4f60_Self_130* p12 = self->field_130;
            if (p12 != nullptr) {
                p12->vf2();
            }
        }
    }
    self->field_92 = 1;
}
