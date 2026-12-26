// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239f910_Base;
struct Unk_7c2da0;
struct Unk_f3b400_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3b400_Self_28;
struct Unk_f3b400_Self_38;
struct Unk_f3b400_Self_58;
struct Unk_f3b400_Self_70;
struct Unk_f3b400_Self_b0;
struct Unk_f3b400_Self {
    u64 _0[0x5];
    Unk_f3b400_Self_28* field_28;
    void* field_30;
    Unk_f3b400_Self_38* field_38;
    u64 field_40;
    u64 field_48;
    u8 field_50;
    u8 _51[0x7];
    Unk_f3b400_Self_58* field_58;
    Unk_f3b400_Self_58* field_60;
    u64 field_68;
    Unk_f3b400_Self_70* field_70;
    u8 _78[0x10];
    u8 field_88;
    u8 _89[0x27];
    Unk_f3b400_Self_b0* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f3b400_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_f3b400_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_f3b400_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_f3b400_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_f3b400_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f3b400_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f3b400_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f3b400_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f3b400_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f3b400_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f3b400_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f3b400_Self, field_b0, 0xb0);
struct Unk_f3b400_Self_58_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3b400_Self_58_0;
struct Unk_f3b400_Self_58_8;
struct Unk_f3b400_Self_58_10;
struct Unk_f3b400_Self_58 {
    Unk_f3b400_Self_58_0* field_0;
    Unk_f3b400_Self_58_8* field_8;
    Unk_f3b400_Self_58_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_f3b400_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f3b400_Self_58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f3b400_Self_58, field_10, 0x10);
struct Unk_f3b400_Self_58_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3b400_Self_58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f3b400_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f3b400_Self_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f3b400_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f3b400_Self_b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3b400_Self_b0, field_48, 0x48);
struct Unk_f3b400_Self_58_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3b400_Self_58_10, field_48, 0x48);
struct Unk_f3b400_Self_58_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3b400_Self_58_8, field_48, 0x48);
struct Unk_f3b400_Self_58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3b400_Self_58_0, field_48, 0x48);
struct Unk_f3b400_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f3b400_Self_28, field_48, 0x48);
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void Unk_e7b5e0(Unk_239f910_Base*);
    Unk_23daca0();
    u64 field_8;
    u64 field_10;
    u8 field_18[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23daca0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23daca0, field_18, 0x18);
struct Unk_23fd5e8 : Unk_23daca0 {
    ~Unk_23fd5e8();
    Unk_23fd5e8();
    u8 _20[0x8];
    u8 field_28[0x90];
    u64 field_b8;
    u8 field_c0[0x18];
    u64 field_d8;
    u8 field_e0[0x18];
    u64 field_f8;
    u8 field_100[0x18];
    u64 field_118;
    u8 field_120[0x18];
    u64 field_138;
    u8 field_140[0x18];
    u64 field_158;
    u8 field_160[0x18];
    u64 field_178;
    u8 field_180[0x18];
    u64 field_198;
    u8 field_1a0[0x18];
    u64 field_1b8;
    u8 field_1c0[0x18];
    u64 field_1d8;
    u8 field_1e0[0x18];
    u64 field_1f8;
    u8 field_200[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23fd5e8, field_200, 0x200);
struct Unk_23fd628 {
    Unk_23fd628();
};
struct Unk_f3d540_S2 {
    virtual void vf0();
};
struct Unk_f3d540_S3;
struct Unk_f3d540_S1 {
    u64 _0[0x1];
    Unk_f3d540_S2* field_8;
    Unk_f3d540_S3* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_f3d540_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f3d540_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f3d540_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f3d540_S1, field_20, 0x20);
struct Unk_f3d540_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_f3d540_S0 {
    u64 _0[0x1a];
    u32 field_d0;
    u8 _d4[0x4];
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_f3d540_S0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f3d540_S0, field_d8, 0xd8);
struct Unk_24ba6f8_Queue {
    ~Unk_24ba6f8_Queue();
};
void Unk_7c2da0_set(Unk_7c2da0*);
bool Unk_7c2db0(void*, u32);
extern void* Unk_27e1230;
inline Unk_23daca0::Unk_23daca0() {
    field_10 = 0;
    void* p0 = field_18;
    field_8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p0));
    reinterpret_cast<Unk_23daca0*>(static_cast<Unk_23fd5e8*>(this))->Unk_e7b5e0(nullptr);
}

// 0x7100f3b400
u64 Unk_f3b400(void* a0) {
    Unk_f3b400_Self* self = static_cast<Unk_f3b400_Self*>(a0);
    Unk_f3b400_Self_b0* p0 = self->field_b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f3b400_Self_b0_48*>(&p0->field_48)->vf3();
        self->field_b0 = nullptr;
    }
    if (self->field_88 != 0) {
        self->field_88 = 0;
    }
    if (self->field_50 != 0) {
        Unk_f3b400_Self_58* p1 = self->field_58;
        if (p1 != nullptr) {
            Unk_f3b400_Self_58* p2 = self->field_60;
            if (p2 != p1) {
                Unk_f3b400_Self_58* p3 = p2;
                do {
                    Unk_f3b400_Self_58* p4 =
                        reinterpret_cast<Unk_f3b400_Self_58*>(reinterpret_cast<u8*>(p3) - 0x18);
                    Unk_f3b400_Self_58_10* p5 = p4->field_10;
                    if (p5 != nullptr) {
                        reinterpret_cast<Unk_f3b400_Self_58_10_48*>(&p5->field_48)->vf3();
                        p4->field_10 = nullptr;
                    }
                    Unk_f3b400_Self_58_8* p6 = p4->field_8;
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_f3b400_Self_58_8_48*>(&p6->field_48)->vf3();
                        p4->field_8 = nullptr;
                    }
                    Unk_f3b400_Self_58_0* p7 = p4->field_0;
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_f3b400_Self_58_0_48*>(&p7->field_48)->vf3();
                        p4->field_0 = nullptr;
                    }
                    p3 = p4;
                } while (p1 != p3);
            }
            void* p8 = self->field_58;
            self->field_60 = p1;
            self->field_70->vf3(p8, self->field_68 - reinterpret_cast<u64>(p8), 8);
        }
        self->field_50 = 0;
    }
    void* p9 = self->field_30;
    self->field_30 = nullptr;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_24ba6f8_Queue*>(p9)->~Unk_24ba6f8_Queue();
        self->field_38->vf3(p9, self->field_40, self->field_48);
    }
    Unk_f3b400_Self_28* p10 = self->field_28;
    if (p10 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_f3b400_Self_28_48*>(&p10->field_48)->vf3();
    self->field_28 = nullptr;
    return r0;
}

// 0x7100f3cfa0
Unk_23fd5e8::Unk_23fd5e8() : Unk_23daca0() {
    new (reinterpret_cast<Unk_23fd628*>(field_28)) Unk_23fd628();
    void* p1 = field_c0;
    field_b8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p1));
    void* p2 = field_e0;
    field_d8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p2));
    void* p3 = field_100;
    field_f8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p3));
    void* p4 = field_120;
    field_118 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p4));
    void* p5 = field_140;
    field_138 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p5));
    void* p6 = field_160;
    field_158 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p6));
    void* p7 = field_180;
    field_178 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p7));
    void* p8 = field_1a0;
    field_198 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p8));
    void* p9 = field_1c0;
    field_1b8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p9));
    void* p10 = field_1e0;
    field_1d8 = 0;
    Unk_7c2da0_set(static_cast<Unk_7c2da0*>(p10));
    field_1f8 = 0;
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(field_200));
}

// 0x7100f3d540
bool Unk_f3d540(u64 a0) {
    bool v0 = true;
    u64 v1 = 0;
    do {
        Unk_f3d540_S0* p0 =
            reinterpret_cast<Unk_f3d540_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) + v1);
        bool v3;
        if (p0->field_d8 != 0) {
            if ((v0 & Unk_7c2db0(reinterpret_cast<u8*>(p0) + 0xe0, 0)) != 0) {
                u32 v2 = p0->field_d0;
                if (v2 >= 4) {
                    abort();
                }
                Unk_f3d540_S1* p1 = reinterpret_cast<Unk_f3d540_S1*>(static_cast<u8*>(Unk_27e1230) +
                                                                     (static_cast<u64>(v2) << 5));
                p1->field_8->vf0();
                p1->field_8 = nullptr;
                p1->field_10->vf3(p1->field_18, p1->field_20, 8);
                p1->field_18 = 0;
                p1->field_20 = 0;
                p1->field_10 = nullptr;
                p0->field_d8 = 0;
                v3 = true;
            } else {
                v3 = false;
            }
        } else {
            v3 = v0;
        }
        v0 = v3;
        v1 = v1 + 0x20;
    } while (v1 != 0x140);
    return v0;
}
