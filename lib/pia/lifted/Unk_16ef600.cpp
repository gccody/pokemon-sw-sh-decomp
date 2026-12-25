// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
struct Unk_16efa60_Self_2d8_10_10_Links {
    Unk_16efa60_Self_2d8_10_10_Links* field_0;
    Unk_16efa60_Self_2d8_10_10_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_16efa60_Self_2d8_10_10_Links, 0x10);
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
struct Unk_16ef600_Self {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18[0x8];
    nn::pia::common::Unk_16580b0* field_20;
    u8 _28[0x8];
    u8 field_30[0x14];
    s32 field_44;
    u8 _48[0x610];
    u32 field_658;
    u8 _65c[0x4];
    u8 field_660[0x8];
    nn::pia::common::Unk_16580b0* field_668;
    u8 _670[0x8];
    u8 field_678[0x14];
    s32 field_68c;
    u8 _690[0x610];
    u32 field_ca0;
    u8 _ca4[0x4];
    u8 field_ca8[0x8];
    nn::pia::common::Unk_16580b0* field_cb0;
    u8 _cb8[0x8];
    u8 field_cc0[0x14];
    s32 field_cd4;
    u8 _cd8[0x610];
    u32 field_12e8;
    u8 _12ec[0x4];
    u8 field_12f0[0x8];
    nn::pia::common::Unk_16580b0* field_12f8;
    u8 _1300[0x8];
    u8 field_1308[0x14];
    s32 field_131c;
    u8 _1320[0x610];
    u32 field_1930;
    u32 field_1934;
};
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_68c, 0x68c);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_ca0, 0xca0);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_ca8, 0xca8);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_cb0, 0xcb0);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_cc0, 0xcc0);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_cd4, 0xcd4);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_12e8, 0x12e8);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_12f0, 0x12f0);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_12f8, 0x12f8);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_1308, 0x1308);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_131c, 0x131c);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_1930, 0x1930);
PKMN_OFFSET_ASSERT(Unk_16ef600_Self, field_1934, 0x1934);
struct nn::pia::common::Unk_16580b0 {
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    void Unk_16580b0_init();
    u64 field_0;
    nn::pia::common::Unk_16580b0* field_8;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_8, 0x8);
struct Unk_16efa60_Self_2d8;
struct Unk_16efa60_Self {
    u64 _0[0x5b];
    Unk_16efa60_Self_2d8* field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_16efa60_Self, field_2d8, 0x2d8);
struct Unk_16efa60_Self_2d8 {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x644];
    u32 field_658;
    u8 _65c[0x644];
    u32 field_ca0;
    u8 _ca4[0x644];
    u32 field_12e8;
};
PKMN_OFFSET_ASSERT(Unk_16efa60_Self_2d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16efa60_Self_2d8, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_16efa60_Self_2d8, field_ca0, 0xca0);
PKMN_OFFSET_ASSERT(Unk_16efa60_Self_2d8, field_12e8, 0x12e8);
struct Unk_16efa60_Self_2d8_10 {
    u64 _0[0x1];
    Unk_16efa60_Self_2d8_10_10_Links field_8;
};
PKMN_OFFSET_ASSERT(Unk_16efa60_Self_2d8_10, field_8, 0x8);
struct Unk_16efa60_Self_2d8_10_10 {
    Unk_16efa60_Self_2d8_10_10_Links field_0;
    u64 field_10;
    u8 _18[0x8];
    u8 field_20;
    u8 _21[0x1];
    s16 field_22;
};
PKMN_OFFSET_ASSERT(Unk_16efa60_Self_2d8_10_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16efa60_Self_2d8_10_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16efa60_Self_2d8_10_10, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16efa60_Self_2d8_10_10, field_22, 0x22);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
u32 Unk_172c170(Unk_27fc0a8_type*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x71016ef600
void Unk_16ef600(void* a0, u32 a1) {
    Unk_16ef600_Self* self = static_cast<Unk_16ef600_Self*>(a0);
    nn::pia::common::Unk_16580b0* p0;
    nn::pia::common::Unk_16580b0* p1;
    nn::pia::common::Unk_16580b0* p2;
    nn::pia::common::Unk_16580b0* p3;
    nn::pia::common::Unk_16580b0* p4;
    nn::pia::common::Unk_16580b0* p5;
    nn::pia::common::Unk_16580b0* p6;
    nn::pia::common::Unk_16580b0* p7;
    nn::pia::common::Unk_16580b0* p8;
    nn::pia::common::Unk_16580b0* p9;
    nn::pia::common::Unk_16580b0* p10;
    nn::pia::common::Unk_16580b0* p11;
    nn::pia::common::Unk_16580b0* p12;
    u32 v0;
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    if (self->field_10 == a1) {
        p0 = self->field_20;
        self->field_10 = 0;
        if (p0 == reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_18)) {
            goto label0;
        }
        p1 = p0;
        do {
            p2 = p1->field_8;
            p1->field_0 = 0;
            p1->field_8 = nullptr;
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_30)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_30)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_44 + reinterpret_cast<u64>(p1)));
            p1 = p2;
        } while (p1 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_18));
        label0:;
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_18)->Unk_16580b0_init();
    }
    if (self->field_658 == a1) {
        p3 = self->field_668;
        self->field_658 = 0;
        p4 = p3;
        while (p4 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_660)) {
            p5 = p4->field_8;
            p4->field_0 = 0;
            p4->field_8 = nullptr;
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_678)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_678)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_68c + reinterpret_cast<u64>(p4)));
            p4 = p5;
        }
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_660)->Unk_16580b0_init();
    }
    if (self->field_ca0 == a1) {
        p6 = self->field_cb0;
        self->field_ca0 = 0;
        p7 = p6;
        while (p7 != reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_ca8)) {
            p8 = p7->field_8;
            p7->field_0 = 0;
            p7->field_8 = nullptr;
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_cc0)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_cc0)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_cd4 + reinterpret_cast<u64>(p7)));
            p7 = p8;
        }
        reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_ca8)->Unk_16580b0_init();
    }
    if (self->field_12e8 == a1) {
        p9 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_12f0);
        p10 = self->field_12f8;
        self->field_12e8 = 0;
        p11 = p10;
        while (p11 != p9) {
            p12 = p11->field_8;
            p11->field_0 = 0;
            p11->field_8 = nullptr;
            reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_1308)->Unk_16580f0(reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(self->field_1308)), reinterpret_cast<nn::pia::common::Unk_16580b0_node*>(self->field_131c + reinterpret_cast<u64>(p11)));
            p11 = p12;
        }
        p9->Unk_16580b0_init();
    }
    v0 = self->field_1930;
    v1 = self->field_1934;
    if (v0 != 0) {
        v2 = 0;
        do {
            v3 = reinterpret_cast<Unk_ItemsAt<u32, 0x1938>*>(self)->Unk_At(v1 + v2 & 7);
            if (v3 != 0 && v3 == a1) {
                return;
            }
            v4 = v2 + 1;
            v2 = v4;
        } while (v2 < v0);
        reinterpret_cast<Unk_ItemsAt<u32, 0x1938>*>(self)->Unk_At(v1 + v0 & 7) = a1;
        if (v0 == 8) {
            self->field_1934 = v1 + 1 & 7;
            return;
        }
    } else {
        reinterpret_cast<Unk_ItemsAt<u32, 0x1938>*>(self)->Unk_At(static_cast<u64>(v1) & 7) = a1;
    }
    self->field_1930 = v0 + 1;
}

// 0x71016efa60
u32 Unk_16efa60(void* a0) {
    Unk_16efa60_Self* self = static_cast<Unk_16efa60_Self*>(a0);
    if (self->field_2d8 == nullptr) {
        return 0;
    }
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    if (p0 == nullptr) {
        return 0;
    }
    u32 v0;
    if (Unk_172c170(reinterpret_cast<Unk_27fc0a8_type*>(p0)) != 0) {
        v0 = Unk_172c170(reinterpret_cast<Unk_27fc0a8_type*>(p0));
    } else {
        u32 v1 = reinterpret_cast<Unk_ItemsAt<u32, 0x180>*>(p0)->Unk_At(p0->field_162);
        v0 = v1;
    }
    if (Unk_27fc0a8 == nullptr) {
        return 0;
    }
    Unk_16efa60_Self_2d8* p1 = self->field_2d8;
    Unk_16efa60_Self_2d8_10* p2;
    if (p1->field_10 != v0) {
        if (p1->field_658 == v0) {
            p2 = reinterpret_cast<Unk_16efa60_Self_2d8_10*>(&p1->field_658);
        } else {
            if (p1->field_ca0 == v0) {
                p2 = reinterpret_cast<Unk_16efa60_Self_2d8_10*>(&p1->field_ca0);
            } else {
                if (p1->field_12e8 != v0) {
                    return 0;
                }
                p2 = reinterpret_cast<Unk_16efa60_Self_2d8_10*>(&p1->field_12e8);
            }
        }
    } else {
        p2 = reinterpret_cast<Unk_16efa60_Self_2d8_10*>(&p1->field_10);
    }
    Unk_16efa60_Self_2d8_10_10* p3 = reinterpret_cast<Unk_16efa60_Self_2d8_10_10*>(p2->field_8.field_8);
    if (&p3->field_0 == &p2->field_8) {
        return 0;
    }
    u32 v2 = 0;
    Unk_16efa60_Self_2d8_10_10* p4 = p3;
    do {
        u32 v4;
        if (p4->field_10 != 0 && p4->field_22 >= 1) {
            u8 v3 = p4->field_20;
            v4 = (v3 != 1 && v3 != 2 && v3 != 3 && v3 != 4) ? v2 : v2 + v3;
        } else {
            v4 = v2;
        }
        Unk_16efa60_Self_2d8_10_10* p5 = reinterpret_cast<Unk_16efa60_Self_2d8_10_10*>(p4->field_0.field_8);
        v2 = v4;
        p4 = p5;
    } while (&p4->field_0 != &p2->field_8);
    return v2;
}
