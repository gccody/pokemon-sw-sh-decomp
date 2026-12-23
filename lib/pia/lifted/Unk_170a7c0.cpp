// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165be70;
struct Unk_165c080_arg0;
struct Unk_16a7a50;
struct Unk_16a7ea0;
namespace nn { namespace pia { namespace common { struct Unk_1734ed0; } } }
struct Unk_170a7c0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x20];
    u8 field_68;
    u8 _69[0x3];
    u8 field_6c[0x10];
    u8 field_7c;
    u8 field_7d;
    u8 field_7e;
    u8 field_7f;
    u8 field_80;
    u8 field_81;
    u8 field_82;
};
PKMN_OFFSET_ASSERT(Unk_170a7c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170a7c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170a7c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170a7c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_170a7c0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_170a7c0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_170a7c0_Self, field_7d, 0x7d);
PKMN_OFFSET_ASSERT(Unk_170a7c0_Self, field_7e, 0x7e);
PKMN_OFFSET_ASSERT(Unk_170a7c0_Self, field_7f, 0x7f);
PKMN_OFFSET_ASSERT(Unk_170a7c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_170a7c0_Self, field_81, 0x81);
PKMN_OFFSET_ASSERT(Unk_170a7c0_Self, field_82, 0x82);
struct Unk_27fb310_Data_0 {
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
};
struct Unk_27fa8b8_Data {
    u8 _0[0x132];
    u8 field_132;
    u8 _133[0x1];
    u8 field_134;
    u8 field_135;
    u8 field_136;
    u8 field_137;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_132, 0x132);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_135, 0x135);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_136, 0x136);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_137, 0x137);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x17];
    nn::pia::common::Unk_1734ed0* field_b8;
    u8 _c0[0x9d];
    bool field_15d;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_15d, 0x15d);
struct nn::pia::common::Unk_1734ed0 {
    void Unk_1735840();
};
struct Unk_23a2c98 {
    nn::pia::Unk_165e060 vf2(const Unk_23a2c98*);
};
struct Unk_1714740_Self {
    u64 _0[0x192];
    u8 field_c90[0xa0];
    u16 field_d30;
};
PKMN_OFFSET_ASSERT(Unk_1714740_Self, field_c90, 0xc90);
PKMN_OFFSET_ASSERT(Unk_1714740_Self, field_d30, 0xd30);
void Unk_170ab60(void*);
void Unk_1709680(void*);
extern Unk_27fb310_Data_0* Unk_27fb310;
extern Unk_27fa8b8_Data Unk_27fa8b8;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
u8 Unk_16a7ea0_get(const Unk_16a7ea0*);
u8 Unk_16a7a50_get(const Unk_16a7a50*);
bool Unk_16a5480(void*, u32);
extern void* Unk_27fb2d8;
u64 Unk_165be70_get(const Unk_165be70*);
u32 Unk_165c080(const Unk_165c080_arg0*);

// 0x710170a7c0
u64 Unk_170a7c0(void* a0, void* a1) {
    Unk_170a7c0_Self* self = static_cast<Unk_170a7c0_Self*>(a0);
    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c) = *static_cast<nn::pia::Unk_165e060*>(a1);
    u64 v0;
    u64 v1;
    const char* p0;
    bool v7;
    if (self->field_7f == 0) {
        if (self->field_68 != 0) {
            v0 = 0;
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ab60));
            p0 = "NexMatchRandomMatchmakeJob::CleanupForRetryJoinMesh";
        } else {
            s32 v2 = self->field_82 + 1;
            self->field_82 = v2;
            if (static_cast<u8>(v2) <= 1) {
                if (self->field_80 != 0) {
                    if (Unk_27fb310->vf11()) {
                        u8 v3 = Unk_27fa8b8.field_135;
                        Unk_27fa8b8.field_135 = (0xff & ~v3) == 0 ? 1 : v3 + 1;
                        v0 = 0;
                        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ab60));
                        p0 = "NexMatchRandomMatchmakeJob::CleanupForRetryJoinMesh";
                    } else {
                        v0 = 0;
                        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ab60));
                        p0 = "NexMatchRandomMatchmakeJob::CleanupForRetryJoinMesh";
                    }
                } else {
                    if (self->field_7d != 0) {
                        if (Unk_27fb310->vf11()) {
                            u8 v4 = Unk_27fa8b8.field_136;
                            Unk_27fa8b8.field_136 = (0xff & ~v4) == 0 ? 1 : v4 + 1;
                            v0 = 0;
                            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ab60));
                            p0 = "NexMatchRandomMatchmakeJob::CleanupForRetryJoinMesh";
                        } else {
                            v0 = 0;
                            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ab60));
                            p0 = "NexMatchRandomMatchmakeJob::CleanupForRetryJoinMesh";
                        }
                    } else {
                        if (self->field_7e != 0) {
                            if (Unk_27fb310->vf11()) {
                                u8 v5 = Unk_27fa8b8.field_137;
                                Unk_27fa8b8.field_137 = (0xff & ~v5) == 0 ? 1 : v5 + 1;
                                v0 = 0;
                                v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ab60));
                                p0 = "NexMatchRandomMatchmakeJob::CleanupForRetryJoinMesh";
                            } else {
                                v0 = 0;
                                v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ab60));
                                p0 = "NexMatchRandomMatchmakeJob::CleanupForRetryJoinMesh";
                            }
                        } else {
                            if (self->field_81 != 0) {
                                u32 v6 = *static_cast<nn::pia::Unk_165e060*>(a1) == nn::pia::Unk_165e060Value<0x644a>();
                                v7 = v6 != 0;
                            } else {
                                if (self->field_7c == 0 && (*static_cast<nn::pia::Unk_165e060*>(a1) == nn::pia::Unk_165e060Value<0x643f>() || *static_cast<nn::pia::Unk_165e060*>(a1) == nn::pia::Unk_165e060Value<0x6445>() || *static_cast<nn::pia::Unk_165e060*>(a1) == nn::pia::Unk_165e060Value<0x6444>() || *static_cast<nn::pia::Unk_165e060*>(a1) == nn::pia::Unk_165e060Value<0x6443>())) {
                                    self->field_7c = 1;
                                    if (Unk_27fb310->vf11()) {
                                        u8 v8 = Unk_27fa8b8.field_134;
                                        Unk_27fa8b8.field_134 = (0xff & ~v8) == 0 ? 1 : v8 + 1;
                                        v0 = 0;
                                        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ab60));
                                        p0 = "NexMatchRandomMatchmakeJob::CleanupForRetryJoinMesh";
                                    } else {
                                        v0 = 0;
                                        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ab60));
                                        p0 = "NexMatchRandomMatchmakeJob::CleanupForRetryJoinMesh";
                                    }
                                    self->field_30 = v1;
                                    self->field_38 = 0;
                                    self->field_40 = p0;
                                    return v0;
                                }
                                v7 = false;
                            }
                            if (v7) {
                                if (Unk_27fb310->vf11()) {
                                    u8 v9 = Unk_27fa8b8.field_132;
                                    Unk_27fa8b8.field_132 = (0xff & ~v9) == 0 ? 1 : v9 + 1;
                                    v0 = 0;
                                    v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ab60));
                                    p0 = "NexMatchRandomMatchmakeJob::CleanupForRetryJoinMesh";
                                } else {
                                    v0 = 0;
                                    v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ab60));
                                    p0 = "NexMatchRandomMatchmakeJob::CleanupForRetryJoinMesh";
                                }
                            } else {
                                Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
                                p1->field_15d = false;
                                p1->field_b8->Unk_1735840();
                                v0 = 5;
                                v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680));
                                p0 = "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession";
                            }
                        }
                    }
                }
                self->field_30 = v1;
                self->field_38 = 0;
                self->field_40 = p0;
                return v0;
            }
            v7 = false;
            if (v7) {
                if (Unk_27fb310->vf11()) {
                    u8 v10 = Unk_27fa8b8.field_132;
                    Unk_27fa8b8.field_132 = (0xff & ~v10) == 0 ? 1 : v10 + 1;
                    v0 = 0;
                    v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ab60));
                    p0 = "NexMatchRandomMatchmakeJob::CleanupForRetryJoinMesh";
                } else {
                    v0 = 0;
                    v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ab60));
                    p0 = "NexMatchRandomMatchmakeJob::CleanupForRetryJoinMesh";
                }
            } else {
                Unk_27fc0a8_Data_0* p2 = Unk_27fc0a8;
                p2->field_15d = false;
                p2->field_b8->Unk_1735840();
                v0 = 5;
                v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680));
                p0 = "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession";
            }
        }
        self->field_30 = v1;
        self->field_38 = 0;
        self->field_40 = p0;
        return v0;
    }
    v7 = false;
    if (v7) {
        if (Unk_27fb310->vf11()) {
            u8 v11 = Unk_27fa8b8.field_132;
            Unk_27fa8b8.field_132 = (0xff & ~v11) == 0 ? 1 : v11 + 1;
            v0 = 0;
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ab60));
            p0 = "NexMatchRandomMatchmakeJob::CleanupForRetryJoinMesh";
        } else {
            v0 = 0;
            v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ab60));
            p0 = "NexMatchRandomMatchmakeJob::CleanupForRetryJoinMesh";
        }
    } else {
        Unk_27fc0a8_Data_0* p3 = Unk_27fc0a8;
        p3->field_15d = false;
        p3->field_b8->Unk_1735840();
        v0 = 5;
        v1 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1709680));
        p0 = "NexMatchRandomMatchmakeJob::LeaveMatchmakeSession";
    }
    self->field_30 = v1;
    self->field_38 = 0;
    self->field_40 = p0;
    return v0;
}

// 0x710170ba40
u32 Unk_170ba40() {
    u8 r0 = Unk_16a7ea0_get(static_cast<const Unk_16a7ea0*>(Unk_27fb2d8));
    u32 v0 = r0;
    if (v0 <= 0x1f && v0 == Unk_16a7a50_get(static_cast<const Unk_16a7a50*>(Unk_27fb2d8))) {
        u32 v1;
        if (static_cast<bool>(r0)) {
            if (Unk_16a5480(Unk_27fb2d8, 0)) {
                return 0;
            }
            v1 = r0;
        } else {
            v1 = 0;
        }
        u32 v2;
        if (v1 != 1) {
            if (Unk_16a5480(Unk_27fb2d8, 1)) {
                return 1;
            }
            v2 = r0;
        }
        u32 v3;
        if (v2 != 2) {
            if (Unk_16a5480(Unk_27fb2d8, 2)) {
                return 2;
            }
            v3 = r0;
        }
        u32 v4;
        if (v3 != 3) {
            if (Unk_16a5480(Unk_27fb2d8, 3)) {
                return 3;
            }
            v4 = r0;
        }
        u32 v5;
        if (v4 != 4) {
            if (Unk_16a5480(Unk_27fb2d8, 4)) {
                return 4;
            }
            v5 = r0;
        }
        u32 v6;
        if (v5 != 5) {
            if (Unk_16a5480(Unk_27fb2d8, 5)) {
                return 5;
            }
            v6 = r0;
        }
        u32 v7;
        if (v6 != 6) {
            if (Unk_16a5480(Unk_27fb2d8, 6)) {
                return 6;
            }
            v7 = r0;
        }
        u32 v8;
        if (v7 != 7) {
            if (Unk_16a5480(Unk_27fb2d8, 7)) {
                return 7;
            }
            v8 = r0;
        }
        u32 v9;
        if (v8 != 8) {
            if (Unk_16a5480(Unk_27fb2d8, 8)) {
                return 8;
            }
            v9 = r0;
        }
        u32 v10;
        if (v9 != 9) {
            if (Unk_16a5480(Unk_27fb2d8, 9)) {
                return 9;
            }
            v10 = r0;
        }
        u32 v11;
        if (v10 != 0xa) {
            if (Unk_16a5480(Unk_27fb2d8, 0xa)) {
                return 0xa;
            }
            v11 = r0;
        }
        u32 v12;
        if (v11 != 0xb) {
            if (Unk_16a5480(Unk_27fb2d8, 0xb)) {
                return 0xb;
            }
            v12 = r0;
        }
        u32 v13;
        if (v12 != 0xc) {
            if (Unk_16a5480(Unk_27fb2d8, 0xc)) {
                return 0xc;
            }
            v13 = r0;
        }
        u32 v14;
        if (v13 != 0xd) {
            if (Unk_16a5480(Unk_27fb2d8, 0xd)) {
                return 0xd;
            }
            v14 = r0;
        }
        u32 v15;
        if (v14 != 0xe) {
            if (Unk_16a5480(Unk_27fb2d8, 0xe)) {
                return 0xe;
            }
            v15 = r0;
        }
        u32 v16;
        if (v15 != 0xf) {
            if (Unk_16a5480(Unk_27fb2d8, 0xf)) {
                return 0xf;
            }
            v16 = r0;
        }
        u32 v17;
        if (v16 != 0x10) {
            if (Unk_16a5480(Unk_27fb2d8, 0x10)) {
                return 0x10;
            }
            v17 = r0;
        }
        u32 v18;
        if (v17 != 0x11) {
            if (Unk_16a5480(Unk_27fb2d8, 0x11)) {
                return 0x11;
            }
            v18 = r0;
        }
        u32 v19;
        if (v18 != 0x12) {
            if (Unk_16a5480(Unk_27fb2d8, 0x12)) {
                return 0x12;
            }
            v19 = r0;
        }
        u32 v20;
        if (v19 != 0x13) {
            if (Unk_16a5480(Unk_27fb2d8, 0x13)) {
                return 0x13;
            }
            v20 = r0;
        }
        u32 v21;
        if (v20 != 0x14) {
            if (Unk_16a5480(Unk_27fb2d8, 0x14)) {
                return 0x14;
            }
            v21 = r0;
        }
        u32 v22;
        if (v21 != 0x15) {
            if (Unk_16a5480(Unk_27fb2d8, 0x15)) {
                return 0x15;
            }
            v22 = r0;
        }
        u32 v23;
        if (v22 != 0x16) {
            if (Unk_16a5480(Unk_27fb2d8, 0x16)) {
                return 0x16;
            }
            v23 = r0;
        }
        u32 v24;
        if (v23 != 0x17) {
            if (Unk_16a5480(Unk_27fb2d8, 0x17)) {
                return 0x17;
            }
            v24 = r0;
        }
        u32 v25;
        if (v24 != 0x18) {
            if (Unk_16a5480(Unk_27fb2d8, 0x18)) {
                return 0x18;
            }
            v25 = r0;
        }
        u32 v26;
        if (v25 != 0x19) {
            if (Unk_16a5480(Unk_27fb2d8, 0x19)) {
                return 0x19;
            }
            v26 = r0;
        }
        u32 v27;
        if (v26 != 0x1a) {
            if (Unk_16a5480(Unk_27fb2d8, 0x1a)) {
                return 0x1a;
            }
            v27 = r0;
        }
        u32 v28;
        if (v27 != 0x1b) {
            if (Unk_16a5480(Unk_27fb2d8, 0x1b)) {
                return 0x1b;
            }
            v28 = r0;
        }
        u32 v29;
        if (v28 != 0x1c) {
            if (Unk_16a5480(Unk_27fb2d8, 0x1c)) {
                return 0x1c;
            }
            v29 = r0;
        }
        u32 v30;
        if (v29 != 0x1d) {
            if (Unk_16a5480(Unk_27fb2d8, 0x1d)) {
                return 0x1d;
            }
            v30 = r0;
        }
        u32 v31;
        if (v30 != 0x1e) {
            if (Unk_16a5480(Unk_27fb2d8, 0x1e)) {
                return 0x1e;
            }
            v31 = r0;
        }
        if (v31 != 0x1f && Unk_16a5480(Unk_27fb2d8, 0x1f)) {
            return 0x1f;
        }
    }
    return 0xfd;
}

// 0x7101714740
nn::pia::Unk_165e060 Unk_1714740(void* a0, void* a1) {
    Unk_1714740_Self* self = static_cast<Unk_1714740_Self*>(a0);
    if (Unk_165be70_get(static_cast<const Unk_165be70*>(a1)) != 0) {
        if (Unk_165c080(static_cast<const Unk_165c080_arg0*>(a1)) != 0) {
            if (!(Unk_165c080(static_cast<const Unk_165c080_arg0*>(a1)) > 0x20)) {
                if ((self->field_d30 & 0xfc0) != 0) {
                    return nn::pia::Unk_165e060Value<0x10c08>();
                }
                nn::pia::Unk_165e060 l0 = reinterpret_cast<Unk_23a2c98*>(self->field_c90)->Unk_23a2c98::vf2(static_cast<const Unk_23a2c98*>(a1));
                if (l0.m_Value == 0) {
                    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd30) |= 0x800000;
                    return nn::pia::Unk_165e060Value<0>();
                }
                return l0;
            }
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
