// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c9a0;
struct Unk_16a8390;
namespace nn { namespace pia { namespace common { struct Unk_16c1200; } } }
namespace nn { namespace pia { namespace common { struct Unk_1734ed0; } } }
struct Unk_1732a50_Local70;
struct nn::pia::common::Unk_16c1200 {
    struct Data;
    Unk_1732a50_Local70 Unk_16c19c0(nn::pia::common::Unk_16c1200::Data*, u64);
};
struct Unk_1732a50_Local70 {
    Unk_1732a50_Local70() {}
    Unk_1732a50_Local70(const Unk_1732a50_Local70&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1732a50_Local70, field_0, 0x0);
struct nn::pia::common::Unk_1734ed0 {
    void Unk_1735470(u64, bool);
};
struct Unk_1732a50_Local80 {
    Unk_1732a50_Local80() {}
    Unk_1732a50_Local80(const Unk_1732a50_Local80&);
    u64 _0[0x2];
};
struct Unk_1732a50_Local80_ {
    Unk_1732a50_Local80_() {}
    Unk_1732a50_Local80_(const Unk_1732a50_Local80_&);
    u64 _0[0x2];
};
struct Unk_1732a50_Arg1_0;
struct Unk_1732a50_Arg1 {
    Unk_1732a50_Arg1_0* field_0;
    u8 _8[0x8];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1732a50_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1732a50_Arg1, field_10, 0x10);
struct Unk_27fc0a8_Data_0_70;
struct Unk_27fc0a8_Data_0 {
    u64 _0[0xe];
    Unk_27fc0a8_Data_0_70* field_70;
    u8 _78[0x40];
    nn::pia::common::Unk_1734ed0* field_b8;
    u8 _c0[0x30];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_f0, 0xf0);
struct Unk_27fc0a8_Data_0_70 {
    u64 _0[0x12];
    u32 field_90;
    u8 _94[0x65];
    u8 field_f9;
    u8 _fa[0x1];
    u8 field_fb;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_70, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_70, field_f9, 0xf9);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_70, field_fb, 0xfb);
struct Unk_1732a50_Arg1_0 {
    u8 _0[0x1];
    u8 field_1;
    u8 field_2;
    u8 field_3[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1732a50_Arg1_0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_1732a50_Arg1_0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_1732a50_Arg1_0, field_3, 0x3);
struct Unk_1732a50_S0 {
    u64 _0[0x4];
};
struct Unk_17479b0_S0 {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17479b0_S0, field_8, 0x8);
struct Unk_17479b0_S1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17479b0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17479b0_S1, field_8, 0x8);
struct Unk_17479b0_Arg1 {
    u8 field_0;
    u8 _1[0x12];
};
PKMN_OFFSET_ASSERT(Unk_17479b0_Arg1, field_0, 0x0);
u64 Unk_165c9a0_get(const Unk_165c9a0*);
nn::pia::common::Unk_16c1200* Unk_16a8390_get(const Unk_16a8390*);
Unk_1732a50_Local80_ Unk_1733880(void*, u32, u32, void*, u32, u64, u64, u32);
u32 Unk_172be20(void*);
Unk_1732a50_Local80 Unk_1732ee0(void*, u8, u64);
extern void* Unk_27fb2d8;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x7101732a50
void Unk_1732a50(void* a0, void* a1) {
    Unk_1732a50_Arg1* p1_ = static_cast<Unk_1732a50_Arg1*>(a1);
    u64 v0 = p1_->field_10;
    if (v0 == 0) {
        return;
    }
    Unk_1732a50_Arg1_0* p0 = p1_->field_0;
    u8 v1 = p0->field_1;
    u8 v2 = p0->field_2;
    u64 r0 = Unk_165c9a0_get(reinterpret_cast<const Unk_165c9a0*>(p0->field_3));
    u64 l0;
    l0 = r0;
    Unk_1732a50_S0 l2;
    Unk_1732a50_Local70 l1 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c19c0(reinterpret_cast<nn::pia::common::Unk_16c1200::Data*>(&l2), v0);
    if (l1.field_0 != 0) {
        return;
    }
    Unk_27fc0a8->field_b8->Unk_1735470(r0, v2 != 0);
    Unk_27fc0a8_Data_0* p1 = Unk_27fc0a8;
    Unk_27fc0a8_Data_0_70* p2 = p1->field_70;
    if (p2 == nullptr) {
        return;
    }
    if (p2->field_fb != 0) {
        return;
    }
    if (p2->field_90 != 0) {
        if (p2->field_f9 == 0) {
            return;
        }
        Unk_1732a50_Local80_ l3 = Unk_1733880(a0, 0x14, v1, &l0, 1, p1->field_f0, 0, 0);
    } else {
        u32 r1 = Unk_172be20(p1);
        if (r1 != 3 && Unk_172be20(Unk_27fc0a8) != 1) {
            {
                Unk_1732a50_Local80 l4 = Unk_1732ee0(a0, v1, r0);
            }
            return;
        }
        Unk_1732a50_Local80_ l5 = Unk_1733880(a0, 0x14, v1, &l0, 1, Unk_27fc0a8->field_f0, 0, 0);
    }
}

// 0x71017479b0
nn::pia::Unk_165e060 Unk_17479b0(u64 a0, void* a1, u32 a2) {
    Unk_17479b0_Arg1* p1_ = static_cast<Unk_17479b0_Arg1*>(a1);
    if (p1_ != nullptr) {
        if (a2 < 0x260) {
            return nn::pia::Unk_165e060Value<0x10c07>();
        }
        u64 v0 = 0;
        Unk_17479b0_Arg1* p0 = p1_;
        u64 v1 = 0x68;
        do {
            reinterpret_cast<Unk_17479b0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v0)->field_8 = p0->field_0;
            reinterpret_cast<u16*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x28)[v0] = __builtin_bswap16(*reinterpret_cast<u16*>(reinterpret_cast<u8*>(p0) + 0x1));
            Unk_17479b0_S1* p1 = reinterpret_cast<Unk_17479b0_S1*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v1);
            p1->field_0 = __builtin_bswap64(*reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x3));
            p1->field_8 = __builtin_bswap64(*reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0xb));
            v0 = v0 + 1;
            p0 = p0 + 1;
            v1 = v1 + 0x10;
        } while (v0 != 0x20);
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c07>();
}
