// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_981b60;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_a6d800_Local40_0;
struct Unk_a6d800_Local40 {
    Unk_a6d800_Local40() {}
    Unk_a6d800_Local40(const Unk_a6d800_Local40&);
    Unk_a6d800_Local40_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_a6d800_Local40, field_0, 0x0);
struct Unk_a6d800_Local38;
struct Unk_a6d800_Local40_0_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a6d800_Local38 vf2();
};
struct Unk_a6d800_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_a6d800_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6d800_Self_548_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6d800_Self_550_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6d800_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6d800_Self_560_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6d800_Self_568_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6d800_Self_570_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6d800_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6d800_Self_548;
struct Unk_a6d800_Self_550;
struct Unk_a6d800_Self_558;
struct Unk_a6d800_Self_560;
struct Unk_a6d800_Self_568;
struct Unk_a6d800_Self_570;
struct Unk_a6d800_Self_578;
struct Unk_a6d800_Self_5c8;
struct Unk_a6d800_Self {
    u64 _0[0xa9];
    Unk_a6d800_Self_548* field_548;
    Unk_a6d800_Self_550* field_550;
    Unk_a6d800_Self_558* field_558;
    Unk_a6d800_Self_560* field_560;
    Unk_a6d800_Self_568* field_568;
    Unk_a6d800_Self_570* field_570;
    Unk_a6d800_Self_578* field_578;
    u8 _580[0x48];
    Unk_a6d800_Self_5c8* field_5c8;
    u8 _5d0[0x112c];
    u32 field_16fc;
    u8 _1700[0x4];
    u32 field_1704;
    u8 _1708[0x18];
    u32 field_1720;
    u8 _1724[0x90c];
    u32 field_2030;
};
PKMN_OFFSET_ASSERT(Unk_a6d800_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_a6d800_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_a6d800_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_a6d800_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_a6d800_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_a6d800_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_a6d800_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_a6d800_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_a6d800_Self, field_16fc, 0x16fc);
PKMN_OFFSET_ASSERT(Unk_a6d800_Self, field_1704, 0x1704);
PKMN_OFFSET_ASSERT(Unk_a6d800_Self, field_1720, 0x1720);
PKMN_OFFSET_ASSERT(Unk_a6d800_Self, field_2030, 0x2030);
struct Unk_a6d800_Self_5c8 {
    u64 _0[0x7];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_a6d800_Self_5c8, field_38, 0x38);
struct Unk_a6d800_Local40_0 {
    u64 _0[0x59];
    Unk_a6d800_Local40_0_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_a6d800_Local40_0, field_2c8, 0x2c8);
struct Unk_a6d800_Local38_0;
struct Unk_a6d800_Local38 {
    Unk_a6d800_Local38() {}
    Unk_a6d800_Local38(const Unk_a6d800_Local38&);
    Unk_a6d800_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_a6d800_Local38, field_0, 0x0);
struct Unk_a6d800_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_a6d800_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a6d800_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a6d800_Local38_0, field_60, 0x60);
struct Unk_a6d800_Self_548 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6d800_Self_548, field_48, 0x48);
struct Unk_a6d800_Self_550 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6d800_Self_550, field_48, 0x48);
struct Unk_a6d800_Self_558 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6d800_Self_558, field_48, 0x48);
struct Unk_a6d800_Self_560 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6d800_Self_560, field_48, 0x48);
struct Unk_a6d800_Self_568 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6d800_Self_568, field_48, 0x48);
struct Unk_a6d800_Self_570 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6d800_Self_570, field_48, 0x48);
struct Unk_a6d800_Self_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6d800_Self_578, field_48, 0x48);
struct Unk_a6d800_S0 {
    u64 _0[0x126];
    u8 field_930[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a6d800_S0, field_930, 0x930);
struct Unk_23bdd98 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_a6d800_Local40 Unk_14dd2a0(u64);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_8ea710(void*, u32, void*);
void Unk_981b60_set(Unk_981b60*, bool);
void Unk_963470(void*, u32);
void Unk_94a120(void*);
void Unk_94aa00(void*);
void Unk_9543d0(void*, u32);

// 0x7100a6d800
void Unk_a6d800(void* a0) {
    Unk_a6d800_Local38 l1;
    Unk_a6d800_Self* self = static_cast<Unk_a6d800_Self*>(a0);
    Unk_a6d800_Local38_0* p0;
    Unk_a6d800_Local38_0_60* p1;
    void* r0;
    Unk_a6d800_S0* p2;
    Unk_a6d800_Self_548* p3;
    Unk_a6d800_Self_550* p4;
    Unk_a6d800_Self_558* p5;
    Unk_a6d800_Self_560* p6;
    Unk_a6d800_Self_568* p7;
    Unk_a6d800_Self_570* p8;
    Unk_a6d800_Self_578* p9;
    Unk_a6d800_Local40 l0 = Unk_14dd2a0(self->field_5c8->field_38);
    new (&l1) Unk_a6d800_Local38(l0.field_0->field_2c8->vf2());
    p0 = l1.field_0;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p1 = p0->field_60;
    if (p1 != nullptr) {
        r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23bdd98::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_a6d800_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    label0:;
        reinterpret_cast<Unk_a6d800_Local38_0_48*>(&p0->field_48)->vf3();
        if (p2 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_Release(l0.field_0);
        Unk_8ea710(p2->field_930, 0, self);
        p3 = self->field_548;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_a6d800_Self_548_48*>(&p3->field_48)->vf2();
        }
        Unk_981b60_set(reinterpret_cast<Unk_981b60*>(p3), true);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_a6d800_Self_548_48*>(&p3->field_48)->vf3();
        }
        p4 = self->field_550;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_a6d800_Self_550_48*>(&p4->field_48)->vf2();
        }
        Unk_981b60_set(reinterpret_cast<Unk_981b60*>(p4), true);
        if (p4 != nullptr) {
            reinterpret_cast<Unk_a6d800_Self_550_48*>(&p4->field_48)->vf3();
        }
        p5 = self->field_558;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_a6d800_Self_558_48*>(&p5->field_48)->vf2();
        }
        Unk_981b60_set(reinterpret_cast<Unk_981b60*>(p5), true);
        if (p5 != nullptr) {
            reinterpret_cast<Unk_a6d800_Self_558_48*>(&p5->field_48)->vf3();
        }
        p6 = self->field_560;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_a6d800_Self_560_48*>(&p6->field_48)->vf2();
        }
        Unk_981b60_set(reinterpret_cast<Unk_981b60*>(p6), true);
        if (p6 != nullptr) {
            reinterpret_cast<Unk_a6d800_Self_560_48*>(&p6->field_48)->vf3();
        }
        p7 = self->field_568;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_a6d800_Self_568_48*>(&p7->field_48)->vf2();
        }
        Unk_981b60_set(reinterpret_cast<Unk_981b60*>(p7), true);
        if (p7 != nullptr) {
            reinterpret_cast<Unk_a6d800_Self_568_48*>(&p7->field_48)->vf3();
        }
        p8 = self->field_570;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_a6d800_Self_570_48*>(&p8->field_48)->vf2();
        }
        Unk_981b60_set(reinterpret_cast<Unk_981b60*>(p8), true);
        if (p8 != nullptr) {
            reinterpret_cast<Unk_a6d800_Self_570_48*>(&p8->field_48)->vf3();
        }
        p9 = self->field_578;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_a6d800_Self_578_48*>(&p9->field_48)->vf2();
        }
        Unk_981b60_set(reinterpret_cast<Unk_981b60*>(p9), true);
        if (p9 != nullptr) {
            reinterpret_cast<Unk_a6d800_Self_578_48*>(&p9->field_48)->vf3();
        }
        self->field_16fc = 1;
        self->field_1720 = 1;
        self->field_1704 = 1;
        self->field_2030 = 1;
        Unk_963470(self, 0);
        Unk_94a120(self);
        Unk_94aa00(self);
        Unk_9543d0(self, 1);
        return;
    }
    p2 = nullptr;
    goto label0;
}
