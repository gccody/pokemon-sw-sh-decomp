// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11d2670;
struct Unk_11d2680;
struct Unk_11e1200_Bound;
struct Unk_11e1230;
struct Unk_11e1250;
struct Unk_ea3d20;
struct Unk_ea5dd0;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_2421120 {
    u32 _0[0x1f];
    f32 field_7c;
    u8 _80[0x50];
    f32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_2421120, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_2421120, field_d0, 0xd0);
struct Unk_11d58d0_Self {
    u64 _0[0x11];
    u8 field_88[0x1c];
    f32 field_a4;
    u8 _a8[0x48];
    u8 field_f0[0x1c];
    f32 field_10c;
    u8 _110[0x48];
    u8 field_158[0x1c];
    f32 field_174;
    u8 _178[0x48];
    u8 field_1c0[0x1c];
    f32 field_1dc;
    u8 _1e0[0x50];
    void* field_230;
    u8 _238[0x88];
    f32 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_11d58d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11d58d0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_11d58d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_11d58d0_Self, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_11d58d0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_11d58d0_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_11d58d0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_11d58d0_Self, field_1dc, 0x1dc);
PKMN_OFFSET_ASSERT(Unk_11d58d0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_11d58d0_Self, field_2c0, 0x2c0);
struct Unk_11d58d0_Self_88 {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_11d58d0_Self_88, field_60, 0x60);
struct Unk_11d58d0_S0 {
    u32 _0[0x1];
};
struct Unk_2420fb0 {
    u64 _0[0x45];
    s32 field_228;
};
PKMN_OFFSET_ASSERT(Unk_2420fb0, field_228, 0x228);
struct Unk_11d8010_Self {
    u32 _0[0x1f];
    f32 field_7c;
    f32 field_80;
    f32 field_84;
    f32 field_88;
    f32 field_8c;
    void* field_90;
    f32 field_98;
    u8 _9c[0x4];
    void* field_a0;
    f32 field_a8;
    u8 _ac[0x4];
    void* field_b0;
    f32 field_b8;
    u8 _bc[0x4];
    void* field_c0;
    f32 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_11d8010_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11d8010_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11d8010_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_11d8010_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11d8010_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_11d8010_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11d8010_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11d8010_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11d8010_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11d8010_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11d8010_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_11d8010_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11d8010_Self, field_c8, 0xc8);
struct Unk_11d8010_S0 {
    u64 _0[0x1];
};
struct Unk_11ddb80_Self_68;
struct Unk_11ddb80_Self {
    u64 _0[0xd];
    Unk_11ddb80_Self_68* field_68;
    u8 _70[0x10];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x8];
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x48];
    u32 field_100;
    u8 _104[0x35c];
    void* field_460;
    void* field_468;
    u8 _470[0x90];
    bool field_500;
    u8 _501[0x1f];
    u64 field_520;
    u8 _528[0x18];
    u8 field_540[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11ddb80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11ddb80_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11ddb80_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11ddb80_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11ddb80_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11ddb80_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11ddb80_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11ddb80_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11ddb80_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11ddb80_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_11ddb80_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_11ddb80_Self, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_11ddb80_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_11ddb80_Self, field_540, 0x540);
struct Unk_2420468;
struct Unk_24202e0;
struct Unk_11ddb80_Self_68_60 {
    virtual void* vf0();
};
struct Unk_24214e0;
struct Unk_11ddb80_Self_68 {
    u64 _0[0xc];
    Unk_11ddb80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11ddb80_Self_68, field_60, 0x60);
struct Unk_11ddb80_S0 {
    u64 _0[0x1];
};
struct Unk_11ddb80_S1 {
    u64 _0[0x1];
};
struct Unk_11ddb80_S2 {
    u64 _0[0x1];
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
bool Unk_11d2670_getField81(const Unk_11d2670*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_11d5a50(void*, bool);
bool Unk_11d2680_getField82(const Unk_11d2680*);
bool Unk_1128440(u64, void*);
f32 Unk_11d73b0();
extern const f32 Unk_1b131c0[] __attribute__((visibility("hidden")));
void Unk_112e3e0(void*, bool);
void Unk_11e1200_call(Unk_11e1200_Bound*, u64);
void Unk_11e1220_update();
void Unk_11e1230_set(const Unk_11e1230*, Unk_11e1230*);
void Unk_11e1250_set(const Unk_11e1250*, Unk_11e1250*);
void* Unk_ea3d20_getField160Ptr(Unk_ea3d20*);
void Unk_ea5dd0_call(const Unk_ea5dd0*, u64);
void Unk_11daf60(void*);
extern void* Unk_24ba608;

// 0x71011d58d0
void Unk_11d58d0(void* a0) {
    Unk_11d58d0_Self* self = static_cast<Unk_11d58d0_Self*>(a0);
    u8 l1;
    bool v4;
    if (Unk_11d2670_getField81(reinterpret_cast<const Unk_11d2670*>(self))) {
        void* p0 = self->field_230;
        Unk_11d58d0_S0 l0;
        Unk_2421120* r0 = Unk_59bee0<Unk_2421120>(
            static_cast<Unk_27771c8*>(p0), *reinterpret_cast<Unk_59bee0_Tag<Unk_2421120>*>(&l0));
        if (r0 != nullptr) {
            f32 v0 = r0->field_7c;
            f32 v2;
            if (!(v0 <= 0.0f)) {
                f32 v1 = r0->field_d0;
                v2 = v1 / v0;
            } else {
                v2 = 0.0f;
            }
            f32 v3 = self->field_2c0;
            if (v2 > v3 + 0.4f) {
                v4 = false;
                Unk_11d5a50(self, v4);
            }
        }
        return;
    }
    if (Unk_11d2680_getField82(reinterpret_cast<const Unk_11d2680*>(self))) {
        l1 = 0;
        if (!Unk_1128440(1, &l1)) {
            f32 v5 = self->field_a4;
            Unk_11d58d0_Self_88* p1;
            if (v5 < -2.5f) {
                p1 = reinterpret_cast<Unk_11d58d0_Self_88*>(self->field_88);
            } else {
                f32 v6 = self->field_10c;
                if (v6 < -2.5f) {
                    p1 = reinterpret_cast<Unk_11d58d0_Self_88*>(self->field_f0);
                } else {
                    f32 v7 = self->field_174;
                    if (v7 < -2.5f) {
                        p1 = reinterpret_cast<Unk_11d58d0_Self_88*>(self->field_158);
                    } else {
                        f32 v8 = self->field_1dc;
                        if (!(v8 < -2.5f)) {
                            return;
                        }
                        p1 = reinterpret_cast<Unk_11d58d0_Self_88*>(self->field_1c0);
                    }
                }
            }
            u32 v9 = p1->field_60;
            l1 = v9 == 2;
        }
        u8 v10 = l1;
        v4 = v10 != 0;
        Unk_11d5a50(self, v4);
    }
}

// 0x71011d8010
f32 Unk_11d8010(void* a0) {
    Unk_11d8010_Self* self = static_cast<Unk_11d8010_Self*>(a0);
    Unk_11d8010_S0 l0;
    f32 v5;
    if (self->field_90 != nullptr) {
        f32 v0 = self->field_98;
        f32 r0 = Unk_11d73b0();
        f32 v1 = self->field_7c;
        f32 v2 = v0 + r0;
        f32 v3;
        if (v2 < v1 * self->field_80) {
            v3 = 0.3f;
        } else {
            if (v2 < v1 * self->field_84) {
                v3 = 0.5f;
            } else {
                if (!(v2 < v1 * self->field_88)) {
                    f32 v4 = v2 < v1 * self->field_8c ? 1.0f : 0.3f;
                    v3 = v4;
                } else {
                    v3 = 0.75f;
                }
            }
        }
        v5 = v3 * Unk_1b131c0[Unk_59bee0<Unk_2420fb0>(
                                  static_cast<Unk_27771c8*>(self->field_90),
                                  *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l0))
                                  ->field_228] +
             0.0f;
    } else {
        v5 = 0.0f;
    }
    f32 v10;
    if (self->field_a0 != nullptr) {
        f32 v6 = self->field_a8;
        f32 r1 = Unk_11d73b0();
        f32 v7 = self->field_7c;
        f32 v8 = v6 + r1;
        f32 v9;
        if (v8 < v7 * self->field_80) {
            v9 = 0.3f;
        } else {
            if (v8 < v7 * self->field_84) {
                v9 = 0.5f;
            } else {
                if (v8 < v7 * self->field_88) {
                    v9 = 0.75f;
                } else {
                    v9 = v8 < v7 * self->field_8c ? 1.0f : 0.3f;
                }
            }
        }
        v10 = v5 + v9 * Unk_1b131c0[Unk_59bee0<Unk_2420fb0>(
                                        static_cast<Unk_27771c8*>(self->field_a0),
                                        *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l0))
                                        ->field_228];
    } else {
        v10 = v5;
    }
    f32 v15;
    if (self->field_b0 != nullptr) {
        f32 v11 = self->field_b8;
        f32 r2 = Unk_11d73b0();
        f32 v12 = self->field_7c;
        f32 v13 = v11 + r2;
        f32 v14;
        if (v13 < v12 * self->field_80) {
            v14 = 0.3f;
        } else {
            if (v13 < v12 * self->field_84) {
                v14 = 0.5f;
            } else {
                if (v13 < v12 * self->field_88) {
                    v14 = 0.75f;
                } else {
                    v14 = v13 < v12 * self->field_8c ? 1.0f : 0.3f;
                }
            }
        }
        v15 = v10 + v14 * Unk_1b131c0[Unk_59bee0<Unk_2420fb0>(
                                          static_cast<Unk_27771c8*>(self->field_b0),
                                          *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l0))
                                          ->field_228];
    } else {
        v15 = v10;
    }
    f32 v20;
    if (self->field_c0 != nullptr) {
        f32 v16 = self->field_c8;
        f32 r3 = Unk_11d73b0();
        f32 v17 = self->field_7c;
        f32 v18 = v16 + r3;
        f32 v19;
        if (v18 < v17 * self->field_80) {
            v19 = 0.3f;
        } else {
            if (v18 < v17 * self->field_84) {
                v19 = 0.5f;
            } else {
                if (v18 < v17 * self->field_88) {
                    v19 = 0.75f;
                } else {
                    v19 = v18 < v17 * self->field_8c ? 1.0f : 0.3f;
                }
            }
        }
        v20 = v15 + v19 * Unk_1b131c0[Unk_59bee0<Unk_2420fb0>(
                                          static_cast<Unk_27771c8*>(self->field_c0),
                                          *reinterpret_cast<Unk_59bee0_Tag<Unk_2420fb0>*>(&l0))
                                          ->field_228];
    } else {
        v20 = v15;
    }
    f32 v21 = v20 * 0.25f;
    f32 v22 = (1.0f < v21 ? 1.0f : v21) * 1e+02f;
    return v21 < 0.0f ? 0.0f : v22;
}

// 0x71011ddb80
void Unk_11ddb80(void* a0) {
    Unk_11ddb80_Self* self = static_cast<Unk_11ddb80_Self*>(a0);
    Unk_112e3e0(self, true);
    u64 v0 = self->field_88;
    self->field_100 = 0;
    Unk_11ddb80_Self** p0;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_11ddb80_Self**>(self->field_a0));
        p0 = reinterpret_cast<Unk_11ddb80_Self**>(self->field_a0);
    } else {
        p0 = reinterpret_cast<Unk_11ddb80_Self**>(self->field_a0);
    }
    *p0 = self;
    self->field_a8 = 0xf0;
    self->field_b0 = 1;
    self->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e1200_call));
    self->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e1220_update));
    self->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e1230_set));
    self->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e1250_set));
    self->field_500 = false;
    void* r0 = Unk_ea3d20_getField160Ptr(static_cast<Unk_ea3d20*>(Unk_24ba608));
    Unk_ea5dd0_call(static_cast<const Unk_ea5dd0*>(r0), 1);
    Unk_ea5dd0_call(static_cast<const Unk_ea5dd0*>(r0), 2);
    Unk_11ddb80_S1 l1;
    Unk_11ddb80_S2 l2;
    Unk_11ddb80_S0 l0;
    Unk_112e3e0(Unk_59bee0<Unk_2420468>(static_cast<Unk_27771c8*>(self->field_460),
                                        *reinterpret_cast<Unk_59bee0_Tag<Unk_2420468>*>(&l0)),
                true);
    Unk_112e3e0(Unk_59bee0<Unk_24202e0>(static_cast<Unk_27771c8*>(self->field_468),
                                        *reinterpret_cast<Unk_59bee0_Tag<Unk_24202e0>*>(&l1)),
                true);
    Unk_11ddb80_Self_68* p1 = self->field_68;
    void* p3;
    if (p1 != nullptr) {
        Unk_11ddb80_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r1 = p2->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_27771c8::Unk_GetType())) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<u8*>(p2) - 0x50;
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    Unk_11daf60(Unk_59bee0<Unk_24214e0>(static_cast<Unk_27771c8*>(p3),
                                        *reinterpret_cast<Unk_59bee0_Tag<Unk_24214e0>*>(&l2)));
    u64 v1 = self->field_520;
    if (v1 == 0) {
        return;
    }
    u64 l3;
    l3 = 0x3d911cf069964b05;
    reinterpret_cast<void (*)(void*, void*)>(v1)(self->field_540, &l3);
}
