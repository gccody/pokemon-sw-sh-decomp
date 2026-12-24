// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1505a10;
struct Unk_1505a20;
struct Unk_239a418;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_a79940_Self_2c8;
struct Unk_a79940_Self_7d8;
struct Unk_a79940_Self_8e0;
struct Unk_a79940_Self_8e8;
struct Unk_a79940_Self_8f0;
struct Unk_a79940_Self {
    u64 _0[0x59];
    Unk_a79940_Self_2c8* field_2c8;
    u8 _2d0[0x500];
    u8 field_7d0[0x8];
    Unk_a79940_Self_7d8* field_7d8;
    u8 _7e0[0x100];
    Unk_a79940_Self_8e0* field_8e0;
    Unk_a79940_Self_8e8* field_8e8;
    Unk_a79940_Self_8f0* field_8f0;
    u32 field_8f8;
};
PKMN_OFFSET_ASSERT(Unk_a79940_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_a79940_Self, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_a79940_Self, field_7d8, 0x7d8);
PKMN_OFFSET_ASSERT(Unk_a79940_Self, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_a79940_Self, field_8e8, 0x8e8);
PKMN_OFFSET_ASSERT(Unk_a79940_Self, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_a79940_Self, field_8f8, 0x8f8);
struct Unk_a79940_Self_7d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a79940_Local38;
struct Unk_a79940_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a79940_Local38 vf2();
};
struct Unk_a79940_Local38_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_a79940_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a79940_S4;
struct Unk_a79940_S3 {
    u64 _0[0x18];
    Unk_a79940_S4* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_a79940_S3, field_c0, 0xc0);
struct Unk_a79940_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a79940_S6 {
    u64 _0[0x17];
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_a79940_S6, field_b8, 0xb8);
struct Unk_a79940_S1;
struct Unk_a79940_S0 {
    u64 _0[0x10];
    Unk_a79940_S1* field_80;
};
PKMN_OFFSET_ASSERT(Unk_a79940_S0, field_80, 0x80);
struct Unk_a79940_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a79940_Self_8e0_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a79940_Self_8e8_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a79940_Self_8f0_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a79940_Local38_0;
struct Unk_a79940_Local38 {
    Unk_a79940_Local38() {}
    Unk_a79940_Local38(const Unk_a79940_Local38&);
    Unk_a79940_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_a79940_Local38, field_0, 0x0);
struct Unk_a79940_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_a79940_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a79940_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a79940_Local38_0, field_60, 0x60);
struct Unk_a79940_S7 {
    u64 _0[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_a79940_S7, field_80, 0x80);
struct Unk_a79940_Self_7d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a79940_Self_7d8, field_48, 0x48);
struct Unk_a79940_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a79940_S4, field_48, 0x48);
struct Unk_a79940_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a79940_S1, field_48, 0x48);
struct Unk_a79940_Self_8e0 {
    u64 _0[0x76];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_a79940_Self_8e0, field_3b0, 0x3b0);
struct Unk_a79940_Self_8e8 {
    u64 _0[0x76];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_a79940_Self_8e8, field_3b0, 0x3b0);
struct Unk_a79940_Self_8f0 {
    u64 _0[0x76];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_a79940_Self_8f0, field_3b0, 0x3b0);
struct Unk_23c63c8 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_14b95d0(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_1505cf0(void*);
void Unk_14b9510(void*);
bool Unk_15030d0_get(u64);
bool Unk_1505a10_check(const Unk_1505a10*);
bool Unk_1505a20_check(const Unk_1505a20*);
void Unk_15032c0(void*);
void Unk_1505a30(void*);

// 0x7100a79940
bool Unk_a79940(void* a0) {
    Unk_a79940_Self* self = static_cast<Unk_a79940_Self*>(a0);
    u32 v0;
    u32 v1;
    u32 v2;
    Unk_a79940_Local38_0* p0;
    Unk_a79940_Local38_0_60* p1;
    void* r0;
    Unk_239a418_Type* r1;
    Unk_a79940_S0* p2;
    Unk_a79940_S1* p3;
    Unk_a79940_S1* p4;
    Unk_a79940_Self_8e0* p5;
    Unk_a79940_Self_8e8* p6;
    Unk_a79940_Self_8f0* p7;
    Unk_a79940_Local38_0* p10;
    Unk_a79940_Local38_0_60* p11;
    void* r2;
    Unk_239a418_Type* r3;
    Unk_a79940_S3* p12;
    Unk_a79940_S4* p13;
    Unk_a79940_Local38_0* p14;
    Unk_a79940_Local38_0_60* p15;
    void* r4;
    Unk_239a418_Type* r5;
    Unk_a79940_S6* p16;
    Unk_a79940_Local38_0* p17;
    Unk_a79940_Local38_0_60* p18;
    void* r6;
    Unk_239a418_Type* r7;
    Unk_a79940_S7* p19;
    void* p20;
    bool r8;
    v0 = self->field_8f8;
    if (v0 != 0) {
        if (v0 != 1) {
            v1 = v0;
        label0:;
            v2 = v1;
        label1:;
            if (v2 != 2 || self->field_7d8 != nullptr || !Unk_14b95d0(self->field_8e0) ||
                !Unk_14b95d0(self->field_8e8) || !Unk_14b95d0(self->field_8f0)) {
                return false;
            }
            {
                Unk_a79940_Local38 l0 = self->field_2c8->vf2();
                p0 = l0.field_0;
            }
            if (p0 == nullptr) {
                nn::diag::detail::AbortImpl("", "", "", 0);
            }
            p1 = p0->field_60;
            if (p1 != nullptr) {
                r0 = p1->vf0();
                r1 = Unk_23c63c8::Unk_GetType();
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<Unk_a79940_S0*>(reinterpret_cast<u64>(p1) - 0x50);
                }
            } else {
                p2 = nullptr;
            }
            reinterpret_cast<Unk_a79940_Local38_0_48*>(&p0->field_48)->vf3();
            if (p2 == nullptr) {
                nn::diag::detail::AbortImpl("", "", "", 0);
            }
            p3 = p2->field_80;
            if (p3 != nullptr) {
                if (!Unk_1505cf0(p3)) {
                    return false;
                }
                p4 = p2->field_80;
                p2->field_80 = nullptr;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_a79940_S2*>(&p4->field_48)->vf3();
                }
            }
            p5 = self->field_8e0;
            self->field_8e0 = nullptr;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_a79940_Self_8e0_3b0*>(&p5->field_3b0)->vf3();
            }
            p6 = self->field_8e8;
            self->field_8e8 = nullptr;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_a79940_Self_8e8_3b0*>(&p6->field_3b0)->vf3();
            }
            p7 = self->field_8f0;
            self->field_8f0 = nullptr;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_a79940_Self_8f0_3b0*>(&p7->field_3b0)->vf3();
            }
            return true;
        }
    } else {
        Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(self->field_7d0));
        Unk_14b9510(self->field_8e0);
        Unk_14b9510(self->field_8e8);
        Unk_14b9510(self->field_8f0);
        {
            Unk_a79940_Local38 l1 = self->field_2c8->vf2();
            p10 = l1.field_0;
        }
        if (p10 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        p11 = p10->field_60;
        if (p11 != nullptr) {
            r2 = p11->vf0();
            r3 = Unk_23c63c8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
                p12 = nullptr;
            } else {
                p12 = reinterpret_cast<Unk_a79940_S3*>(reinterpret_cast<u64>(p11) - 0x50);
            }
        } else {
            p12 = nullptr;
        }
        reinterpret_cast<Unk_a79940_Local38_0_48*>(&p10->field_48)->vf3();
        if (p12 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        p13 = p12->field_c0;
        if (p13 != nullptr) {
            p12->field_c0 = nullptr;
            reinterpret_cast<Unk_a79940_S5*>(&p13->field_48)->vf3();
        }
        {
            Unk_a79940_Local38 l2 = self->field_2c8->vf2();
            p14 = l2.field_0;
        }
        if (p14 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        p15 = p14->field_60;
        if (p15 != nullptr) {
            r4 = p15->vf0();
            r5 = Unk_23c63c8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r4), r5)) {
                p16 = nullptr;
            } else {
                p16 = reinterpret_cast<Unk_a79940_S6*>(reinterpret_cast<u64>(p15) - 0x50);
            }
        } else {
            p16 = nullptr;
        }
        reinterpret_cast<Unk_a79940_Local38_0_48*>(&p14->field_48)->vf3();
        if (p16 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        p16->field_b8 = 0;
        ++self->field_8f8;
    }
    Unk_a79940_Local38 l3 = self->field_2c8->vf2();
    p17 = l3.field_0;
    if (p17 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p18 = p17->field_60;
    if (p18 != nullptr) {
        r6 = p18->vf0();
        r7 = Unk_23c63c8::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r6), r7)) {
            p19 = nullptr;
        } else {
            p19 = reinterpret_cast<Unk_a79940_S7*>(reinterpret_cast<u64>(p18) - 0x50);
        }
    } else {
        p19 = nullptr;
    }
    reinterpret_cast<Unk_a79940_Local38_0_48*>(&p17->field_48)->vf3();
    if (p19 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p20 = p19->field_80;
    if (p20 != nullptr) {
        r8 = Unk_15030d0_get(reinterpret_cast<u64>(p20));
        if (!r8 || (!Unk_1505a10_check(static_cast<const Unk_1505a10*>(p19->field_80)) &&
                    !Unk_1505a20_check(static_cast<const Unk_1505a20*>(p19->field_80)))) {
            Unk_15032c0(p19->field_80);
            v2 = 0;
            goto label1;
        }
        Unk_1505a30(p19->field_80);
    }
    ++self->field_8f8;
    v1 = 2;
    goto label0;
}
