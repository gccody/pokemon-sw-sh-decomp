// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_c41af0_Local28;
struct Unk_c41af0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_c41af0_Local28 vf2();
};
struct Unk_c41af0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c41af0_Local28_0_60_80;
struct Unk_c41af0_Local28_0_60_88;
struct Unk_c41af0_Local28_0_60_90;
struct Unk_c41af0_Local28_0_60_98;
struct Unk_c41af0_Local28_0_60_a0;
struct Unk_c41af0_Local28_0_60_a8;
struct Unk_c41af0_Local28_0_60 {
    virtual void* vf0();
    u8 _8[0x78];
    Unk_c41af0_Local28_0_60_80* field_80;
    Unk_c41af0_Local28_0_60_88* field_88;
    Unk_c41af0_Local28_0_60_90* field_90;
    Unk_c41af0_Local28_0_60_98* field_98;
    Unk_c41af0_Local28_0_60_a0* field_a0;
    Unk_c41af0_Local28_0_60_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_c41af0_Local28_0_60, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_c41af0_Local28_0_60, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_c41af0_Local28_0_60, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c41af0_Local28_0_60, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c41af0_Local28_0_60, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c41af0_Local28_0_60, field_a8, 0xa8);
struct Unk_c41af0_Local28_0_60_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c41af0_Local28_0_60_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c41af0_Local28_0_60_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c41af0_Local28_0_60_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c41af0_Local28_0_60_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c41af0_Local28_0_60_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c41af0_Self {
    u8 _0[0x2c8];
    Unk_c41af0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_c41af0_Self, field_2c8, 0x2c8);
struct Unk_c41af0_Local28_0;
struct Unk_c41af0_Local28 {
    Unk_c41af0_Local28() {}
    Unk_c41af0_Local28(const Unk_c41af0_Local28&);
    Unk_c41af0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c41af0_Local28, field_0, 0x0);
struct Unk_c41af0_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_c41af0_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c41af0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c41af0_Local28_0, field_60, 0x60);
struct Unk_c41af0_Local28_0_60_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c41af0_Local28_0_60_a8, field_48, 0x48);
struct Unk_c41af0_Local28_0_60_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c41af0_Local28_0_60_a0, field_48, 0x48);
struct Unk_c41af0_Local28_0_60_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c41af0_Local28_0_60_80, field_48, 0x48);
struct Unk_c41af0_Local28_0_60_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c41af0_Local28_0_60_88, field_48, 0x48);
struct Unk_c41af0_Local28_0_60_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c41af0_Local28_0_60_90, field_48, 0x48);
struct Unk_c41af0_Local28_0_60_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c41af0_Local28_0_60_98, field_48, 0x48);
struct Unk_23db1b8 {
    static void* Unk_GetType();
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100c41af0
bool Unk_c41af0(void* a0) {
    Unk_c41af0_Self* self = static_cast<Unk_c41af0_Self*>(a0);
    Unk_c41af0_Local28 l0 = self->field_2c8->vf2();
    Unk_c41af0_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_c41af0_Local28_0_60* p1 = p0->field_60;
        Unk_c41af0_Local28_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23db1b8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_c41af0_Local28_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_c41af0_Local28_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            Unk_c41af0_Local28_0_60_a8* p3 = p2->field_a8;
            p2->field_a8 = nullptr;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_c41af0_Local28_0_60_a8_48*>(&p3->field_48)->vf3();
            }
            Unk_c41af0_Local28_0_60_a0* p4 = p2->field_a0;
            p2->field_a0 = nullptr;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_c41af0_Local28_0_60_a0_48*>(&p4->field_48)->vf3();
            }
            Unk_c41af0_Local28_0_60_80* p5 = p2->field_80;
            p2->field_80 = nullptr;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_c41af0_Local28_0_60_80_48*>(&p5->field_48)->vf3();
            }
            Unk_c41af0_Local28_0_60_88* p6 = p2->field_88;
            p2->field_88 = nullptr;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_c41af0_Local28_0_60_88_48*>(&p6->field_48)->vf3();
            }
            Unk_c41af0_Local28_0_60_90* p7 = p2->field_90;
            p2->field_90 = nullptr;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_c41af0_Local28_0_60_90_48*>(&p7->field_48)->vf3();
            }
            Unk_c41af0_Local28_0_60_98* p8 = p2->field_98;
            p2->field_98 = nullptr;
            if (p8 == nullptr) {
                return true;
            }
            reinterpret_cast<Unk_c41af0_Local28_0_60_98_48*>(&p8->field_48)->vf3();
            return true;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
