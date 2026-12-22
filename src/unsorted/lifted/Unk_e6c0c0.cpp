// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e6fcc0;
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
struct Unk_e6c0c0_Local28;
struct Unk_e6c0c0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e6c0c0_Local28 vf2();
};
struct Unk_e6c0c0_Local28_0_60_1b0;
struct Unk_e6c0c0_Local28_0_60 {
    virtual void* vf0();
    u8 _8[0x1a8];
    Unk_e6c0c0_Local28_0_60_1b0* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_e6c0c0_Local28_0_60, field_1b0, 0x1b0);
struct Unk_e6c0c0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e6c0c0_Local28_0_60_1b0_20;
struct Unk_e6c0c0_Local28_0_60_1b0 {
    u8 _0[0x20];
    Unk_e6c0c0_Local28_0_60_1b0_20* field_20;
    bool field_28;
    u8 _29[0x43];
    bool field_6c;
    u8 _6d[0x3];
    bool field_70;
    u8 _71[0x43];
    bool field_b4;
    u8 _b5[0x3];
    bool field_b8;
    u8 _b9[0x43];
    bool field_fc;
    u8 _fd[0x3];
    bool field_100;
    u8 _101[0x43];
    bool field_144;
};
PKMN_OFFSET_ASSERT(Unk_e6c0c0_Local28_0_60_1b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e6c0c0_Local28_0_60_1b0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e6c0c0_Local28_0_60_1b0, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_e6c0c0_Local28_0_60_1b0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e6c0c0_Local28_0_60_1b0, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_e6c0c0_Local28_0_60_1b0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e6c0c0_Local28_0_60_1b0, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_e6c0c0_Local28_0_60_1b0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e6c0c0_Local28_0_60_1b0, field_144, 0x144);
struct Unk_e6c0c0_Self {
    u8 _0[0x2c8];
    Unk_e6c0c0_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_e6c0c0_Self, field_2c8, 0x2c8);
struct Unk_e6c0c0_Local28_0;
struct Unk_e6c0c0_Local28 {
    Unk_e6c0c0_Local28() {}
    Unk_e6c0c0_Local28(const Unk_e6c0c0_Local28&);
    Unk_e6c0c0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e6c0c0_Local28, field_0, 0x0);
struct Unk_e6c0c0_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_e6c0c0_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e6c0c0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e6c0c0_Local28_0, field_60, 0x60);
struct Unk_e6c0c0_Local28_0_60_1b0_20 {
    u8 _0[0x5d0];
    void* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_e6c0c0_Local28_0_60_1b0_20, field_5d0, 0x5d0);
struct Unk_23f3138 {
    static void* Unk_GetType();
};
void Unk_e6fcc0_call(const Unk_e6fcc0*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100e6c0c0
void Unk_e6c0c0(void* a0) {
    Unk_e6c0c0_Self* self = static_cast<Unk_e6c0c0_Self*>(a0);
    Unk_e6c0c0_Local28 l0 = self->field_2c8->vf2();
    Unk_e6c0c0_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_e6c0c0_Local28_0_60* p1 = p0->field_60;
        Unk_e6c0c0_Local28_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23f3138::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_e6c0c0_Local28_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_e6c0c0_Local28_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            Unk_e6c0c0_Local28_0_60_1b0* p3 = p2->field_1b0;
            p3->field_28 = false;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) + 0x2c) = static_cast<u64>(-1);
            p3->field_6c = false;
            p3->field_70 = false;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) + 0x74) = static_cast<u64>(-1);
            p3->field_b4 = false;
            p3->field_b8 = false;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) + 0xbc) = static_cast<u64>(-1);
            p3->field_fc = false;
            p3->field_100 = false;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) + 0x104) = static_cast<u64>(-1);
            p3->field_144 = false;
            Unk_e6fcc0_call(static_cast<const Unk_e6fcc0*>(p3->field_20->field_5d0));
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
