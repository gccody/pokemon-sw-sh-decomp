// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_23f3840;
struct Unk_23f3940;
struct Unk_23f3a40;
struct Unk_23f4660;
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
struct Unk_e6d280_Self_10;
struct Unk_23f34f0 {
    virtual ~Unk_23f34f0();
    Unk_23f34f0(u64, void*);
    u64 field_8;
    Unk_e6d280_Self_10* field_10;
    u64 field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23f34f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f34f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f34f0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f34f0, field_20, 0x20);
struct Unk_e6d280_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e6d280_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e6d280_Self_10, field_48, 0x48);
struct Unk_e6d400_Self {
    u64 _0[0x3];
    void* field_18;
    bool field_20;
};
PKMN_OFFSET_ASSERT(Unk_e6d400_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e6d400_Self, field_20, 0x20);
struct Unk_23f6de0 {
    void Unk_ec5df0(bool);
};
struct Unk_e6d440_Self {
    u64 _0[0x3];
    Unk_23f6de0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e6d440_Self, field_18, 0x18);
struct Unk_e6d870_Self_10;
struct Unk_23f3530 {
    virtual ~Unk_23f3530();
    Unk_23f3530(u64, void*);
    u64 field_8;
    Unk_e6d870_Self_10* field_10;
    u64 field_18;
    bool field_20;
    u8 _21[0x3];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_23f3530, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f3530, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f3530, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f3530, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f3530, field_24, 0x24);
struct Unk_e6d870_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e6d870_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e6d870_Self_10, field_48, 0x48);
struct Unk_e6da20_Self {
    u64 _0[0x3];
    void* field_18;
    bool field_20;
};
PKMN_OFFSET_ASSERT(Unk_e6da20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e6da20_Self, field_20, 0x20);
struct Unk_e6e690_Self_8;
struct Unk_23f3510 {
    virtual ~Unk_23f3510();
    Unk_23f3510(void*);
    Unk_e6e690_Self_8* field_8;
    u64 field_10;
    bool field_18;
    u8 _19[0x3];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_23f3510, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f3510, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f3510, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f3510, field_1c, 0x1c);
struct Unk_e6e690_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e6e690_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e6e690_Self_8, field_48, 0x48);
struct Unk_e6e870_Self {
    u64 _0[0x2];
    void* field_10;
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_e6e870_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e6e870_Self, field_18, 0x18);
struct Unk_e6f340_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6f340_Arg1_0_60 {
    virtual void* vf0();
};
struct Unk_e6f340_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e6f340_Arg1_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6f340_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e6f340_Arg1_0, field_60, 0x60);
struct Unk_e6f340_S0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e6f340_S0, field_50, 0x50);
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
// 0x71012a25b0: the copy of its getter that others call (too big to be inlined
// into them: clang emits it here).
struct Unk_23f5ec8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
struct Unk_e6f520_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6f520_Arg1_0_60 {
    virtual void* vf0();
};
struct Unk_e6f520_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e6f520_Arg1_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6f520_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e6f520_Arg1_0, field_60, 0x60);
struct Unk_e6f520_S0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e6f520_S0, field_50, 0x50);
struct Unk_e6f700_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6f700_Arg1_0_60 {
    virtual void* vf0();
};
struct Unk_e6f700_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_e6f700_Arg1_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6f700_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e6f700_Arg1_0, field_60, 0x60);
struct Unk_e6f700_S0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e6f700_S0, field_50, 0x50);
struct Unk_e6fd00_Arg1 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 _8[0x4];
    u8 field_c;
    u8 field_d;
    u8 field_e[0x1a];
    u8 field_28[0x1c];
    u8 field_44;
    u8 field_45;
    u8 field_46;
    u8 _47[0x1];
    u8 field_48;
    u8 _49[0x3];
    u32 field_4c;
    u8 _50[0x4];
    u8 field_54;
    u8 field_55;
    u8 field_56[0x1a];
    u8 field_70[0x1c];
    u8 field_8c;
    u8 field_8d;
    u8 field_8e;
    u8 _8f[0x1];
    u8 field_90;
    u8 _91[0x3];
    u32 field_94;
    u8 _98[0x4];
    u8 field_9c;
    u8 field_9d;
    u8 field_9e[0x1a];
    u8 field_b8[0x1c];
    u8 field_d4;
    u8 field_d5;
    u8 field_d6;
    u8 _d7[0x1];
    u8 field_d8;
    u8 _d9[0x3];
    u32 field_dc;
    u8 _e0[0x4];
    u8 field_e4;
    u8 field_e5;
    u8 field_e6[0x1a];
    u8 field_100[0x1c];
    u8 field_11c;
    u8 field_11d;
    u8 field_11e;
};
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_45, 0x45);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_46, 0x46);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_55, 0x55);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_56, 0x56);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_8d, 0x8d);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_8e, 0x8e);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_9d, 0x9d);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_9e, 0x9e);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_d5, 0xd5);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_d6, 0xd6);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_e5, 0xe5);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_e6, 0xe6);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_11d, 0x11d);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Arg1, field_11e, 0x11e);
struct Unk_e6fd00_Self {
    u64 _0[0x3];
    void* field_18;
    u8 _20[0x18];
    void* field_38;
    u8 _40[0x18];
    void* field_58;
    u8 _60[0x18];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_e6fd00_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e6fd00_Self, field_78, 0x78);
void Unk_e80580(u64, u32, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_ec5ec0(void*);
void Unk_ec6070(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_e66c80(void*);
void Unk_e66b40(void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_e703a0(void*, u64, u32, void*, u32, u32, u32, u32, u8, u8);
void Unk_e70bf0(void*);

// 0x7100e6d280
Unk_23f34f0::Unk_23f34f0(u64 a0, void* a1) {
    Unk_e6d280_Self_10** p2_ = static_cast<Unk_e6d280_Self_10**>(a1);
    field_8 = a0;
    Unk_e6d280_Self_10* p0 = *p2_;
    field_10 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e6d280_Self_10_48*>(&p0->field_48)->vf2();
    }
    field_18 = 0;
    field_20 = 0x1010000;
}

// 0x7100e6d400
void Unk_e6d400(void* a0) {
    Unk_e6d400_Self* self = static_cast<Unk_e6d400_Self*>(a0);
    self->field_20 = true;
    Unk_e80580(reinterpret_cast<u64>(self->field_18), 1, 1);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_18), self->field_20, true);
}

// 0x7100e6d440
void Unk_e6d440(void* a0, bool a1) {
    Unk_e6d440_Self* self = static_cast<Unk_e6d440_Self*>(a0);
    Unk_23f6de0* p0 = self->field_18;
    if (a1 & 1) {
        Unk_ec5ec0(p0);
    } else {
        Unk_ec6070(p0);
    }
    self->field_18->Unk_ec5df0((a1 & 1) != 0);
}

// 0x7100e6d870
Unk_23f3530::Unk_23f3530(u64 a0, void* a1) {
    Unk_e6d870_Self_10** p2_ = static_cast<Unk_e6d870_Self_10**>(a1);
    field_8 = a0;
    Unk_e6d870_Self_10* p0 = *p2_;
    field_10 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e6d870_Self_10_48*>(&p0->field_48)->vf2();
    }
    field_18 = 0;
    field_20 = false;
    field_24 = 0;
    if (field_8 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
}

// 0x7100e6da20
void Unk_e6da20(void* a0, bool a1) {
    Unk_e6da20_Self* self = static_cast<Unk_e6da20_Self*>(a0);
    s32 v0 = a1 & 1;
    self->field_20 = v0 != 0;
    Unk_e80580(reinterpret_cast<u64>(self->field_18), v0, 1);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_18), self->field_20, true);
}

// 0x7100e6e690
Unk_23f3510::Unk_23f3510(void* a0) {
    Unk_e6e690_Self_8** p1_ = static_cast<Unk_e6e690_Self_8**>(a0);
    Unk_e6e690_Self_8* p0 = *p1_;
    field_8 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e6e690_Self_8_48*>(&p0->field_48)->vf2();
    }
    field_10 = 0;
    field_18 = false;
    field_1c = 0;
    if (*p1_ == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    field_1c = 0;
}

// 0x7100e6e870
void Unk_e6e870(void* a0, bool a1) {
    Unk_e6e870_Self* self = static_cast<Unk_e6e870_Self*>(a0);
    s32 v0 = a1 & 1;
    self->field_18 = v0 != 0;
    Unk_e80580(reinterpret_cast<u64>(self->field_10), v0, 1);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_10), self->field_18, true);
}

// 0x7100e6f240
void Unk_e6f240(u64 a0, u32 a1, bool a2) {
    void* p0 = reinterpret_cast<void**>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                        0x8)[static_cast<s32>(a1 == 4 ? 2 : a1)];
    if (a2 & 1) {
        Unk_e66c80(p0);
        return;
    }
    Unk_e66b40(p0);
}

// 0x7100e6f340
bool Unk_e6f340(void*, void* a1) {
    Unk_e6f340_Arg1_0** p1_ = static_cast<Unk_e6f340_Arg1_0**>(a1);
    Unk_e6f340_Arg1_0* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e6f340_Arg1_0_48*>(&p0->field_48)->vf2();
        Unk_e6f340_Arg1_0_60* p1 = p0->field_60;
        void* p3;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23f5ec8::Unk_GetType();
            if (r0 != nullptr) {
                Unk_e6f340_S0* p2;
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_e6f340_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
                }
                p3 = p2->field_50;
            } else {
                p3 = reinterpret_cast<void*>(0x50);
            }
        } else {
            p3 = reinterpret_cast<void*>(0x50);
        }
        bool r2 = Unk_61a530<Unk_23f3840>(static_cast<Unk_239a498*>(p3));
        reinterpret_cast<Unk_e6f340_Arg1_0_48*>(&p0->field_48)->vf3();
        return r2;
    }
    return Unk_61a530<Unk_23f3840>(reinterpret_cast<Unk_239a498*>(0x50));
}

// 0x7100e6f520
bool Unk_e6f520(void*, void* a1) {
    Unk_e6f520_Arg1_0** p1_ = static_cast<Unk_e6f520_Arg1_0**>(a1);
    Unk_e6f520_Arg1_0* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e6f520_Arg1_0_48*>(&p0->field_48)->vf2();
        Unk_e6f520_Arg1_0_60* p1 = p0->field_60;
        void* p3;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23f5ec8::Unk_GetType();
            if (r0 != nullptr) {
                Unk_e6f520_S0* p2;
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_e6f520_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
                }
                p3 = p2->field_50;
            } else {
                p3 = reinterpret_cast<void*>(0x50);
            }
        } else {
            p3 = reinterpret_cast<void*>(0x50);
        }
        bool r2 = Unk_61a530<Unk_23f3940>(static_cast<Unk_239a498*>(p3));
        reinterpret_cast<Unk_e6f520_Arg1_0_48*>(&p0->field_48)->vf3();
        return r2;
    }
    return Unk_61a530<Unk_23f3940>(reinterpret_cast<Unk_239a498*>(0x50));
}

// 0x7100e6f700
bool Unk_e6f700(void*, void* a1) {
    Unk_e6f700_Arg1_0** p1_ = static_cast<Unk_e6f700_Arg1_0**>(a1);
    Unk_e6f700_Arg1_0* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e6f700_Arg1_0_48*>(&p0->field_48)->vf2();
        Unk_e6f700_Arg1_0_60* p1 = p0->field_60;
        void* p3;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_23f5ec8::Unk_GetType();
            if (r0 != nullptr) {
                Unk_e6f700_S0* p2;
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_e6f700_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
                }
                p3 = p2->field_50;
            } else {
                p3 = reinterpret_cast<void*>(0x50);
            }
        } else {
            p3 = reinterpret_cast<void*>(0x50);
        }
        bool r2 = Unk_61a530<Unk_23f3a40>(static_cast<Unk_239a498*>(p3));
        reinterpret_cast<Unk_e6f700_Arg1_0_48*>(&p0->field_48)->vf3();
        return r2;
    }
    return Unk_61a530<Unk_23f3a40>(reinterpret_cast<Unk_239a498*>(0x50));
}

// 0x7100e6fd00
void Unk_e6fd00(void* a0, void* a1) {
    Unk_e6fd00_Self* self = static_cast<Unk_e6fd00_Self*>(a0);
    Unk_e6fd00_Arg1* p1_ = static_cast<Unk_e6fd00_Arg1*>(a1);
    u32 v0 = p1_->field_4;
    void* p0 = self->field_18;
    if (v0 != static_cast<u32>(-1)) {
        Unk_e703a0(p0, reinterpret_cast<u64>(p1_->field_e), v0, p1_->field_28, p1_->field_0 ^ 1,
                   p1_->field_c, p1_->field_d, p1_->field_44, p1_->field_46, p1_->field_45);
    } else {
        Unk_e70bf0(p0);
    }
    u32 v1 = p1_->field_4c;
    void* p1 = self->field_38;
    if (v1 == static_cast<u32>(-1)) {
        Unk_e70bf0(p1);
    } else {
        Unk_e703a0(p1, reinterpret_cast<u64>(p1_->field_56), v1, p1_->field_70, p1_->field_48 ^ 1,
                   p1_->field_54, p1_->field_55, p1_->field_8c, p1_->field_8e, p1_->field_8d);
    }
    u32 v2 = p1_->field_94;
    void* p2 = self->field_58;
    if (v2 == static_cast<u32>(-1)) {
        Unk_e70bf0(p2);
    } else {
        Unk_e703a0(p2, reinterpret_cast<u64>(p1_->field_9e), v2, p1_->field_b8, p1_->field_90 ^ 1,
                   p1_->field_9c, p1_->field_9d, p1_->field_d4, p1_->field_d6, p1_->field_d5);
    }
    u32 v3 = p1_->field_dc;
    void* p3 = self->field_78;
    if (v3 == static_cast<u32>(-1)) {
        Unk_e70bf0(p3);
        return;
    }
    Unk_e703a0(p3, reinterpret_cast<u64>(p1_->field_e6), v3, p1_->field_100, p1_->field_d8 ^ 1,
               p1_->field_e4, p1_->field_e5, p1_->field_11c, p1_->field_11e, p1_->field_11d);
}
