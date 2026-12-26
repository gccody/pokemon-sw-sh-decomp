// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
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
struct Unk_aa0630_S1 {
    u32 _0[0x1];
    u16 field_4;
    u8 _6[0x2];
};
PKMN_OFFSET_ASSERT(Unk_aa0630_S1, field_4, 0x4);
struct Unk_aa0630_S2 {
    u8 _0[0x6];
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_aa0630_S2, field_6, 0x6);
struct Unk_aa0630_Self_6d0;
struct Unk_aa0630_Self {
    u64 _0[0xbd];
    void* field_5e8;
    void* field_5f0;
    u8 _5f8[0xd8];
    Unk_aa0630_Self_6d0* field_6d0;
    u16 field_6d8;
    u16 field_6da;
};
PKMN_OFFSET_ASSERT(Unk_aa0630_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_aa0630_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_aa0630_Self, field_6d0, 0x6d0);
PKMN_OFFSET_ASSERT(Unk_aa0630_Self, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_aa0630_Self, field_6da, 0x6da);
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
struct Unk_aa0630_S0 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_aa0630_S0, field_0, 0x0);
struct Unk_aa0630_Self_6d0 {
    u32 field_0;
    u16 field_4;
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_aa0630_Self_6d0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_aa0630_Self_6d0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_aa0630_Self_6d0, field_6, 0x6);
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
u32 Unk_1354890_getField56e(const Unk_1354890*);
void Unk_aaa220(void*);
u64 Unk_aac6b0_call(void*, u32, u32, u32);
bool Unk_aaa510(void*, u32, u32, u32);
struct Unk_ab0c80_Self;
void Unk_ab2e90(Unk_ab0c80_Self*, u32, u32, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100aa0630
void Unk_aa0630(void* a0) {
    Unk_aa0630_Self* self = static_cast<Unk_aa0630_Self*>(a0);
    Unk_24ba5a8_Data_0* p0;
    u16 v0;
    Unk_24ba5a8_Data_0_90* p1;
    Unk_24ba4e0_Data_0_228* p2;
    u32 r0;
    u16 v1;
    s32 v2;
    u32 v3;
    u64 v4;
    u64 v5;
    s32 v6;
    u32 v7;
    s32 v8;
    u32 v9;
    Unk_aa0630_Self_6d0* p3;
    u32 v10;
    Unk_aa0630_Self_6d0* p4;
    u64 v11;
    u32 v12;
    s32 v13;
    u16 v14;
    u64 v15;
    u16 v16;
    u64 r1;
    p0 = Unk_24ba5a8;
    v0 = self->field_6da;
    p1 = p0->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    p2 = Unk_24ba4e0->field_228;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p2->field_48)->vf2();
    }
    r0 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p2->field_48)->vf3();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    }
    v1 = self->field_6d8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        v4 = 0;
        for (;;) {
        label0:;
            v5 = v4 << 3;
            if (static_cast<u32>(v2) > 0x1d ||
                reinterpret_cast<Unk_aa0630_S0*>(self->field_6d0)[v4].field_0 != 2) {
                v6 = v2;
            } else {
                v7 = v3;
                v8 = v2;
                for (;;) {
                label1:;
                    v9 = static_cast<u16>(v7);
                    if (static_cast<u16>(v7) != 0) {
                        p3 = self->field_6d0;
                        v10 = 0;
                        for (;;) {
                        label2:;
                            p4 = p3;
                            v11 = 0;
                            for (;;) {
                                if (p4->field_0 == 0 && r0 == p4->field_4 && v8 == p4->field_6) {
                                    break;
                                }
                                if (v11 + 1 >= v9) {
                                label3:;
                                    v12 = v10 + 1;
                                    if (v12 >= v9) {
                                        goto label4;
                                    }
                                    v10 = v12;
                                    goto label2;
                                }
                                p4 = p4 + 1;
                                v11 = v11 + 1;
                            }
                            if (v9 != static_cast<u32>(v11)) {
                            label5:;
                                v13 = v8 + 1;
                                if (static_cast<u32>(v13) < 0x1e) {
                                    v16 = self->field_6d8;
                                    v7 = v16;
                                    v8 = v13;
                                    goto label1;
                                }
                                v6 = v13;
                            label6:;
                                v14 = self->field_6d8;
                                v15 = v4 + 1;
                                if (v15 >= static_cast<u64>(v14)) {
                                label7:;
                                    if (v0 == self->field_6da) {
                                        return;
                                    }
                                    Unk_aaa220(self);
                                    return;
                                }
                                v2 = v6;
                                v3 = v14;
                                v4 = v15;
                                goto label0;
                            }
                            goto label3;
                        }
                    }
                label4:;
                    r1 = Unk_aac6b0_call(self->field_5e8, 0, r0, v8);
                    if (r1 == 0 || !Unk_aaa510(self, 0, r0, v8)) {
                        goto label5;
                    }
                    break;
                }
                *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self->field_6d0) + v5) = 0;
                reinterpret_cast<Unk_aa0630_S1*>(self->field_6d0)[v4].field_4 = r0;
                reinterpret_cast<Unk_aa0630_S2*>(self->field_6d0)[v4].field_6 = v8;
                Unk_ab2e90(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 0, v8, 4);
                ++self->field_6da;
                v6 = v8;
            }
            goto label6;
        }
    }
    goto label7;
}
