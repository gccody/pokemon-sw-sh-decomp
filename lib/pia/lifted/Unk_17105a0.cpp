// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1653890_arg0;
struct Unk_16a8390;
struct Unk_16c6880;
struct Unk_172c050;
struct Unk_174de50;
struct Unk_174de50_Result_20_Links {
    Unk_174de50_Result_20_Links* field_0;
    Unk_174de50_Result_20_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_174de50_Result_20_Links, 0x10);
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_245e3b8 {
    nn::pia::Unk_165e060 vf2();
    u64 _0[0x1];
    u8 field_8;
    u8 _9[0x17];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245e3b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_245e3b8, field_20, 0x20);
struct Unk_174de50_Result {
    u64 _0[0x3];
    Unk_174de50_Result_20_Links field_18;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_18, 0x18);
struct Unk_174de50_Result_20_10 {
    u64 _0[0x3];
    u8 field_18[0x20];
    u8 field_38;
    u8 _39[0xf];
    u32 field_48;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20_10, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20_10, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20_10, field_48, 0x48);
struct Unk_27fb310_Data_0 {
    u64 _0[0xb];
    u32 field_58;
    u8 _5c[0xc];
    void* field_68;
    u8 _70[0x18];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_88, 0x88);
struct Unk_174de50_Result_20 {
    Unk_174de50_Result_20_Links field_0;
    Unk_174de50_Result_20_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_10, 0x10);
struct Unk_17105a0_S0 {
    u64 _0[0x10];
};
struct Unk_1711f70_Self_118;
struct Unk_1711f70_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xc8];
    u32 field_110;
    u8 _114[0x4];
    Unk_1711f70_Self_118* field_118;
    u8 _120[0x50];
    u64 field_170;
    u8 _178[0x80];
    u8 field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_1711f70_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1711f70_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1711f70_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1711f70_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1711f70_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1711f70_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1711f70_Self, field_1f8, 0x1f8);
struct Unk_1711f70_Self_118 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_1711f70_Self_118, field_14, 0x14);
struct Unk_17135d0_Self_118;
struct Unk_17135d0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0xd0];
    Unk_17135d0_Self_118* field_118;
    u8 _120[0x50];
    u64 field_170;
};
PKMN_OFFSET_ASSERT(Unk_17135d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17135d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17135d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17135d0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_17135d0_Self, field_170, 0x170);
struct Unk_17135d0_Self_118 {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_17135d0_Self_118, field_14, 0x14);
extern "C" void* memset(void*, int, unsigned long);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
bool Unk_16c6880_get(const Unk_16c6880*);
bool Unk_1653890(const Unk_1653890_arg0*);
void* Unk_16d5170(void*, void*);
void Unk_165b950(void*);
void Unk_165b960(void*, void*, u16, u32);
void* Unk_165ba30_update(void*);
extern void* Unk_27fc2d8;
extern Unk_27fb310_Data_0* Unk_27fb310;
nn::pia::Unk_165e060 Unk_16a77c0(Unk_16a8390*);
void Unk_16b62b0(void*);
void Unk_15c90e0(void*);
void Unk_15c9c60(void*);
bool Unk_15b2710(void*, void*, u32, u64);
void Unk_17121a0(void*);
u16 Unk_172c050_call(const Unk_172c050*);
void Unk_17120e0(void*);
extern void* Unk_27fb2d8;
extern void* Unk_27fc0a8;
void Unk_17136f0(void*);

// 0x71017105a0
nn::pia::Unk_165e060 Unk_245e3b8::vf2() {
    if (field_8 != 0) {
        memset(field_20, 0, 0x200);
        Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
        Unk_174de50_Result_20* p0 = reinterpret_cast<Unk_174de50_Result_20*>(r0->field_18.field_8);
        if (&p0->field_0 != &r0->field_18) {
            Unk_174de50_Result_20* p1 = p0;
            for (;;) {
                Unk_174de50_Result_20_10* p2 = p1->field_10;
                if (p2->field_48 == 5) {
                    u8 v0 = p2->field_38;
                    if (static_cast<u64>(v0) <= 0x1f) {
                        Unk_27fb310_Data_0* p3 = Unk_27fb310;
                        if (p3 != nullptr && Unk_16c6880_get(reinterpret_cast<const Unk_16c6880*>(p3))) {
                            void* p4 = Unk_27fb310->field_88;
                            if (p4 != nullptr && Unk_1653890(static_cast<const Unk_1653890_arg0*>(Unk_16d5170(p4, p1->field_10->field_18)))) {
                                Unk_174de50_Result_20* p5 = reinterpret_cast<Unk_174de50_Result_20*>(p1->field_0.field_8);
                                if (&p5->field_0 == &r0->field_18) {
                                    break;
                                }
                                p1 = p5;
                                continue;
                            }
                        }
                        Unk_174de50_Result_20_10* p6 = p1->field_10;
                        Unk_17105a0_S0 l0;
                        auto* q0 = p6->field_18;
                        Unk_165b950(&l0);
                        Unk_165b960(&l0, q0, 2, -1);
                        *reinterpret_cast<Unk_Block<0x10>*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x10>*>(this) + v0) + 0x20) = *static_cast<Unk_Block<0x10>*>(Unk_165ba30_update(&l0));
                    }
                }
                Unk_174de50_Result_20* p7 = reinterpret_cast<Unk_174de50_Result_20*>(p1->field_0.field_8);
                if (&p7->field_0 == &r0->field_18) {
                    break;
                }
                p1 = p7;
            }
        }
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101711f70
u64 Unk_1711f70(void* a0) {
    Unk_1711f70_Self* self = static_cast<Unk_1711f70_Self*>(a0);
    self->field_110 = 4;
    nn::pia::Unk_165e060 l0 = Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
    u64 v0;
    if (l0 == nn::pia::Unk_165e060Value<0x6c50>()) {
        v0 = 0;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "ProcessHostMigrationJob::HostMigrationFailure");
    } else {
        bool v2;
        if (self->field_1f8 != 0) {
            u32 v1 = Unk_27fb310->field_58;
            if (v1 != 0) {
                Unk_1711f70_Self_118* p1 = self->field_118;
                if (p1->field_14 == 1) {
                    Unk_15c90e0(p1);
                }
                Unk_15c9c60(self->field_118);
                v2 = Unk_15b2710(Unk_27fb310->field_68, self->field_118, v1, self->field_170);
                if (v2) {
                    v0 = 5;
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17121a0)), "NexProcessHostMigrationJob::NexWaitMatchMakingClientHost");
                } else {
                    v0 = 0;
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "NexProcessHostMigrationJob::HostMigrationFailure");
                }
            } else {
                v2 = false;
                if (v2) {
                    v0 = 5;
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17121a0)), "NexProcessHostMigrationJob::NexWaitMatchMakingClientHost");
                } else {
                    v0 = 0;
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "NexProcessHostMigrationJob::HostMigrationFailure");
                }
            }
        } else {
            void* p2 = Unk_27fc0a8;
            if (p2 != nullptr && Unk_172c050_call(static_cast<const Unk_172c050*>(p2)) <= 2) {
                v0 = 0;
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17120e0)), "NexProcessHostMigrationJob::NexPrepareForBecomingHostMulti");
            } else {
                u32 v3 = Unk_27fb310->field_58;
                if (v3 != 0) {
                    Unk_1711f70_Self_118* p3 = self->field_118;
                    if (p3->field_14 == 1) {
                        Unk_15c90e0(p3);
                    }
                    Unk_15c9c60(self->field_118);
                    v2 = Unk_15b2710(Unk_27fb310->field_68, self->field_118, v3, self->field_170);
                } else {
                    v2 = false;
                }
                if (v2) {
                    v0 = 5;
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17121a0)), "NexProcessHostMigrationJob::NexWaitMatchMakingClientHost");
                } else {
                    v0 = 0;
                    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "NexProcessHostMigrationJob::HostMigrationFailure");
                }
            }
        }
    }
    return v0;
}

// 0x71017135d0
u64 Unk_17135d0(void* a0) {
    Unk_17135d0_Self* self = static_cast<Unk_17135d0_Self*>(a0);
    nn::pia::Unk_165e060 l0 = Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8));
    u64 v0;
    if (l0 == nn::pia::Unk_165e060Value<0x6c50>()) {
        v0 = 0;
        Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "ProcessHostMigrationJob::HostMigrationFailure");
    } else {
        u32 v1 = Unk_27fb310->field_58;
        if (v1 != 0) {
            Unk_17135d0_Self_118* p1 = self->field_118;
            if (p1->field_14 == 1) {
                Unk_15c90e0(p1);
            }
            Unk_15c9c60(self->field_118);
            if (Unk_15b2710(Unk_27fb310->field_68, self->field_118, v1, self->field_170)) {
                v0 = 5;
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_17136f0)), "NexProcessHostMigrationJob::NexWaitMatchMakingClientHostIsUpdated");
            } else {
                v0 = 0;
                Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "NexProcessHostMigrationJob::HostMigrationFailure");
            }
        } else {
            v0 = 0;
            Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b62b0)), "NexProcessHostMigrationJob::HostMigrationFailure");
        }
    }
    return v0;
}
