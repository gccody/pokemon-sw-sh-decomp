// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_1210250_Local130_10;
struct Unk_1210250_Local130 {
    bool field_0;
    u8 _1[0xf];
    Unk_1210250_Local130_10* field_10;
    u8 _18[0x8];
    u8 field_20[0x30];
    u64 field_50;
    u8 _58[0x8];
    u64 field_60;
    u8 _68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1210250_Local130, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1210250_Local130, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1210250_Local130, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1210250_Local130, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1210250_Local130, field_60, 0x60);
struct Unk_1210250_Localc0_0;
struct Unk_1061830_Peers {
    Unk_1061830_Peers(const Unk_1061830_Peers&);
    Unk_1061830_Peers() {}
    Unk_1210250_Localc0_0* field_0;
    u8 _8[0x8];
    u8 field_10[0x30];
    u64* field_40;
    u64 field_48;
    u64 field_50;
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1061830_Peers, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1061830_Peers, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1061830_Peers, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1061830_Peers, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1061830_Peers, field_50, 0x50);
struct Unk_1210250_Local130_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_1210250_Self_158_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1210250_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1210250_Self_188_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1210250_Self_1a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1210250_Localc0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1210250_Self_158;
struct Unk_1210250_Self_170;
struct Unk_1210250_Self_188;
struct Unk_1210250_Self_1a0;
struct Unk_1210250_Self {
    u64 _0[0x29];
    u64 field_148;
    u32 field_150;
    u8 _154[0x4];
    Unk_1210250_Self_158* field_158;
    u64 field_160;
    u32 field_168;
    u8 _16c[0x4];
    Unk_1210250_Self_170* field_170;
    u64 field_178;
    u32 field_180;
    u8 _184[0x4];
    Unk_1210250_Self_188* field_188;
    u64 field_190;
    u32 field_198;
    u8 _19c[0x4];
    Unk_1210250_Self_1a0* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_1210250_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_1210250_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1210250_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_1210250_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1210250_Self, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_1210250_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1210250_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_1210250_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1210250_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_1210250_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1210250_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_1210250_Self, field_1a0, 0x1a0);
struct Unk_1210250_Self_158 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1210250_Self_158, field_48, 0x48);
struct Unk_1210250_Self_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1210250_Self_170, field_48, 0x48);
struct Unk_1210250_Self_188 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1210250_Self_188, field_48, 0x48);
struct Unk_1210250_Self_1a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1210250_Self_1a0, field_48, 0x48);
Unk_1210250_Local130 Unk_1061830(void*);
extern void* Unk_27d1048;

// 0x7101210250
u32 Unk_1210250(u64 a0) {
    Unk_1061830_Peers l1;
    u64 v0;
    u64 v1;
    u64* p0;
    u64* p1;
    u64 v2;
    u64* p2;
    u64 v3;
    u64 v4;
    u64 v5;
    u32 v6;
    Unk_1210250_Self_158* p3;
    u64 v7;
    u32 v8;
    Unk_1210250_Self_170* p4;
    u64 v9;
    u32 v10;
    Unk_1210250_Self_188* p5;
    u64 v11;
    u32 v12;
    Unk_1210250_Self_1a0* p6;
    u64 v13;
    u64 v14;
    u64 v15;
    u64 v16;
    Unk_1210250_Local130 l0 = Unk_1061830(Unk_27d1048);
    new (&l1) Unk_1061830_Peers(*reinterpret_cast<Unk_1061830_Peers*>(&l0.field_10));
    if (l0.field_0) {
        v0 = l0.field_60;
        if (v0 == 0) {
            goto label0;
        }
        v1 = l0.field_50;
        l0.field_10->vf3(v1, v0 << 3, 8);
        label0:;
        reinterpret_cast<std::function<void()>*>(l0.field_20)->~function();
        l0.field_0 = false;
    }
    p0 = l1.field_40;
    p1 = &p0[l1.field_48];
    v2 = l1.field_48;
    if (p0 != p1) {
        p2 = p0;
        v3 = 0;
        for (;;) {
            v4 = *p2;
            v5 = reinterpret_cast<Unk_1210250_Self*>(a0)->field_148;
            v6 = reinterpret_cast<Unk_1210250_Self*>(a0)->field_150;
            p3 = reinterpret_cast<Unk_1210250_Self*>(a0)->field_158;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_1210250_Self_158_48*>(&p3->field_48)->vf2();
                reinterpret_cast<Unk_1210250_Self_158_48*>(&p3->field_48)->vf3();
            }
            if (v5 != v4 || v6 != 6) {
                v7 = reinterpret_cast<Unk_1210250_Self*>(a0)->field_160;
                v8 = reinterpret_cast<Unk_1210250_Self*>(a0)->field_168;
                p4 = reinterpret_cast<Unk_1210250_Self*>(a0)->field_170;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_1210250_Self_170_48*>(&p4->field_48)->vf2();
                    reinterpret_cast<Unk_1210250_Self_170_48*>(&p4->field_48)->vf3();
                }
                if (v7 != v4 || v8 != 6) {
                    v9 = reinterpret_cast<Unk_1210250_Self*>(a0)->field_178;
                    v10 = reinterpret_cast<Unk_1210250_Self*>(a0)->field_180;
                    p5 = reinterpret_cast<Unk_1210250_Self*>(a0)->field_188;
                    if (p5 != nullptr) {
                        reinterpret_cast<Unk_1210250_Self_188_48*>(&p5->field_48)->vf2();
                        reinterpret_cast<Unk_1210250_Self_188_48*>(&p5->field_48)->vf3();
                    }
                    if (v9 != v4 || v10 != 6) {
                        v11 = reinterpret_cast<Unk_1210250_Self*>(a0)->field_190;
                        v12 = reinterpret_cast<Unk_1210250_Self*>(a0)->field_198;
                        p6 = reinterpret_cast<Unk_1210250_Self*>(a0)->field_1a0;
                        if (p6 != nullptr) {
                            reinterpret_cast<Unk_1210250_Self_1a0_48*>(&p6->field_48)->vf2();
                            reinterpret_cast<Unk_1210250_Self_1a0_48*>(&p6->field_48)->vf3();
                        }
                        if (v11 != v4 || v12 != 6) {
                            v13 = v3;
                            label1:;
                            if (p2 + 1 == p1) {
                                break;
                            }
                            p2 = p2 + 1;
                            v3 = v13;
                            continue;
                        }
                    }
                }
            }
            v13 = v3 + 1;
            goto label1;
        }
        v14 = v13;
    } else {
        v14 = 0;
    }
    v15 = l1.field_50;
    if (v15 != 0) {
        v16 = v15 << 3;
        l1.field_0->vf3(l1.field_40, v16, 8);
    }
    reinterpret_cast<std::function<void()>*>(l1.field_10)->~function();
    return static_cast<u32>(v14);
}
