// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_106b510;
struct Unk_106c0e0;
struct Unk_1078520;
struct Unk_10f7c30;
struct Unk_1062360_Self {
    u8 _0[0xa0];
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_1062360_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1062360_Self, field_a8, 0xa8);
struct Unk_1063950_Arg1 {
    u8 field_0;
    u8 _1[0x7];
    u8 field_8;
    u8 _9[0xf];
    u8 field_18;
    u8 _19[0x23];
    u8 field_3c;
    u8 _3d[0x13];
    u8 field_50;
    u8 _51[0x2f];
    u8 field_80;
    u8 _81[0x4f];
    u8 field_d0;
    u8 _d1[0xaf];
    u8 field_180;
    u8 _181[0x4f];
    u8 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_1063950_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1063950_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1063950_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1063950_Arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_1063950_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1063950_Arg1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1063950_Arg1, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1063950_Arg1, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1063950_Arg1, field_1d0, 0x1d0);
struct Unk_1063950_Local18 {
    Unk_1063950_Local18() {}
    Unk_1063950_Local18(const Unk_1063950_Local18&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1063950_Local18, field_0, 0x0);
struct Unk_1064e30_Self {
    u8 _0[0xc0];
    u8 field_c0[0x1e0];
    u8 field_2a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1064e30_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1064e30_Self, field_2a0, 0x2a0);
struct Unk_10783c0_Parts;
Unk_1063950_Local18 Unk_10639d0(void*, u32, const Unk_10783c0_Parts&);
void* Unk_1078520_call(Unk_1078520*);
void Unk_10f7c30_call(const Unk_10f7c30*);
extern void* Unk_27e1870;
void Unk_106c0e0_set(Unk_106c0e0*);
void Unk_106b510_set(Unk_106b510*);

// 0x7101062360
u64 Unk_1062360(void* a0) {
    Unk_1062360_Self* self = static_cast<Unk_1062360_Self*>(a0);
    return self->field_a0 + self->field_a8 * 0x240;
}

// 0x7101063950
void* Unk_1063950(void* a0, void* a1) {
    Unk_1063950_Arg1* p1_ = static_cast<Unk_1063950_Arg1*>(a1);
    if (p1_->field_1d0 != 0) {
        if (p1_->field_180 != 0) {
            if (p1_->field_d0 != 0) {
                if (p1_->field_80 != 0) {
                    if (p1_->field_50 != 0) {
                        if (p1_->field_3c != 0) {
                            if (p1_->field_18 != 0) {
                                if (p1_->field_8 != 0) {
                                    if (p1_->field_0 != 0) {
                                        Unk_1063950_Local18 l0 = Unk_10639d0(
                                            a0, 0,
                                            *reinterpret_cast<const Unk_10783c0_Parts*>(p1_));
                                        void* p0 = l0.field_0;
                                        void* p1;
                                        if (p0 != nullptr) {
                                            void* r0 =
                                                Unk_1078520_call(static_cast<Unk_1078520*>(p0));
                                            p1 = r0;
                                        } else {
                                            p1 = p0;
                                        }
                                        return p1;
                                    }
                                    return a0;
                                }
                                return a0;
                            }
                            return a0;
                        }
                        return a0;
                    }
                    return a0;
                }
                return a0;
            }
            return a0;
        }
        return a0;
    }
    return a0;
}

// 0x7101064d50
void Unk_1064d50(void*) {
    Unk_10f7c30_call(static_cast<const Unk_10f7c30*>(Unk_27e1870));
}

// 0x7101064e30
void Unk_1064e30(u64 a0) {
    Unk_106c0e0_set(
        reinterpret_cast<Unk_106c0e0*>(reinterpret_cast<Unk_1064e30_Self*>(a0)->field_c0));
    Unk_106b510_set(
        reinterpret_cast<Unk_106b510*>(reinterpret_cast<Unk_1064e30_Self*>(a0)->field_2a0));
}
