// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_16c66f0_Self_50;
struct Unk_244d698;
struct Unk_16c66f0_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u8 field_10[0x40];
    Unk_16c66f0_Self_50* field_50;
    u8 _58[0x8];
    Unk_244d698* field_60;
    Unk_244d698* field_68;
};
PKMN_OFFSET_ASSERT(Unk_16c66f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16c66f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16c66f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_16c66f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16c66f0_Self, field_68, 0x68);
struct Unk_244d698 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
    Unk_244d698();
};
struct Unk_16c66f0_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_16c66f0_Local48;
struct Unk_23a2c98 {
    Unk_16c66f0_Local48 vf2(const Unk_23a2c98*);
};
struct Unk_16c66f0_Local48 {
    Unk_16c66f0_Local48() {}
    Unk_16c66f0_Local48(const Unk_16c66f0_Local48&);
    u64 _0[0x1];
};
struct Unk_16c66f0_Arg1_0;
struct Unk_16c66f0_Arg1 {
    Unk_16c66f0_Arg1_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_16c66f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16c66f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16c66f0_Arg1, field_10, 0x10);
struct Unk_16c66f0_Arg1_0 {
    u64 _0[0x18];
    u64 field_c0;
    u8 _c8[0x140];
    Unk_16c66f0_Self_50* field_208;
};
PKMN_OFFSET_ASSERT(Unk_16c66f0_Arg1_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16c66f0_Arg1_0, field_208, 0x208);

// 0x71016c66f0
nn::pia::Unk_165e060 Unk_16c66f0(void* a0, void* a1) {
    Unk_16c66f0_Self* self = static_cast<Unk_16c66f0_Self*>(a0);
    Unk_16c66f0_Arg1* p1_ = static_cast<Unk_16c66f0_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    if (v0 == 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    void* p0 = p1_->field_10;
    if (p0 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    Unk_16c66f0_Arg1_0* p1 = p1_->field_0;
    if (p1 == nullptr || p1->field_c0 == 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    Unk_16c66f0_Self_50* p2 = p1->field_208;
    self->field_50 = p2;
    u32 v2;
    void* p7;
    if (self->field_68 == nullptr) {
        Unk_244d698* p3 = self->field_60;
        Unk_16c66f0_Self_50* p5;
        if (p3 != nullptr) {
            new (p3) Unk_244d698();
            Unk_16c66f0_Self_50* p4 = self->field_50;
            p5 = p4;
        } else {
            p5 = p2;
        }
        self->field_68 = p3;
        p3->vf3(p5->vf2());
        u32 v1 = p1_->field_8;
        void* p6 = p1_->field_10;
        v2 = v1;
        p7 = p6;
    } else {
        v2 = v0;
        p7 = p0;
    }
    self->field_8 = v2;
    {
        Unk_16c66f0_Local48 l0 = reinterpret_cast<Unk_23a2c98*>(self->field_10)->Unk_23a2c98::vf2(static_cast<const Unk_23a2c98*>(p7));
    }
    return nn::pia::Unk_165e060Value<0>();
}
