// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>

struct Unk_Vector { float32x4_t value; };
struct Unk_3e48d0_Self_58 {
    u64 _0[0x1b];
    u8 field_d8;
    u8 _d9[0x7];
    u8 field_e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3e48d0_Self_58, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_3e48d0_Self_58, field_e0, 0xe0);
struct Unk_397bc0_Result_38;
struct Unk_397bc0_Result {
    virtual void vf0();
    u8 _8[0x30];
    Unk_397bc0_Result_38* field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_50, 0x50);
struct Unk_397bc0_Result_38_28 {
    u8 _0[0x69];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38_28, field_69, 0x69);
struct Unk_3e5d20_Result {
    u64 _0[0x1];
    u64 field_8;
    float32x4_t field_10;
    u32 field_20;
    u8 _24[0x10];
    u32 field_34;
    void* field_38;
    bool field_40;
};
PKMN_OFFSET_ASSERT(Unk_3e5d20_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3e5d20_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3e5d20_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3e5d20_Result, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_3e5d20_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3e5d20_Result, field_40, 0x40);
struct Unk_3e48d0_Self {
    u32 field_0;
    u8 _4[0x14];
    u32 field_18;
    u8 _1c[0x10];
    u32 field_2c;
    void* field_30;
    bool field_38;
    u8 _39[0x7];
    u64 field_40;
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
    Unk_3e48d0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_3e48d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e48d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3e48d0_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_3e48d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3e48d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3e48d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3e48d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3e48d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3e48d0_Self, field_58, 0x58);
struct Unk_397bc0_Result_38 {
    u64 _0[0x5];
    Unk_397bc0_Result_38_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38, field_28, 0x28);
struct Unk_3f4c70_Result {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3f4c70_Result, field_8, 0x8);
Unk_397bc0_Result* Unk_397bc0(void*, u64);
void Unk_3047c0(s32, void*);
Unk_3e5d20_Result* Unk_3e5d20(void*, u32);
Unk_3f4c70_Result* Unk_3f4c70(void*, u32);
Unk_3f4c70_Result* Unk_3e5be0(void*, u32);
extern void* Unk_24bbbd8;
extern u32 Unk_237e820;
extern u32 Unk_2385820;

// 0x71003e48d0
void Unk_3e48d0(void* a0) {
    Unk_3e48d0_Self* self = static_cast<Unk_3e48d0_Self*>(a0);
    u64 v0;
    Unk_397bc0_Result* r0;
    Unk_3f4c70_Result* p0;
    Unk_397bc0_Result_38_28* p1;
    Unk_397bc0_Result_38_28* p2;
    u32 v1;
    u32 v2;
    Unk_3e5d20_Result* r1;
    u32 v3;
    void* p3;
    void* p4;
    Unk_3f4c70_Result* r2;
    u32 v4;
    u32 v5;
    Unk_3f4c70_Result* p5;
    Unk_3f4c70_Result* r3;
    v0 = self->field_50;
    if (v0 != static_cast<u64>(-1)) {
        r0 = Unk_397bc0(Unk_24bbbd8, v0);
        if (r0 == nullptr) {
            p0 = nullptr;
            goto label0;
        }
        if (r0->field_40 >= 6) {
            p1 = r0->field_38->field_28;
            p2 = p1;
        } else {
            p2 = nullptr;
        }
        if (p2 == nullptr) {
            v1 = r0->field_50 - 1;
            r0->field_50 = v1;
            if (v1 == 0) {
                v2 = Unk_237e820;
                r0->vf0();
                Unk_3047c0(v2, r0);
                p0 = nullptr;
            } else {
                p0 = nullptr;
            }
            label0:;
            if (p0 != nullptr) {
                r1 = Unk_3e5d20(p0->field_8, self->field_0);
                if (r1 != nullptr) {
                    r1->field_20 = self->field_18;
                    reinterpret_cast<Unk_Vector&>(r1->field_10) = reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) + 0x8));
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x24) = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1c);
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x2c) = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x24);
                    v3 = self->field_2c;
                    p3 = r1->field_38;
                    r1->field_34 = v3;
                    if (p3 != nullptr && r1->field_40) {
                        Unk_3047c0(Unk_2385820, p3);
                        r1->field_40 = false;
                    }
                    r1->field_38 = nullptr;
                    r1->field_38 = self->field_30;
                    r1->field_40 = true;
                    self->field_30 = nullptr;
                    self->field_38 = false;
                    r1->field_8 = self->field_40;
                }
            }
            p4 = self->field_30;
            if (p4 != nullptr && self->field_38) {
                Unk_3047c0(Unk_2385820, p4);
                self->field_38 = false;
            }
            self->field_30 = nullptr;
            return;
        }
        r2 = Unk_3f4c70(p2, self->field_48);
        p2->field_69 = 1;
        v4 = r0->field_50 - 1;
        r0->field_50 = v4;
        if (v4 == 0) {
            v5 = Unk_237e820;
            r0->vf0();
            Unk_3047c0(v5, r0);
            p5 = r2;
        } else {
            p5 = r2;
        }
    } else {
        r3 = Unk_3e5be0(self->field_58->field_e0, self->field_48);
        self->field_58->field_d8 = 1;
        p5 = r3;
    }
    p0 = p5;
    goto label0;
}
