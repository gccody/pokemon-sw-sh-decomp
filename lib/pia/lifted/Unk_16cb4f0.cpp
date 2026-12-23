// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
struct nn::pia::common::Unk_16580b0 {
    u64 Unk_16581f0();
    void Unk_16580c0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
};
struct nn::pia::Unk_1652c70 {
    Unk_1652c70();
    void Unk_16538d0();
    void operator=(const nn::pia::Unk_1652c70&);
};
struct Unk_16cb4f0_S0 {
    u64 _0[0x2];
    u8 field_10[0x20];
    struct {
        u64 field_30;
        u64 field_38;
    };
};
PKMN_OFFSET_ASSERT(Unk_16cb4f0_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16cb4f0_S0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16cb4f0_S0, field_38, 0x38);
struct Unk_16cb4f0_Arg1 {
    u64 _0[0x4];
    struct {
        u8 field_20[0x10];
    };
};
PKMN_OFFSET_ASSERT(Unk_16cb4f0_Arg1, field_20, 0x20);
struct Unk_16cb4f0_Self {
    u64 _0[0x10];
    u8 field_80[0x18];
    u8 field_98[0x10];
    u32 field_a8;
    s32 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_16cb4f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16cb4f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_16cb4f0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16cb4f0_Self, field_ac, 0xac);

// 0x71016cb4f0
void Unk_16cb4f0(void* a0, void* a1, u32 a2) {
    Unk_16cb4f0_Self* self = static_cast<Unk_16cb4f0_Self*>(a0);
    Unk_16cb4f0_Arg1* p1_ = static_cast<Unk_16cb4f0_Arg1*>(a1);
    u32 v0 = static_cast<u16>(a2);
    if (!static_cast<u16>(a2)) {
        return;
    }
    nn::pia::common::Unk_16580b0* p0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_80);
    u32 v1 = 0;
    do {
        if (self->field_a8 != 0) {
            u64 r0 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_98)->Unk_16581f0();
            Unk_16cb4f0_S0* p1;
            if (r0 != 0) {
                p1 = reinterpret_cast<Unk_16cb4f0_S0*>(r0 - self->field_ac);
            } else {
                p1 = nullptr;
            }
            new (reinterpret_cast<nn::pia::Unk_1652c70*>(p1->field_10)) nn::pia::Unk_1652c70();
            p1->field_30 = 0;
            p1->field_38 = 0;
            reinterpret_cast<nn::pia::Unk_1652c70*>(p1->field_10)->Unk_16538d0();
            p1->field_30 = 0;
            p1->field_38 = 0;
            p0->Unk_16580c0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p0), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(p1));
            *reinterpret_cast<nn::pia::Unk_1652c70*>(p1->field_10) = *reinterpret_cast<nn::pia::Unk_1652c70*>(p1_);
            *reinterpret_cast<Unk_Block<0x10>*>(&p1->field_30) = *reinterpret_cast<Unk_Block<0x10>*>(p1_->field_20);
        }
        u32 v2 = v1 + 1;
        v1 = v2;
    } while (v1 != v0);
}
