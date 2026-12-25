// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c600;
struct Unk_174de50;
namespace nn { namespace pia { namespace transport { struct Station; } } }
struct Unk_174de50_Result_20_Links {
    Unk_174de50_Result_20_Links* field_0;
    Unk_174de50_Result_20_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_174de50_Result_20_Links, 0x10);
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
struct Unk_16b4240_Local98 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 field_b;
    u8 field_c;
    u8 field_d;
    u8 field_e;
    u8 field_f;
    u8 field_10;
    u8 field_11;
    u8 field_12;
    u8 field_13;
    u8 field_14;
    u8 field_15;
    u8 field_16;
    u8 field_17;
    u8 field_18;
    u8 field_19;
    u8 field_1a;
    u8 field_1b;
    u8 field_1c;
    u8 field_1d;
    u8 field_1e;
    u8 field_1f;
};
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_13, 0x13);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_17, 0x17);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_19, 0x19);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_1b, 0x1b);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_16b4240_Local98, field_1f, 0x1f);
struct nn::pia::transport::Station {
    u32 Unk_1749700();
    u32 Unk_1749780();
    u32 Unk_17497b0();
    void Unk_1749760();
    u64 _0[0x7];
    u8 field_38;
    u8 _39[0x33];
    u32 field_6c;
    u32 field_70;
};
PKMN_OFFSET_ASSERT(nn::pia::transport::Station, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::transport::Station, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(nn::pia::transport::Station, field_70, 0x70);
struct Unk_16b4240_S0 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    bool field_1c;
    u8 _1d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_16b4240_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16b4240_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_16b4240_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16b4240_S0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_16b4240_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16b4240_S0, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_16b4240_S0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16b4240_S0, field_1c, 0x1c);
struct Unk_16b4240_Self {
    u32 _0[0x34f];
    bool field_d3c;
    u8 _d3d[0x1f];
    bool field_d5c;
    u8 _d5d[0x1f];
    bool field_d7c;
    u8 _d7d[0x1f];
    bool field_d9c;
    u8 _d9d[0x1f];
    bool field_dbc;
    u8 _dbd[0x1f];
    bool field_ddc;
    u8 _ddd[0x1f];
    bool field_dfc;
    u8 _dfd[0x1f];
    bool field_e1c;
    u8 _e1d[0x1f];
    bool field_e3c;
    u8 _e3d[0x1f];
    bool field_e5c;
    u8 _e5d[0x1f];
    bool field_e7c;
    u8 _e7d[0x1f];
    bool field_e9c;
    u8 _e9d[0x1f];
    bool field_ebc;
    u8 _ebd[0x1f];
    bool field_edc;
    u8 _edd[0x1f];
    bool field_efc;
    u8 _efd[0x1f];
    bool field_f1c;
    u8 _f1d[0x1f];
    bool field_f3c;
    u8 _f3d[0x1f];
    bool field_f5c;
    u8 _f5d[0x1f];
    bool field_f7c;
    u8 _f7d[0x1f];
    bool field_f9c;
    u8 _f9d[0x1f];
    bool field_fbc;
    u8 _fbd[0x1f];
    bool field_fdc;
    u8 _fdd[0x1f];
    bool field_ffc;
    u8 _ffd[0x1f];
    bool field_101c;
    u8 _101d[0x1f];
    bool field_103c;
    u8 _103d[0x1f];
    bool field_105c;
    u8 _105d[0x1f];
    bool field_107c;
    u8 _107d[0x1f];
    bool field_109c;
    u8 _109d[0x1f];
    bool field_10bc;
    u8 _10bd[0x1f];
    bool field_10dc;
    u8 _10dd[0x1f];
    bool field_10fc;
    u8 _10fd[0x1f];
    bool field_111c;
    u8 _111d[0x3];
    u32 field_1120;
    u8 _1124[0x4];
    u64 field_1128;
};
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_d3c, 0xd3c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_d5c, 0xd5c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_d7c, 0xd7c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_d9c, 0xd9c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_dbc, 0xdbc);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_ddc, 0xddc);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_dfc, 0xdfc);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_e1c, 0xe1c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_e3c, 0xe3c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_e5c, 0xe5c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_e7c, 0xe7c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_e9c, 0xe9c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_ebc, 0xebc);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_edc, 0xedc);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_efc, 0xefc);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_f1c, 0xf1c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_f3c, 0xf3c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_f5c, 0xf5c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_f7c, 0xf7c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_f9c, 0xf9c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_fbc, 0xfbc);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_fdc, 0xfdc);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_ffc, 0xffc);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_101c, 0x101c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_103c, 0x103c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_105c, 0x105c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_107c, 0x107c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_109c, 0x109c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_10bc, 0x10bc);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_10dc, 0x10dc);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_10fc, 0x10fc);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_111c, 0x111c);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_1120, 0x1120);
PKMN_OFFSET_ASSERT(Unk_16b4240_Self, field_1128, 0x1128);
struct Unk_174de50_Result {
    u64 _0[0x3];
    Unk_174de50_Result_20_Links field_18;
    u8 _28[0x70];
    nn::pia::transport::Station* field_98;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_98, 0x98);
struct Unk_174de50_Result_20 {
    Unk_174de50_Result_20_Links field_0;
    nn::pia::transport::Station* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_10, 0x10);
nn::pia::Unk_165e060 Unk_174ed40(void*);
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
void Unk_165c600_call(Unk_165c600*);
s64* Unk_165c6b0();
extern u64* Unk_27fc2d8;

// 0x71016b4240
nn::pia::Unk_165e060 Unk_16b4240(void* a0) {
    Unk_16b4240_Self* self = static_cast<Unk_16b4240_Self*>(a0);
    nn::pia::Unk_165e060 l0 = Unk_174ed40(self);
    if (l0.m_Value == 0) {
        Unk_174de50_Result* r0 = Unk_174de50_get(reinterpret_cast<const Unk_174de50*>(Unk_27fc2d8));
        Unk_16b4240_Local98 l1;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x10) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x18) = 0;
        *reinterpret_cast<u64*>(&l1) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x8) = 0;
        Unk_174de50_Result_20* p0 = reinterpret_cast<Unk_174de50_Result_20*>(r0->field_18.field_8);
        u32 v4;
        if (&p0->field_0 != &r0->field_18) {
            nn::pia::transport::Station* p1 = r0->field_98;
            Unk_174de50_Result_20* p2 = p0;
            do {
                nn::pia::transport::Station* p3 = p2->field_10;
                if (p1 != p3) {
                    u8 v0 = p3->field_38;
                    if (static_cast<u64>(v0) <= 0x1f) {
                        reinterpret_cast<u8*>(&l1)[v0] = 1;
                        Unk_16b4240_S0* p4 = &reinterpret_cast<Unk_ItemsAt<Unk_16b4240_S0, 0xd20>*>(self)->Unk_At(v0);
                        p4->field_0 = p3->Unk_1749700();
                        p4->field_4 = p2->field_10->Unk_1749780();
                        p4->field_8 = p2->field_10->Unk_17497b0();
                        p2->field_10->Unk_1749760();
                        u32 v1 = p3->field_6c;
                        u32 v2 = p3->field_70;
                        if (p4->field_1c != 0) {
                            p4->field_c = p4->field_10;
                            p4->field_14 = p4->field_18;
                            p4->field_10 = v1;
                            p4->field_18 = v2;
                        } else {
                            p4->field_10 = v1;
                            p4->field_18 = v2;
                            p4->field_c = v1;
                            p4->field_14 = v2;
                            p4->field_1c = 1 != 0;
                        }
                    }
                }
                Unk_174de50_Result_20* p5 = reinterpret_cast<Unk_174de50_Result_20*>(p2->field_0.field_8);
                p2 = p5;
            } while (&p2->field_0 != &r0->field_18);
            u8 v3 = l1.field_0;
            v4 = v3;
        } else {
            v4 = 0;
        }
        if (v4 == 0) {
            self->field_d3c = false;
        }
        if (l1.field_1 == 0) {
            self->field_d5c = false;
        }
        if (l1.field_2 == 0) {
            self->field_d7c = false;
        }
        if (l1.field_3 == 0) {
            self->field_d9c = false;
        }
        if (l1.field_4 == 0) {
            self->field_dbc = false;
        }
        if (l1.field_5 == 0) {
            self->field_ddc = false;
        }
        if (l1.field_6 == 0) {
            self->field_dfc = false;
        }
        if (l1.field_7 == 0) {
            self->field_e1c = false;
        }
        if (l1.field_8 == 0) {
            self->field_e3c = false;
        }
        if (l1.field_9 == 0) {
            self->field_e5c = false;
        }
        if (l1.field_a == 0) {
            self->field_e7c = false;
        }
        if (l1.field_b == 0) {
            self->field_e9c = false;
        }
        if (l1.field_c == 0) {
            self->field_ebc = false;
        }
        if (l1.field_d == 0) {
            self->field_edc = false;
        }
        if (l1.field_e == 0) {
            self->field_efc = false;
        }
        if (l1.field_f == 0) {
            self->field_f1c = false;
        }
        if (l1.field_10 == 0) {
            self->field_f3c = false;
        }
        if (l1.field_11 == 0) {
            self->field_f5c = false;
        }
        if (l1.field_12 == 0) {
            self->field_f7c = false;
        }
        if (l1.field_13 == 0) {
            self->field_f9c = false;
        }
        if (l1.field_14 == 0) {
            self->field_fbc = false;
        }
        if (l1.field_15 == 0) {
            self->field_fdc = false;
        }
        if (l1.field_16 == 0) {
            self->field_ffc = false;
        }
        if (l1.field_17 == 0) {
            self->field_101c = false;
        }
        if (l1.field_18 == 0) {
            self->field_103c = false;
        }
        if (l1.field_19 == 0) {
            self->field_105c = false;
        }
        if (l1.field_1a == 0) {
            self->field_107c = false;
        }
        if (l1.field_1b == 0) {
            self->field_109c = false;
        }
        if (l1.field_1c == 0) {
            self->field_10bc = false;
        }
        if (l1.field_1d == 0) {
            self->field_10dc = false;
        }
        if (l1.field_1e == 0) {
            self->field_10fc = false;
        }
        if (l1.field_1f == 0) {
            self->field_111c = false;
        }
        u64* p6 = Unk_27fc2d8;
        u64 v6;
        if (p6 != nullptr) {
            u64 v5 = *p6;
            v6 = v5;
        } else {
            u64 l2;
            u64 v7;
            {
                l2 = 0;
                Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l2));
                v7 = l2;
            }
            v6 = v7;
        }
        u64 v8 = v6 - self->field_1128;
        self->field_1120 = static_cast<u32>(static_cast<s64>(v8) / *Unk_165c6b0());
        return nn::pia::Unk_165e060Value<0>();
    }
    return l0;
}
