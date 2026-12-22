// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13193c0;
struct Unk_13193e0;
struct Unk_131dbe0;
struct Unk_131dbf0;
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
struct Unk_13209a0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_13209a0_Self_68;
struct Unk_13209a0_Self {
    u64 _0[0xd];
    Unk_13209a0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_13209a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13209a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13209a0_Self, field_80, 0x80);
struct Unk_13209a0_Self_68 {
    u64 _0[0xc];
    Unk_13209a0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_13209a0_Self_68, field_60, 0x60);
struct Unk_242f8c8 {
    static void* Unk_GetType();
};
struct Unk_1320c10_Self_70;
struct Unk_1320c10_Local40_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_1320c10_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_1320c10_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_1320c10_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1320c10_Self_60;
struct Unk_242fb30;
struct Unk_1320c10_Self {
    u64 _0[0xc];
    Unk_1320c10_Self_60* field_60;
    u8 _68[0x8];
    Unk_1320c10_Self_70* field_70;
    Unk_242fb30* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1320c10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1320c10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1320c10_Self, field_78, 0x78);
struct Unk_a7bb80_Views;
struct Unk_1320c10_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1320c10_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_242fb30;
struct Unk_1320c10_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1320c10_Self_60 {
    u64 _0[0xc];
    Unk_1320c10_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1320c10_Self_60, field_60, 0x60);
struct Unk_1320c10_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1320c10_Self_70, field_48, 0x48);
struct Unk_1320c10_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1320c10_Local40_18, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_1320d80_Self_68_60 {
    virtual void* vf0();
};
struct Unk_13193c0_Result_78;
struct Unk_13193c0_Result {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0xc];
    u32 field_70;
    u8 _74[0x4];
    Unk_13193c0_Result_78* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_13193c0_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13193c0_Result, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13193c0_Result, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13193c0_Result, field_80, 0x80);
struct Unk_13193c0_Result_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1320d80_Self_68;
struct Unk_1320d80_Self {
    u64 _0[0xd];
    Unk_1320d80_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1320d80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1320d80_Self, field_78, 0x78);
struct Unk_1320d80_Self_68 {
    u64 _0[0xc];
    Unk_1320d80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1320d80_Self_68, field_60, 0x60);
struct Unk_13193c0_Result_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13193c0_Result_78, field_48, 0x48);
struct Unk_1323500_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1323500_Self_8, field_54, 0x54);
struct Unk_1323500_Self_0 {
    u32 _0[0x23];
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_1323500_Self_0, field_8c, 0x8c);
struct Unk_1323500_Self {
    Unk_1323500_Self_0* field_0;
    Unk_1323500_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1323500_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1323500_Self, field_8, 0x8);
struct Unk_1323500_S0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1323500_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1323500_S0, field_8, 0x8);
struct Unk_1323610_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1323610_Self_8, field_54, 0x54);
struct Unk_1323610_Self_0 {
    u32 _0[0x23];
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_1323610_Self_0, field_8c, 0x8c);
struct Unk_1323610_Self {
    Unk_1323610_Self_0* field_0;
    Unk_1323610_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1323610_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1323610_Self, field_8, 0x8);
struct Unk_1323900_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1323900_Self_8, field_54, 0x54);
struct Unk_1323900_Self_0 {
    u64 _0[0x12];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1323900_Self_0, field_90, 0x90);
struct Unk_1323900_Self {
    Unk_1323900_Self_0* field_0;
    Unk_1323900_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1323900_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1323900_Self, field_8, 0x8);
bool Unk_131dbc0_call(void*);
bool Unk_eb7790(void*);
void Unk_13193e0_setField6c(Unk_13193e0*, u32);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_131dbe0_clearField5cc(Unk_131dbe0*);
void Unk_131da40(void*);
u32 Unk_131dbf0_getField5cc(const Unk_131dbf0*);
Unk_13193c0_Result* Unk_13193c0_getField60(const Unk_13193c0*);
void Unk_131efa0(void*, u32);
void Unk_131daa0(void*);
void Unk_1322aa0(void*, void*);

// 0x71013209a0
bool Unk_13209a0(void* a0) {
    Unk_13209a0_Self* self = static_cast<Unk_13209a0_Self*>(a0);
    if (!Unk_131dbc0_call(self->field_78)) {
        return false;
    }
    if (!Unk_eb7790(self->field_80)) {
        return false;
    }
    Unk_13209a0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_13209a0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_242f8c8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<u8*>(p1) - 0x50;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_13193e0_setField6c(static_cast<Unk_13193e0*>(p2), 2);
    return true;
}

// 0x7101320c10
void Unk_1320c10(void* a0) {
    Unk_1320c10_Self* self = static_cast<Unk_1320c10_Self*>(a0);
    Unk_d0c0_String l0("execute");
    Unk_1320c10_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1320c10_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_1320c10_Self_60_60* p1 = self->field_60->field_60;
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
    l0.field_0 = reinterpret_cast<Unk_1320c10_Self_70*>(0x1e5b5b2eb6bc8833);
    l0.field_8 = reinterpret_cast<u64>("ViewTop");
    l0.field_10 = 7;
    l0.field_18 = nullptr;
    Unk_242fb30* r1 = p5->Unk_a7bb80<Unk_242fb30>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_1320c10_Local40_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1320c10_Local40_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    if (r1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_131dbe0_clearField5cc(reinterpret_cast<Unk_131dbe0*>(r1));
    Unk_131da40(self->field_78);
}

// 0x7101320d80
bool Unk_1320d80(void* a0) {
    Unk_1320d80_Self* self = static_cast<Unk_1320d80_Self*>(a0);
    u32 r0 = Unk_131dbf0_getField5cc(static_cast<const Unk_131dbf0*>(self->field_78));
    void* p6;
    Unk_1320d80_Self_68_60* p7;
    if (r0 != 3) {
        if (r0 != 2) {
            if (r0 != 1) {
                return false;
            }
            Unk_1320d80_Self_68* p0 = self->field_68;
            Unk_1320d80_Self_68_60* p2;
            if (p0 != nullptr) {
                Unk_1320d80_Self_68_60* p1 = p0->field_60;
                if (p1 != nullptr) {
                    void* r1 = p1->vf0();
                    void* r2 = Unk_242f8c8::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                    static_cast<Unk_239a418_Type*>(r2))) {
                        p2 = nullptr;
                    } else {
                        p2 = reinterpret_cast<Unk_1320d80_Self_68_60*>(reinterpret_cast<u8*>(p1) -
                                                                       0x50);
                    }
                } else {
                    p2 = p1;
                }
            } else {
                p2 = nullptr;
            }
            Unk_13193c0_Result* r3 =
                Unk_13193c0_getField60(reinterpret_cast<const Unk_13193c0*>(p2));
            u32 v0;
            if (r3->field_60 == 4) {
                Unk_13193c0_Result_78* p3 = r3->field_78;
                r3->field_80 = 0;
                r3->field_70 = 0;
                r3->field_78 = nullptr;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_13193c0_Result_78_48*>(&p3->field_48)->vf3();
                    v0 = 3;
                } else {
                    v0 = 3;
                }
            } else {
                Unk_131efa0(self->field_78, 0);
                v0 = 5;
            }
            Unk_13193e0_setField6c(reinterpret_cast<Unk_13193e0*>(p2), v0);
            Unk_131daa0(self->field_78);
            return true;
        }
        Unk_131efa0(self->field_78, 1);
        Unk_131daa0(self->field_78);
        Unk_1320d80_Self_68* p4 = self->field_68;
        if (p4 != nullptr) {
            Unk_1320d80_Self_68_60* p5 = p4->field_60;
            if (p5 != nullptr) {
                void* r4 = p5->vf0();
                void* r5 = Unk_242f8c8::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r4),
                                static_cast<Unk_239a418_Type*>(r5))) {
                    p6 = nullptr;
                } else {
                    p7 = p5;
                    p6 = reinterpret_cast<u8*>(p7) - 0x50;
                }
            } else {
                p6 = nullptr;
            }
        } else {
            p6 = nullptr;
        }
        Unk_13193e0_setField6c(static_cast<Unk_13193e0*>(p6), 5);
        return true;
    }
    Unk_131efa0(self->field_78, 2);
    Unk_131daa0(self->field_78);
    Unk_1320d80_Self_68* p8 = self->field_68;
    if (p8 != nullptr) {
        Unk_1320d80_Self_68_60* p9 = p8->field_60;
        if (p9 != nullptr) {
            void* r6 = p9->vf0();
            void* r7 = Unk_242f8c8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r6),
                            static_cast<Unk_239a418_Type*>(r7))) {
                p6 = nullptr;
            } else {
                p7 = p9;
                p6 = reinterpret_cast<u8*>(p7) - 0x50;
            }
        } else {
            p6 = nullptr;
        }
    } else {
        p6 = nullptr;
    }
    Unk_13193e0_setField6c(static_cast<Unk_13193e0*>(p6), 5);
    return true;
}

// 0x7101323500
void Unk_1323500(void* a0, void* a1) {
    Unk_1323500_Self* self = static_cast<Unk_1323500_Self*>(a0);
    Unk_1323500_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_1323500_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_8c = 2;
    Unk_1322aa0(p1, a1);
    Unk_1323500_S0* p2 = reinterpret_cast<Unk_1323500_S0*>(
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x41b88));
    if (p2 != nullptr && p2->field_8 != p2->field_0) {
        p1->field_8c = 1;
    }
    reinterpret_cast<u8*>(p1)[0x41bb8] = 0;
}

// 0x7101323610
void Unk_1323610(void* a0) {
    Unk_1323610_Self* self = static_cast<Unk_1323610_Self*>(a0);
    Unk_1323610_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_1323610_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_8c = 2;
    reinterpret_cast<u8*>(p1)[0x41bb8] = 0;
}

// 0x7101323900
void Unk_1323900(void* a0) {
    Unk_1323900_Self* self = static_cast<Unk_1323900_Self*>(a0);
    Unk_1323900_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_1323900_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    ++p1->field_90;
    reinterpret_cast<u8*>(p1)[0x41bb8] = 0;
}
