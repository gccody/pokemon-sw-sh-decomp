// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_153bdb0;
struct Unk_153c320;
struct Unk_153c3f0;
struct Unk_23f4660;
struct Unk_5cfaf0_Name;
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
struct Unk_1541250_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14aad40_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Type* vf2();
};
struct Unk_1541250_Self_2b0;
struct Unk_1541250_Self {
    u64 _0[0x56];
    Unk_1541250_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1541250_Self, field_2b0, 0x2b0);
struct Unk_1541250_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1541250_Self_2b0, field_48, 0x48);
struct Unk_27789a0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};
struct Unk_1542160_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1542160_Self_68;
struct Unk_1542160_Self {
    u64 _0[0xd];
    Unk_1542160_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1542160_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1542160_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1542160_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1542160_Self, field_88, 0x88);
struct Unk_1542160_Self_68 {
    u64 _0[0xc];
    Unk_1542160_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1542160_Self_68, field_60, 0x60);
struct Unk_153bdb0_Result {
    u64 _0[0x2];
    u8 field_10;
    u8 _11[0xb];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_153bdb0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_153bdb0_Result, field_1c, 0x1c);
struct Unk_2449478 {
    static void* Unk_GetType();
};
struct Unk_1547e00_Self_70;
struct Unk_1547e00_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_1547e00_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_1547e00_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1547e00_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1547e00_Self_60;
struct Unk_1547e00_Self_68;
struct Unk_2449870;
struct Unk_2449670;
struct Unk_1547e00_Self {
    u64 _0[0xc];
    Unk_1547e00_Self_60* field_60;
    Unk_1547e00_Self_68* field_68;
    Unk_1547e00_Self_70* field_70;
    Unk_2449870* field_78;
    Unk_2449670* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1547e00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1547e00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1547e00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1547e00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1547e00_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_1547e00_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1547e00_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_2449870;
struct Unk_1547e00_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2449670;
struct Unk_1547e00_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1547e00_Self_60 {
    u64 _0[0xc];
    Unk_1547e00_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1547e00_Self_60, field_60, 0x60);
struct Unk_1547e00_Self_68 {
    u64 _0[0xc];
    Unk_1547e00_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1547e00_Self_68, field_60, 0x60);
struct Unk_1547e00_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1547e00_Self_70, field_48, 0x48);
struct Unk_1547e00_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1547e00_Local50_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
Unk_153bdb0_Result* Unk_153bdb0_getField60(const Unk_153bdb0*);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_1542b90(void*, u32);
void Unk_1542ab0_call(void*);
void Unk_1540640(void*);
void* Unk_153c3f0_call(const Unk_153c3f0*);
void Unk_1543800(void*, void*, u32);
u32 Unk_153c400(void*);
void Unk_1543df0(void*);
void Unk_1543ea0(void*);
void Unk_c43ed0(u64, u32, u32, u32);
extern u64 Unk_24ba638;
void Unk_1542ae0_call(void*);
void Unk_c445f0(u64, u32, bool);
void Unk_153c320_call(const Unk_153c320*, bool);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern u8 Unk_1b0a1cf __attribute__((visibility("hidden")));

// 0x7101541250
Unk_14aad40_Result* Unk_1541250(void* a0) {
    Unk_1541250_Self* self = static_cast<Unk_1541250_Self*>(a0);
    Unk_1541250_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1541250_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    u64 l0;
    l0 = 0xe57c3363fff1b087;
    Unk_14aad40_Result* r0 = Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(p0), *&l0);
    Unk_239a418_Type* p1 = Unk_27789a0::Unk_GetType();
    Unk_14aad40_Result* p3;
    if (r0 != nullptr) {
        Unk_239a418_Type* r1 = r0->vf2();
        Unk_239a418_Type* p2 = r1;
        for (;;) {
            if (p2 == nullptr) {
                p3 = nullptr;
                break;
            }
            if (p2 == p1) {
                p3 = r0;
                break;
            }
            Unk_239a418_Type* p4 = p2->field_0;
            p2 = p4;
        }
    } else {
        p3 = r0;
    }
    if (p0 == nullptr) {
        return p3;
    }
    reinterpret_cast<Unk_1541250_Self_2b0_48*>(&p0->field_48)->vf3();
    return p3;
}

// 0x7101542160
void Unk_1542160(void* a0) {
    Unk_1542160_Self* self = static_cast<Unk_1542160_Self*>(a0);
    Unk_1542160_Self_68* p0 = self->field_68;
    Unk_1542160_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_1542160_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_2449478::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_1542160_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    Unk_153bdb0_Result* r2 = Unk_153bdb0_getField60(reinterpret_cast<const Unk_153bdb0*>(p2));
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_78), true, true);
    Unk_1542b90(self->field_78, 2);
    Unk_1542ab0_call(self->field_78);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_80), true, true);
    Unk_1540640(self->field_80);
    void* p3 = self->field_88;
    void* r3 = Unk_153c3f0_call(reinterpret_cast<const Unk_153c3f0*>(p2));
    Unk_1543800(p3, r3, static_cast<u64>(Unk_153c400(p2)));
    Unk_1543df0(self->field_88);
    Unk_1543ea0(self->field_88);
    if (r2->field_10 == 0) {
        return;
    }
    Unk_c43ed0(Unk_24ba638, 0, 0, 2);
}

// 0x7101547e00
void Unk_1547e00(void* a0) {
    Unk_1547e00_Self* self = static_cast<Unk_1547e00_Self*>(a0);
    Unk_d0c0_String l0(reinterpret_cast<const char*>(&Unk_1b0a1cf));
    Unk_1547e00_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1547e00_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1547e00_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_1547e00_Self_70*>(0x2c78bb6846049e4b);
    l0.field_8 = reinterpret_cast<u64>("ViewBg");
    l0.field_10 = 6;
    l0.field_18 = nullptr;
    Unk_2449870* r1 = p5->Unk_a7bb80<Unk_2449870>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1547e00_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1547e00_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 != nullptr) {
        Unk_1547e00_Self_60_60* p7 = self->field_60->field_60;
        Unk_239a418_Type* r2 = p7->vf0();
        Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
        Unk_239a418_Type* p9 = r2;
        for (;;) {
            if (p9 == p8) {
                break;
            }
            Unk_239a418_Type* p10 = p9->field_0;
            p9 = p10;
        }
        Unk_a7bb80_Views* p11 = p7->field_4f8;
        l0.field_0 = reinterpret_cast<Unk_1547e00_Self_70*>(0x57103f63ee428e5e);
        l0.field_8 = reinterpret_cast<u64>("ViewDetails");
        l0.field_10 = 0xb;
        l0.field_18 = nullptr;
        Unk_2449670* r3 = p11->Unk_a7bb80<Unk_2449670>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_1547e00_Local50_18* p12 = l0.field_18;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_1547e00_Local50_18_48*>(&p12->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        self->field_80 = r3;
        if (r3 != nullptr) {
            Unk_1542ae0_call(self->field_78);
            Unk_1547e00_Self_68* p13 = self->field_68;
            Unk_1547e00_Self_68_60* p15;
            if (p13 != nullptr) {
                Unk_1547e00_Self_68_60* p14 = p13->field_60;
                if (p14 != nullptr) {
                    void* r4 = p14->vf0();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r4),
                                    static_cast<Unk_239a418_Type*>(Unk_2449478::Unk_GetType()))) {
                        p15 = nullptr;
                    } else {
                        p15 = reinterpret_cast<Unk_1547e00_Self_68_60*>(reinterpret_cast<u8*>(p14) -
                                                                        0x50);
                    }
                } else {
                    p15 = p14;
                }
            } else {
                p15 = nullptr;
            }
            Unk_153bdb0_Result* r5 =
                Unk_153bdb0_getField60(reinterpret_cast<const Unk_153bdb0*>(p15));
            if (r5->field_10 != 0 && r5->field_1c == 0) {
                Unk_c445f0(Unk_24ba638, 0, 0);
            }
            Unk_153c320_call(reinterpret_cast<const Unk_153c320*>(p15), false);
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
