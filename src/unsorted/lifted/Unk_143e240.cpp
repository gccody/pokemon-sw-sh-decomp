// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12f9ef0_Info;
struct Unk_1357f20;
struct Unk_239a418;
struct Unk_762fd0;
struct Unk_763000;
struct Unk_7847d0;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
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
struct Unk_143e240_Self {
    u64 _0[0x16];
    u64 field_b0;
    u8 _b8[0x10];
    u64 field_c8;
    const char* field_d0;
    u64 field_d8;
    u8 _e0[0x8];
    u64 field_e8;
    struct {
        u8 field_f0[0x24];
    };
    u8 _114[0x2cc];
    u32 field_3e0;
    u8 field_3e4;
    u8 _3e5[0x3];
    u32 field_3e8;
    u8 field_3ec;
    u8 _3ed[0x3];
    u32 field_3f0;
    u8 field_3f4;
    u8 _3f5[0xdf];
    bool field_4d4;
};
PKMN_OFFSET_ASSERT(Unk_143e240_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_143e240_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_143e240_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_143e240_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_143e240_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_143e240_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_143e240_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_143e240_Self, field_3e4, 0x3e4);
PKMN_OFFSET_ASSERT(Unk_143e240_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_143e240_Self, field_3ec, 0x3ec);
PKMN_OFFSET_ASSERT(Unk_143e240_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_143e240_Self, field_3f4, 0x3f4);
PKMN_OFFSET_ASSERT(Unk_143e240_Self, field_4d4, 0x4d4);
struct Unk_24ba4e0_Data_0_2a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_143e240_Local78_ {
    u64 _0[0x5];
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void* vf11(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_143e240_Local78 {
    u32 field_0;
    u16 field_4;
    u8 _6[0x2];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u8 _24[0x4];
};
PKMN_OFFSET_ASSERT(Unk_143e240_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_143e240_Local78, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_143e240_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_143e240_Local78, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_143e240_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_143e240_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_143e240_Local78, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_143e240_Local78, field_20, 0x20);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0_2a0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
    u8 _1c0[0xe0];
    Unk_24ba4e0_Data_0_2a0* field_2a0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_2a0, 0x2a0);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_24ba4e0_Data_0_2a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_2a0, field_48, 0x48);
bool Unk_135a1a0(Unk_239a418*, u64);
namespace pkmn {
u8 GetVersion();
}
s32 Unk_1357f20_getField150(const Unk_1357f20*);
Unk_143e240_Local78_ Unk_1357ee0(u64, u32);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
bool Unk_767950(void*, u32);
u32 Unk_763000_call(const Unk_763000*);
void Unk_12f9ef0(Unk_12f9ef0_Info*, const Unk_762fd0*);
extern const u32 Unk_1f353f8[] __attribute__((visibility("hidden")));
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710143e240
void Unk_143e240(void* a0) {
    Unk_143e240_Self* self = static_cast<Unk_143e240_Self*>(a0);
    Unk_143e240_Local78 l1;
    Unk_24ba5a8_Data_0_90* p0;
    Unk_24ba4e0_Data_0_1b8* p1;
    bool r0;
    Unk_24ba4e0_Data_0_2a0* p2;
    u32 v0;
    void* p3;
    s32 v1;
    void* p4;
    u32 v2;
    s32 r1;
    Unk_24ba5a8_Data_0_90_58* p5;
    u32 v3;
    void* r2;
    u32 v4;
    p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    label0:;
        r0 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), 0x7d0b1ced4dbe8a87);
        self->field_3e0 = pkmn::GetVersion() != 0x2c ? 6 : 5;
        self->field_3e4 = 1;
        if (r0) {
            p2 = Unk_24ba4e0->field_2a0;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_2a0_48*>(&p2->field_48)->vf2();
            }
            self->field_3e8 = 0x3e9;
            self->field_3ec = 1;
            v0 = Unk_1f353f8[Unk_1357f20_getField150(reinterpret_cast<const Unk_1357f20*>(p2))];
            self->field_3f4 = 1;
            self->field_3f0 = v0;
            if (Unk_1357f20_getField150(reinterpret_cast<const Unk_1357f20*>(p2)) >= 1) {
                p3 = self->field_f0;
                v1 = 0;
                p4 = p3;
                do {
                    {
                        Unk_143e240_Local78_ l0 = Unk_1357ee0(reinterpret_cast<u64>(p2), v1);
                        *static_cast<Unk_Block<0x24>*>(p4) =
                            *reinterpret_cast<Unk_Block<0x24>*>(&l0);
                        v2 = v1 + 1;
                    }
                    r1 = Unk_1357f20_getField150(reinterpret_cast<const Unk_1357f20*>(p2));
                    v1 = v2;
                    p4 = static_cast<u8*>(p4) + 0x24;
                } while (static_cast<s64>(static_cast<u64>(v1)) < static_cast<s64>(r1));
            }
            if (Unk_1357f20_getField150(reinterpret_cast<const Unk_1357f20*>(p2)) == 0) {
                p5 = p0->field_58;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p5->field_48)->vf2();
                }
                if (Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p5)) != 0) {
                    v3 = 0;
                    for (;;) {
                        r2 = p5->vf11(v3);
                        if (!Unk_767950(r2, 2)) {
                            break;
                        }
                        v4 = v3 + 1;
                        if (v4 >= Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(p5))) {
                            goto label1;
                        }
                        v3 = v4;
                    }
                    l1.field_0 = 0;
                    l1.field_4 = 0;
                    l1.field_8 = 0;
                    l1.field_c = 0;
                    l1.field_10 = 0;
                    l1.field_18 = static_cast<u32>(-1);
                    l1.field_1c = Unk_763000_call(static_cast<const Unk_763000*>(r2));
                    l1.field_20 = 0;
                    Unk_12f9ef0(reinterpret_cast<Unk_12f9ef0_Info*>(&l1),
                                static_cast<const Unk_762fd0*>(r2));
                    *reinterpret_cast<Unk_Block<0x24>*>(self->field_f0) =
                        *reinterpret_cast<Unk_Block<0x24>*>(&l1);
                }
            label1:;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p5->field_48)->vf3();
                }
            }
            if (p2 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_2a0_48*>(&p2->field_48)->vf3();
            }
        } else {
            self->field_3e8 = 0x3e8;
            self->field_3ec = 1;
        }
        self->field_e8 = self->field_b0;
        self->field_4d4 = false;
        self->field_c8 = 0x966bf8b357865f0f;
        self->field_d0 = "sd9010_title";
        self->field_d8 = 0xc;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
        }
        if (p0 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
        return;
    }
    goto label0;
}
