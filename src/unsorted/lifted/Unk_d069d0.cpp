// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a418;
struct Unk_239a498;
struct Unk_23ea168;
struct Unk_debce0_Areas;
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_790_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_790_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_790_78 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_790_78, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_790_78, field_54, 0x54);
struct Unk_d069d0_Self_c58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d069d0_Self_c58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d069d0_Self_c58, field_60, 0x60);
struct Unk_d069d0_Self {
    u64 _0[0x35];
    u64 field_1a8;
    u8 _1b0[0x9d0];
    u8 field_b80[0xd0];
    s32 field_c50;
    u8 field_c54;
    u8 field_c55;
    u8 _c56[0x2];
    Unk_d069d0_Self_c58* field_c58;
};
PKMN_OFFSET_ASSERT(Unk_d069d0_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_d069d0_Self, field_b80, 0xb80);
PKMN_OFFSET_ASSERT(Unk_d069d0_Self, field_c50, 0xc50);
PKMN_OFFSET_ASSERT(Unk_d069d0_Self, field_c54, 0xc54);
PKMN_OFFSET_ASSERT(Unk_d069d0_Self, field_c55, 0xc55);
PKMN_OFFSET_ASSERT(Unk_d069d0_Self, field_c58, 0xc58);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_27e0720_Data_0 {
    u64 _0[0xa];
    s32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27e0720_Data_0, field_50, 0x50);
struct Unk_24ba5a8_Data_0_90_790 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x28];
    Unk_24ba5a8_Data_0_90_790_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_790, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_790, field_78, 0x78);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x740];
    Unk_24ba5a8_Data_0_90_790* field_790;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_790, 0x790);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_d069d0_S0 {
    u64 _0[0x16];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d069d0_S0, field_b0, 0xb0);
bool Unk_135a1a0(Unk_239a418*, u64);
template <class T0>
bool Unk_61a530(Unk_239a498*);
bool Unk_c8dd50(const Unk_debce0_Areas&, const float32x4_t&, s32, f32);
void Unk_d07780(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_27e0720_Data_0* Unk_27e0720;

// 0x7100d069d0
void Unk_d069d0(void* a0) {
    Unk_d069d0_Self* self = static_cast<Unk_d069d0_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0;
    Unk_24ba4e0_Data_0_1b8* p1;
    bool r0;
    s32 v0;
    Unk_24ba5a8_Data_0_90* p2;
    Unk_24ba5a8_Data_0_90_790* p3;
    Unk_24ba5a8_Data_0_90_790_78* p4;
    u32 v1;
    Unk_d069d0_Self_c58* p5;
    Unk_d069d0_Self_c58* p6;
    void* p7;
    void* p8;
    Unk_d069d0_S0* p9;
    if (self->field_c54 == 0) {
        return;
    }
    if (self->field_c55 != 0) {
        return;
    }
    if (self->field_1a8 != 0xcbf29ce484222645) {
        p0 = Unk_24ba5a8->field_90;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        }
        p1 = Unk_24ba4e0->field_1b8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
        }
        r0 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), self->field_1a8);
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
        }
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
        }
        if (r0) {
            return;
        }
    label0:;
        if (self->field_c50 > 0) {
            return;
        }
        v0 = Unk_27e0720->field_50;
        if (!(v0 < 0xc)) {
            if (v0 != 0xc) {
                return;
            }
            p2 = Unk_24ba5a8->field_90;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf2();
            }
            p3 = p2->field_790;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_790_48*>(&p3->field_48)->vf2();
            }
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p2->field_48)->vf3();
            p4 = p3->field_78;
            if (p4 == nullptr) {
                reinterpret_cast<Unk_24ba5a8_Data_0_90_790_48*>(&p3->field_48)->vf3();
                return;
            }
            reinterpret_cast<Unk_24ba5a8_Data_0_90_790_78_48*>(&p4->field_48)->vf2();
            v1 = __atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE);
            reinterpret_cast<Unk_24ba5a8_Data_0_90_790_78_48*>(&p4->field_48)->vf3();
            reinterpret_cast<Unk_24ba5a8_Data_0_90_790_48*>(&p3->field_48)->vf3();
            if (v1 == 0) {
                return;
            }
        }
        p5 = self->field_c58;
        if (p5 != nullptr) {
            if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
                p6 = self->field_c58;
                p7 = self->field_b80;
                if (p6 != nullptr) {
                    p8 = p6->field_60;
                    if (p8 != nullptr) {
                        p9 =
                            Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(p8))
                                ? reinterpret_cast<Unk_d069d0_S0*>(reinterpret_cast<u64>(p8) - 0x50)
                                : nullptr;
                    } else {
                        p9 = nullptr;
                    }
                } else {
                    p9 = nullptr;
                }
                if (!Unk_c8dd50(*static_cast<Unk_debce0_Areas*>(p7),
                                *reinterpret_cast<float32x4_t*>(p9->field_b0), 0, 0.0f)) {
                    return;
                }
            }
        }
        Unk_d07780(self);
        return;
    }
    goto label0;
}
