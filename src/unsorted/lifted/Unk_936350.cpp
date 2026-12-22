// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_936350_Arg1_160;
struct Unk_936350_Arg1_170;
struct Unk_936350_Arg1_1a0;
struct Unk_936350_Arg1 {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u8 field_50[0x60];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u8 field_d0[0x70];
    u8 field_140[0x20];
    Unk_936350_Arg1_160* field_160;
    u8 _168[0x8];
    Unk_936350_Arg1_170* field_170;
    u8 _178[0x8];
    u8 field_180[0x20];
    Unk_936350_Arg1_1a0* field_1a0;
    u8 _1a8[0x8];
    u64 field_1b0;
    u8 _1b8[0x8];
    u64 field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_936350_Arg1, field_1c0, 0x1c0);
struct Unk_936350_Arg1_170 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_936350_Arg1_1a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_936350_Arg1_160 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_936350_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_936350_Self {
    Unk_936350_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_936350_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_936350_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_936350_Self, field_10, 0x10);
struct Unk_23bfef0 {
    virtual ~Unk_23bfef0();
    virtual void vf2();
    Unk_23bfef0() {}
};
struct Unk_9364c0_Self_0 {
    u64 _0[0xc3];
    s32 field_618;
};
PKMN_OFFSET_ASSERT(Unk_9364c0_Self_0, field_618, 0x618);
struct Unk_9364c0_Self {
    Unk_9364c0_Self_0* field_0;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_9364c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9364c0_Self, field_8, 0x8);
bool Unk_934e90(void*, u32);
void Unk_901450(u32);
extern const u64 Unk_1f1b5a0[] __attribute__((visibility("hidden")));
extern const u32 Unk_1f1b458[] __attribute__((visibility("hidden")));

// 0x7100936350
void Unk_936350(void* a0, void* a1) {
    Unk_936350_Self* self = static_cast<Unk_936350_Self*>(a0);
    Unk_936350_Arg1* p1_ = static_cast<Unk_936350_Arg1*>(a1);
    u64 v0 = p1_->field_1c0;
    new (p1_) Unk_23bfef0;
    if (v0 != 0) {
        u64 v1 = p1_->field_1b0;
        p1_->field_170->vf3(v1, v0 << 3, 4);
    }
    Unk_936350_Arg1_1a0* p0 = p1_->field_1a0;
    if (static_cast<void*>(reinterpret_cast<Unk_936350_Arg1_1a0*>(p1_->field_180)) != p0) {
        if (p0 != nullptr) {
            p0->vf5();
        }
    } else {
        p0->vf4();
    }
    Unk_936350_Arg1_160* p1 = p1_->field_160;
    if (static_cast<void*>(reinterpret_cast<Unk_936350_Arg1_160*>(p1_->field_140)) != p1) {
        if (p1 != nullptr) {
            p1->vf5();
        }
    } else {
        p1->vf4();
    }
    u64 v2 = p1_->field_b8;
    if (v2 != 0) {
        void* p2 = p1_->field_d0;
        p1_->field_c0 = 0;
        p1_->field_c8 = 0;
        p1_->field_b0 = 0;
        p1_->field_b8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p2);
    }
    u64 v3 = p1_->field_38;
    if (v3 != 0) {
        void* p3 = p1_->field_50;
        p1_->field_40 = 0;
        p1_->field_48 = 0;
        p1_->field_30 = 0;
        p1_->field_38 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p3);
    }
    u64 v4 = self->field_8;
    u64 v5 = self->field_10;
    self->field_0->vf3(p1_, v4, v5);
}

// 0x71009364c0
bool Unk_9364c0(void* a0) {
    Unk_9364c0_Self* self = static_cast<Unk_9364c0_Self*>(a0);
    Unk_9364c0_Self_0* p0 = self->field_0;
    u8 v0 = self->field_8;
    s32 v1 = p0->field_618;
    u64 v2 = v0 == 0 ? 5 : 1;
    u64 v4;
    if (static_cast<u32>(v1) <= 6) {
        u64 v3 = Unk_1f1b5a0[v1];
        v4 = v3;
    } else {
        v4 = 6;
    }
    u64 v5 = v4 + v2;
    u64 v6 = v5 - v5 / 6 * 6;
    u32 v7 = Unk_1f1b458[v6];
    p0->field_618 = v7;
    if (!Unk_934e90(p0, v7)) {
        u64 v8 = v6 + v2;
        u64 v9 = v8 - v8 / 6 * 6;
        u32 v10 = Unk_1f1b458[v9];
        p0->field_618 = v10;
        if (!Unk_934e90(p0, v10)) {
            u64 v11 = v9 + v2;
            u64 v12 = v11 - v11 / 6 * 6;
            u32 v13 = Unk_1f1b458[v12];
            p0->field_618 = v13;
            if (!Unk_934e90(p0, v13)) {
                u64 v14 = v12 + v2;
                u64 v15 = v14 - v14 / 6 * 6;
                u32 v16 = Unk_1f1b458[v15];
                p0->field_618 = v16;
                if (!Unk_934e90(p0, v16)) {
                    u64 v17 = v15 + v2;
                    u64 v18 = v17 - v17 / 6 * 6;
                    u32 v19 = Unk_1f1b458[v18];
                    p0->field_618 = v19;
                    if (!Unk_934e90(p0, v19)) {
                        u64 v20 = v18 + v2;
                        u32 v21 = Unk_1f1b458[v20 - v20 / 6 * 6];
                        p0->field_618 = v21;
                        if (!Unk_934e90(p0, v21)) {
                            p0->field_618 = v1;
                            return true;
                        }
                    }
                }
            }
        }
    }
    Unk_901450(4);
    return true;
}
