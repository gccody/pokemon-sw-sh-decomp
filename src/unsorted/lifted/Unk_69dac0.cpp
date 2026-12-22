// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_69dac0_Arg1;
struct Unk_69dac0_Self_0_30;
struct Unk_69dac0_Self_0 {
    Unk_69dac0_Arg1* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_69dac0_Self_0_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_69dac0_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self_0, field_30, 0x30);
struct Unk_69dac0_Self_20;
struct Unk_69dac0_Self {
    Unk_69dac0_Self_0* field_0;
    Unk_69dac0_Arg1* field_8;
    u64 field_10;
    u64 field_18;
    Unk_69dac0_Self_20* field_20;
    Unk_69dac0_Arg1* field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_69dac0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self, field_38, 0x38);
struct Unk_69dac0_Self_20_30;
struct Unk_69dac0_Self_0_30 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_69dac0_Self_20_30* vf2();
    virtual void vf3(void*);
    virtual void vf4();
    virtual void vf5();
};
struct Unk_69dac0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_69dac0_Self_0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_69dac0_Self_20_40;
struct Unk_69dac0_Self_20 {
    Unk_69dac0_Arg1* field_0;
    u64 field_8;
    u8 field_10[0x20];
    Unk_69dac0_Self_20_30* field_30;
    u8 _38[0x8];
    Unk_69dac0_Self_20_40* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_69dac0_Self_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self_20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self_20, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self_20, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self_20, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self_20, field_50, 0x50);
struct Unk_69dac0_Self_20_40_0;
struct Unk_69dac0_Self_20_40_8;
struct Unk_69dac0_Self_20_40 {
    Unk_69dac0_Self_20_40_0* field_0;
    struct {
        Unk_69dac0_Self_20_40_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_69dac0_Self_20_40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self_20_40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self_20_40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69dac0_Self_20_40, field_18, 0x18);
struct Unk_69dac0_Self_20_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_69dac0_Self_20_40_0 {
    virtual void vf0();
};
struct Unk_69dac0_Self_20_40_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x710069dac0
void Unk_69dac0(void* a0, void* a1) {
    Unk_69dac0_Self* self = static_cast<Unk_69dac0_Self*>(a0);
    Unk_69dac0_Arg1* p1_ = static_cast<Unk_69dac0_Arg1*>(a1);
    memset(self, 0, 0x40);
    Unk_69dac0_Self_0* r0 = p1_->vf2(0x40, 0x10);
    u32 v0 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
    u64 v1 = r1->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p1_);
    u64 v2 = r1->field_80;
    r1->field_80 = v2 + 1;
    r0->field_0 = p1_;
    r0->field_8 = 0x7ffffffffffffff;
    r0->field_30 = nullptr;
    u64 v3 = r1->field_80;
    r1->field_80 = v3 - 1;
    Unk_69dac0_Self_0* p0 = self->field_0;
    self->field_0 = r0;
    Unk_69dac0_Arg1** p3;
    u64* p4;
    u64* p5;
    if (p0 != nullptr) {
        Unk_69dac0_Self_0_30* p1 = p0->field_30;
        if (static_cast<void*>(reinterpret_cast<Unk_69dac0_Self_0_30*>(p0->field_10)) != p1) {
            if (p1 != nullptr) {
                p1->vf5();
            }
        } else {
            p1->vf4();
        }
        Unk_69dac0_Arg1* p2 = self->field_8;
        u64 v4 = self->field_10;
        u64 v5 = self->field_18;
        p2->vf3(p0, v4, v5);
        p3 = &self->field_8;
        p4 = &self->field_10;
        p5 = &self->field_18;
    } else {
        p3 = &self->field_8;
        p4 = &self->field_10;
        p5 = &self->field_18;
    }
    Unk_69dac0_Self_0* p6 = self->field_0;
    *p3 = p1_;
    *p4 = 0x40;
    *p5 = 0x10;
    Unk_69dac0_Self_20* r2 = reinterpret_cast<Unk_69dac0_Self_20*>(p1_->vf2(0x60, 0x10));
    u32 v6 = Unk_2771620;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{v6});
    u64 v7 = r3->field_80;
    if (v7 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v7] = reinterpret_cast<u64>(p1_);
    u64 v8 = r3->field_80;
    r3->field_80 = v8 + 1;
    Unk_69dac0_Arg1* p7 = p6->field_0;
    r2->field_0 = p7;
    u64 v9 = p6->field_8;
    r2->field_8 = v9;
    Unk_69dac0_Self_0_30* p8 = p6->field_30;
    if (p8 != nullptr) {
        if (static_cast<void*>(reinterpret_cast<Unk_69dac0_Self_0_30*>(p6->field_10)) != p8) {
            r2->field_30 = p8->vf2();
        } else {
            r2->field_30 = reinterpret_cast<Unk_69dac0_Self_20_30*>(r2->field_10);
            Unk_69dac0_Self_0_30* p9 = p6->field_30;
            p9->vf3(reinterpret_cast<Unk_69dac0_Self_20_30*>(r2->field_10));
        }
    } else {
        r2->field_30 = nullptr;
    }
    u64 v10 = r2->field_8;
    r2->field_40 = nullptr;
    r2->field_48 = 0;
    r2->field_50 = 0;
    if (v10 <= 9) {
        abort();
    }
    Unk_69dac0_Arg1* p10 = r2->field_0;
    Unk_69dac0_Self_20_40* r4 = reinterpret_cast<Unk_69dac0_Self_20_40*>(p10->vf2(0x140, 8));
    Unk_69dac0_Self_20_40* p11 = r2->field_40;
    Unk_69dac0_Self_20_40* p30;
    if (p11 != nullptr) {
        u64 v11 = r2->field_48;
        Unk_69dac0_Self_20_40* p12 = &p11[v11];
        u64 v17;
        Unk_69dac0_Self_20_40* p18;
        if (v11 != 0) {
            Unk_69dac0_Self_20_40* p13 = r4;
            Unk_69dac0_Self_20_40* p14 = p11;
            do {
                u32 v12 = Unk_2771620;
                Unk_69dac0_Arg1* p15 = r2->field_0;
                Unk_17e9010_Result* r5 = nn::os::GetTlsValue(nn::os::TlsSlot{v12});
                u64 v13 = r5->field_80;
                if (v13 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r5)[v13] = reinterpret_cast<u64>(p15);
                u64 v14 = r5->field_80;
                r5->field_80 = v14 + 1;
                Unk_69dac0_Self_20_40_0* p16 = p14->field_0;
                p14->field_0 = nullptr;
                p13->field_0 = p16;
                *reinterpret_cast<Unk_Block<0x18>*>(&p13->field_8) =
                    *reinterpret_cast<Unk_Block<0x18>*>(&p14->field_8);
                u64 v15 = r5->field_80;
                Unk_69dac0_Self_20_40* p17 = p14 + 1;
                r5->field_80 = v15 - 1;
                p13 = p13 + 1;
                p14 = p17;
            } while (p14 != p12);
            u64 v16 = r2->field_48;
            v17 = v16;
            p18 = p13;
        } else {
            v17 = 0;
            p18 = r4;
        }
        u64 v23;
        Unk_69dac0_Self_20_40* p24;
        Unk_69dac0_Self_20_40* p25;
        if (v17 != v11) {
            Unk_69dac0_Self_20_40* p19 = p12;
            Unk_69dac0_Self_20_40* p20 = p18;
            do {
                u32 v18 = Unk_2771620;
                Unk_69dac0_Arg1* p21 = r2->field_0;
                Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v18});
                u64 v19 = r6->field_80;
                if (v19 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r6)[v19] = reinterpret_cast<u64>(p21);
                u64 v20 = r6->field_80;
                r6->field_80 = v20 + 1;
                Unk_69dac0_Self_20_40_0* p22 = p19->field_0;
                p19->field_0 = nullptr;
                p20->field_0 = p22;
                *reinterpret_cast<Unk_Block<0x18>*>(&p20->field_8) =
                    *reinterpret_cast<Unk_Block<0x18>*>(&p19->field_8);
                u64 v21 = r6->field_80;
                Unk_69dac0_Self_20_40* p23 = p19 + 1;
                r6->field_80 = v21 - 1;
                p19 = p23;
                p20 = p20 + 1;
            } while (p19 != &p11[v17]);
            u64 v22 = r2->field_48;
            v23 = v22;
            p24 = p11;
            p25 = p20;
        } else {
            v23 = v11;
            p24 = p11;
            p25 = p18;
        }
        for (;;) {
            if (v23 == 0) {
                break;
            }
            Unk_69dac0_Self_20_40_0* p26 = p24->field_0;
            u64 v24 = v23 - 1;
            p24->field_0 = nullptr;
            if (p26 != nullptr) {
                p26->vf0();
                Unk_69dac0_Self_20_40_8* p27 = p24->field_8;
                u64 v25 = p24->field_10;
                u64 v26 = p24->field_18;
                p27->vf3(p26, v25, v26);
                v23 = v24;
                p24 = p24 + 1;
            } else {
                v23 = v24;
                p24 = p24 + 1;
            }
        }
        u64 v27 = r2->field_50;
        Unk_69dac0_Arg1* p28 = r2->field_0;
        void* p29 = r2->field_40;
        p28->vf3(p29, v27 << 5, 8);
        p30 = p25;
    } else {
        p30 = r4;
    }
    r2->field_40 = r4;
    r2->field_48 = static_cast<s64>(reinterpret_cast<u64>(p30) - reinterpret_cast<u64>(r4)) >> 5;
    r2->field_50 = 0xa;
    u64 v28 = r3->field_80;
    r3->field_80 = v28 - 1;
    Unk_69dac0_Self_20* p31 = self->field_20;
    self->field_20 = r2;
    u64* p40;
    if (p31 != nullptr) {
        u64 v29 = p31->field_48;
        if (v29 != 0) {
            Unk_69dac0_Self_20_40* p32 = p31->field_40;
            Unk_69dac0_Self_20_40* p33 = p32;
            u64 v30 = v29;
            do {
                Unk_69dac0_Self_20_40_0* p34 = p33->field_0;
                u64 v31 = v30 - 1;
                p33->field_0 = nullptr;
                if (p34 != nullptr) {
                    p34->vf0();
                    Unk_69dac0_Self_20_40_8* p35 = p33->field_8;
                    u64 v32 = p33->field_10;
                    u64 v33 = p33->field_18;
                    p35->vf3(p34, v32, v33);
                }
                p33 = p33 + 1;
                v30 = v31;
            } while (v30 != 0);
        }
        u64 v34 = p31->field_50;
        if (v34 != 0) {
            void* p36 = p31->field_40;
            Unk_69dac0_Arg1* p37 = p31->field_0;
            p37->vf3(p36, v34 << 5, 8);
        }
        Unk_69dac0_Self_20_30* p38 = p31->field_30;
        if (static_cast<void*>(reinterpret_cast<Unk_69dac0_Self_20_30*>(p31->field_10)) != p38) {
            if (p38 != nullptr) {
                p38->vf5();
            }
        } else {
            p38->vf4();
        }
        u64 v35 = self->field_38;
        Unk_69dac0_Arg1* p39 = self->field_28;
        u64 v36 = self->field_30;
        p39->vf3(p31, v36, v35);
        p40 = &self->field_38;
    } else {
        p40 = &self->field_38;
    }
    *&self->field_28 = p1_;
    *&self->field_30 = 0x60;
    *p40 = 0x10;
}
