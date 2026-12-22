// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_12ef5d0;
struct Unk_12ef5e0;
struct Unk_12ef5f0;
struct Unk_12ef600;
struct Unk_1505a20;
struct Unk_239a418;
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
struct Unk_12cbde0_Local38;
struct Unk_12cbde0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_12cbde0_Local38 vf2();
};
struct Unk_12cbde0_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_12cbde0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12cbde0_Self_758;
struct Unk_12cbde0_Self {
    u64 _0[0x59];
    Unk_12cbde0_Self_2c8* field_2c8;
    u8 _2d0[0x480];
    u8 field_750[0x8];
    Unk_12cbde0_Self_758* field_758;
    u8 _760[0x100];
    u32 field_860;
};
PKMN_OFFSET_ASSERT(Unk_12cbde0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_12cbde0_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_12cbde0_Self, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_12cbde0_Self, field_860, 0x860);
struct Unk_12cbde0_Self_758_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12cbde0_S0 {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x99];
    u8 field_109;
};
PKMN_OFFSET_ASSERT(Unk_12cbde0_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12cbde0_S0, field_109, 0x109);
struct Unk_12cbde0_Local38_0;
struct Unk_12cbde0_Local38 {
    Unk_12cbde0_Local38() {}
    Unk_12cbde0_Local38(const Unk_12cbde0_Local38&);
    Unk_12cbde0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12cbde0_Local38, field_0, 0x0);
struct Unk_12cbde0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_12cbde0_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12cbde0_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12cbde0_Local38_0, field_60, 0x60);
struct Unk_12cbde0_Self_758 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12cbde0_Self_758, field_48, 0x48);
struct Unk_242ea28 {
    static Unk_239a418_Type* Unk_GetType();
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_1505a20_check(const Unk_1505a20*);
void Unk_12ef5e0_call(const Unk_12ef5e0*);
void Unk_12ef5d0_call(const Unk_12ef5d0*);
bool Unk_12ef5f0_call(const Unk_12ef5f0*);
void Unk_12fee20();
void Unk_12fe330();
void Unk_12ef600_call(Unk_12ef600*);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x71012cbde0
bool Unk_12cbde0(void* a0) {
    Unk_12cbde0_Self* self = static_cast<Unk_12cbde0_Self*>(a0);
    Unk_12cbde0_Local38 l0;
    new (&l0) Unk_12cbde0_Local38(self->field_2c8->vf2());
    Unk_12cbde0_Local38_0* p0 = l0.field_0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_12cbde0_Local38_0_60* p1 = p0->field_60;
    Unk_12cbde0_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        Unk_239a418_Type* r1 = Unk_242ea28::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_12cbde0_S0*>(reinterpret_cast<u8*>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_12cbde0_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p2->field_109 != 0) {
        u32 v0 = self->field_860;
        if (v0 != 2) {
            if (v0 != 1) {
                if (v0 == 0) {
                    if (!Unk_1505a20_check(static_cast<const Unk_1505a20*>(p2->field_68))) {
                        self->field_860 = 1;
                        return false;
                    }
                    Unk_12ef5e0_call(reinterpret_cast<const Unk_12ef5e0*>(p2));
                    self->field_860 = 2;
                    return false;
                }
            } else {
                Unk_12ef5d0_call(reinterpret_cast<const Unk_12ef5d0*>(p2));
                if (Unk_1505a20_check(static_cast<const Unk_1505a20*>(p2->field_68))) {
                    Unk_12ef5e0_call(reinterpret_cast<const Unk_12ef5e0*>(p2));
                    self->field_860 = 2;
                    return false;
                }
            }
        } else {
            if (Unk_12ef5f0_call(reinterpret_cast<const Unk_12ef5f0*>(p2))) {
                p2->field_109 = 0;
                return false;
            }
        }
        return false;
    }
    Unk_12fee20();
    Unk_12fe330();
    new (&l0) Unk_12cbde0_Local38(self->field_2c8->vf2());
    Unk_12cbde0_Local38_0* p3 = l0.field_0;
    if (p3 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_12cbde0_Local38_0_60* p4 = p3->field_60;
    void* p5;
    if (p4 != nullptr) {
        void* r2 = p4->vf0();
        Unk_239a418_Type* r3 = Unk_242ea28::Unk_GetType();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), r3)) {
            p5 = nullptr;
        } else {
            p5 = reinterpret_cast<u8*>(p4) - 0x50;
        }
    } else {
        p5 = nullptr;
    }
    reinterpret_cast<Unk_12cbde0_Local38_0_48*>(&p3->field_48)->vf3();
    if (p5 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_12ef600_call(static_cast<Unk_12ef600*>(p5));
    Unk_12cbde0_Self_758* p6 = self->field_758;
    if (p6 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), self->field_750);
        Unk_12cbde0_Self_758* p7 = self->field_758;
        self->field_758 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_12cbde0_Self_758_48*>(&p7->field_48)->vf3();
        }
    } else {
        self->field_758 = nullptr;
    }
    return true;
}
