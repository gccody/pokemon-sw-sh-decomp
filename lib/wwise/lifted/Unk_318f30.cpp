// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_31a180;
struct Unk_31b050;
struct Unk_318f30_Self {
    u64 _0[0x20];
    u32 field_100;
    u8 _104[0x4];
    u64 field_108;
    u64 field_110;
    u32 field_118;
};
PKMN_OFFSET_ASSERT(Unk_318f30_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_318f30_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_318f30_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_318f30_Self, field_118, 0x118);
struct Unk_319cd0_Self_80;
struct Unk_319cd0_Self {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    u8 _8[0x40];
    u32 field_48;
    u8 _4c[0xe];
    u8 field_5a;
    u8 _5b[0xd];
    u64 field_68;
    u8 _70[0x10];
    Unk_319cd0_Self_80* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_319cd0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_319cd0_Self, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_319cd0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_319cd0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_319cd0_Self, field_88, 0x88);
struct Unk_319cd0_Self_80 {
    Unk_319cd0_Self_80* field_0;
};
PKMN_OFFSET_ASSERT(Unk_319cd0_Self_80, field_0, 0x0);
struct Unk_31a1b0_Self_30;
struct Unk_31a1b0_Self {
    u64 _0[0x6];
    Unk_31a1b0_Self_30* field_30;
    u8 _38[0x10];
    u32 field_48;
    u8 _4c[0x8];
    u32 field_54;
    u8 _58[0x2];
    u8 field_5a;
    u8 _5b[0x1d];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_31a1b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_31a1b0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_31a1b0_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_31a1b0_Self, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_31a1b0_Self, field_78, 0x78);
struct Unk_31a1b0_Self_30 {
    u64 _0[0x1];
    Unk_31a1b0_Self_30* field_8;
    u8 _10[0x4a];
    u8 field_5a;
};
PKMN_OFFSET_ASSERT(Unk_31a1b0_Self_30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_31a1b0_Self_30, field_5a, 0x5a);
struct Unk_31ce60_Self_80;
struct Unk_237c030 {
    void vf13();
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x68];
    Unk_31ce60_Self_80* field_80;
    u8 _88[0x8];
    u8 field_90[0x1c];
    u8 field_ac;
};
PKMN_OFFSET_ASSERT(Unk_237c030, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_237c030, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_237c030, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_237c030, field_ac, 0xac);
struct Unk_31ce60_Local50 {
    u64 field_0;
    u16 field_8;
    u8 _a[0x6];
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u32 field_24;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_31ce60_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_31ce60_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_31ce60_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_31ce60_Local50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_31ce60_Local50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_31ce60_Local50, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_31ce60_Local50, field_28, 0x28);
struct Unk_31ce60_Self_80 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41(void*, void*, u64);
};
struct Unk_31de30_Arg1;
struct Unk_23837a8 {
    Unk_23837a8();
    u64 _0[0x1];
    u64 field_8;
    Unk_31de30_Arg1* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_23837a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23837a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23837a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23837a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23837a8, field_28, 0x28);
struct Unk_31de30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_237dfe8 {
    virtual ~Unk_237dfe8();
    virtual void vf2();
    Unk_237dfe8() {}
};
void Unk_30b7c0(void*, u64);
void Unk_308aa0(void*);
void Unk_31a260(void*, u32, u32);
u32 Unk_30e9f0(u64);
void Unk_31d4e0(void*, u32, u32, f32);
u64 Unk_31a180_get(const Unk_31a180*);
u32 Unk_31b050_get(const Unk_31b050*);
void Unk_31cf00(void*);
Unk_23837a8* Unk_3045e0(s32, u64);
extern u32 Unk_237e820;

// 0x7100318f30
void Unk_318f30(void* a0, void* a1) {
    Unk_318f30_Self* self = static_cast<Unk_318f30_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u32 v0 = self->field_118 - 1;
    u32 v1 = self->field_118;
    u32 v2 = self->field_100;
    u32 v3;
    if (v0 == v2) {
        self->field_108 = 0;
        self->field_110 = 0;
        v3 = v0;
    } else {
        if (reinterpret_cast<u64*>(self)[v0] == *p1_) {
            return;
        }
        self->field_108 = 0;
        self->field_110 = 0;
        u32 v6;
        if (static_cast<s32>(v2 - 1) >= static_cast<s32>(v0)) {
            u32 v4 = v2;
            u32 v5;
            for (;;) {
                v5 = v4 - 1;
                if (static_cast<s32>(v4 - 2) < static_cast<s32>(v0)) {
                    break;
                }
                v4 = v5;
            }
            self->field_100 = v5;
            v6 = v5;
        } else {
            v6 = v2;
        }
        v3 = v6;
    }
    reinterpret_cast<u64*>(self)[v3] = *p1_;
    ++self->field_100;
}

// 0x7100319cd0
void Unk_319cd0(void* a0, u64 a1) {
    Unk_319cd0_Self* self = static_cast<Unk_319cd0_Self*>(a0);
    ++self->field_48;
    u8 v0 = self->field_5a;
    if ((v0 & 0xf) != 0) {
        if (v0 & 1) {
            Unk_319cd0_Self_80* p0 = self->field_80;
            if (p0 != nullptr) {
                u64 v1 = self->field_68;
                u32 v2 = self->field_88;
                Unk_319cd0_Self_80* p1 = p0;
                do {
                    Unk_30b7c0(p1, a1 - v1 + static_cast<u64>(v2));
                    Unk_319cd0_Self_80* p2 = p1->field_0;
                    p1 = p2;
                } while (p1 != nullptr);
            }
        }
    } else {
        self->vf14();
    }
    Unk_308aa0(self);
}

// 0x710031a1b0
void Unk_31a1b0(void* a0, u32 a1, u32 a2, f32 a3) {
    Unk_31a1b0_Self* self = static_cast<Unk_31a1b0_Self*>(a0);
    ++self->field_48;
    u32 v1;
    if (self->field_5a & 2) {
        u32 v0 = self->field_54;
        v1 = v0 == static_cast<u32>(-1) ? a2 : v0;
    } else {
        v1 = a2;
    }
    Unk_31a260(self, a1, v1);
    u32 r0 = Unk_30e9f0(self->field_78);
    Unk_31a1b0_Self_30* p0 = self->field_30;
    Unk_31a1b0_Self_30* p1 = p0;
    while (p1 != nullptr) {
        Unk_31a1b0_Self_30* p2 = p1->field_8;
        u8 v2 = p1->field_5a;
        if (!(v2 & 0x10) && (v2 & 3) != 0) {
            Unk_31d4e0(p1, r0 + a1, v1, a3);
        }
        p1 = p2;
    }
    Unk_308aa0(self);
}

// 0x710031ce60
void Unk_31ce60(void* a0) {
    static_cast<Unk_237c030*>(a0)->Unk_237c030::vf13();
    Unk_31ce60_Local50 l0;
    l0.field_8 = -256;
    l0.field_20 = 0;
    l0.field_10 = 0;
    l0.field_28 = 0;
    void* p0 = static_cast<Unk_237c030*>(a0)->field_10;
    l0.field_18 = 0;
    l0.field_0 = Unk_31a180_get(static_cast<const Unk_31a180*>(p0));
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1c) = Unk_31b050_get(static_cast<const Unk_31b050*>(static_cast<Unk_237c030*>(a0)->field_10));
    l0.field_24 = 1;
    void* p1 = static_cast<Unk_237c030*>(a0)->field_90;
    static_cast<Unk_237c030*>(a0)->field_80->vf41(&l0, p1, 1);
    if (static_cast<Unk_237c030*>(a0)->field_ac & 1) {
        return;
    }
    Unk_31cf00(a0);
    static_cast<Unk_237c030*>(a0)->field_ac |= 1;
}

// 0x710031de30
Unk_23837a8* Unk_31de30(u64 a0, void* a1) {
    Unk_31de30_Arg1* p1_ = static_cast<Unk_31de30_Arg1*>(a1);
    Unk_23837a8* r0 = Unk_3045e0(Unk_237e820, 0x38);
    if (r0 != nullptr) {
        new (r0) Unk_23837a8();
        new (r0) Unk_237dfe8;
        r0->field_20 = 0;
        r0->field_28 = 0;
        r0->field_8 = a0;
        r0->field_18 = 0;
        r0->field_10 = p1_;
        p1_->vf2();
        return r0;
    }
    return r0;
}
