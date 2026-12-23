// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a94050_Self_6d0;
struct Unk_a94050_Self {
    u64 _0[0xbd];
    void* field_5e8;
    void* field_5f0;
    u8 _5f8[0xd8];
    Unk_a94050_Self_6d0* field_6d0;
    u16 field_6d8;
};
PKMN_OFFSET_ASSERT(Unk_a94050_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_a94050_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_a94050_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_a94050_Self, field_6d8, 0x6d8);
struct Unk_a94050_Self_6d0 {
    u32 field_0;
    u16 field_4;
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_a94050_Self_6d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a94050_Self_6d0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_a94050_Self_6d0, field_6, 0x6);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
bool Unk_ab16d0(void*, u32, u32, u32);
void Unk_ab0d70(void*, u64, u32, u32, bool);
void* Unk_aac6b0_call(void*, u32, u32, u32);
void Unk_ab2d40(void*, u32, u32, u32, bool);
bool Unk_aa8470(void*, u32, u32, u32);
void Unk_1354400(void*, u32);
void Unk_ab2e90(void*, u32, u32, u32);
void Unk_a97680(void*, void*, u32, bool);
void Unk_a9b370(void*, u32, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100a94050
void Unk_a94050(void* a0, u32 a1) {
    Unk_a94050_Self* self = static_cast<Unk_a94050_Self*>(a0);
    u32 v0;
    void* p0;
    void* r0;
    void* p1;
    u16 v1;
    Unk_a94050_Self_6d0* p2;
    Unk_a94050_Self_6d0* p3;
    u64 v2;
    u32 v3;
    u32 v4;
    Unk_24ba5a8_Data_0_90* p4;
    Unk_24ba4e0_Data_0_228* p5;
    u32 v5;
    u32 v6;
    v0 = 0;
    for (;;) {
    label0:;
        if (Unk_ab16d0(self->field_5f0, 1, a1, v0)) {
            Unk_ab0d70(self->field_5f0, 0, 3, v0, false);
            p0 = nullptr;
        } else {
            r0 = Unk_aac6b0_call(self->field_5e8, 1, a1, v0);
            Unk_ab0d70(self->field_5f0, reinterpret_cast<u64>(r0), 3, v0, false);
            if (r0 != nullptr) {
                p1 = self->field_5f0;
                Unk_ab2d40(p1, 3, v0, Unk_aa8470(self, 1, a1, v0) ? 0 : 2, false);
                v1 = self->field_6d8;
                if (v1 != 0) {
                    p2 = self->field_6d0;
                    p3 = p2;
                    v2 = 0;
                    for (;;) {
                        v3 = p3->field_0;
                        if (v3 == 1 && p3->field_4 == a1 && v0 == p3->field_6) {
                            v4 = v2;
                            break;
                        }
                        if (v1 <= v2 + 1) {
                        label1:;
                            p4 = Unk_24ba5a8->field_90;
                            if (p4 != nullptr) {
                                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p4->field_48)->vf2();
                            }
                            p5 = Unk_24ba4e0->field_228;
                            if (p5 != nullptr) {
                                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p5->field_48)->vf2();
                            }
                            if (p4 != nullptr) {
                                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p4->field_48)->vf3();
                            }
                            if (a1 != 0) {
                                Unk_1354400(p5, a1 - 1);
                            }
                            if (p5 != nullptr) {
                                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p5->field_48)->vf3();
                            }
                            Unk_ab2e90(self->field_5f0, 3, v0, 0);
                            p0 = r0;
                        label2:;
                            Unk_a97680(self, p0, v0, false);
                            v5 = v0 + 1;
                            if (v5 == 6) {
                            label3:;
                                Unk_a9b370(self, a1, false);
                                return;
                            }
                            v0 = v5;
                            goto label0;
                        }
                        p3 = p3 + 1;
                        v2 = v2 + 1;
                    }
                } else {
                    v4 = 0;
                }
                v6 = static_cast<u32>(v4);
                if (v6 == v1) {
                    goto label1;
                }
                Unk_ab2e90(self->field_5f0, 3, v0, 4);
                p0 = r0;
            } else {
                p0 = nullptr;
            }
        }
        goto label2;
    }
    goto label3;
}
