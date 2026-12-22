// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_179a080_Self_8;
struct Unk_179a080_Self {
    u64 _0[0x1];
    Unk_179a080_Self_8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_179a080_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179a080_Self, field_10, 0x10);
struct Unk_179a080_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual f64 vf3(u64, f64);
};
struct Unk_179a9b0_Self {
    u64 _0[0x10];
    float32x4_t field_80;
    float32x4_t field_90;
    float32x4_t field_a0;
    u8 _b0[0xdb];
    u8 field_18b;
};
PKMN_OFFSET_ASSERT(Unk_179a9b0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_179a9b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_179a9b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_179a9b0_Self, field_18b, 0x18b);
struct Unk_179a9b0_Arg1 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
};
PKMN_OFFSET_ASSERT(Unk_179a9b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179a9b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_179a9b0_Arg1, field_20, 0x20);
struct Unk_179e680_Self_50_10 {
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
    virtual void vf21(u64);
};
struct Unk_179e680_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u64);
};
struct Unk_179e680_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u64);
};
struct Unk_179e680_Self_50 {
    u64 _0[0x1];
    Unk_179e680_Self_50* field_8;
    Unk_179e680_Self_50_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_179e680_Self_50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179e680_Self_50, field_10, 0x10);
struct Unk_179e680_Self_58;
struct Unk_179e680_Self {
    u64 _0[0x9];
    u8 field_48[0x8];
    Unk_179e680_Self_50* field_50;
    Unk_179e680_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_179e680_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_179e680_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_179e680_Self, field_58, 0x58);
struct Unk_179e680_Self_58 {
    s32 field_0;
    s32 field_4;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179e680_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179e680_Self_58, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_179e680_Self_58, field_8, 0x8);
struct Unk_17a1750_Self_20;
struct Unk_17a1750_Self_50;
struct Unk_17a1750_Self_60;
struct Unk_17a1750_Self {
    u64 _0[0x4];
    Unk_17a1750_Self_20* field_20;
    u8 field_28[0x8];
    Unk_17a1750_Self_20* field_30;
    u8 _38[0x18];
    Unk_17a1750_Self_50* field_50;
    u64 field_58;
    Unk_17a1750_Self_60* field_60;
    u8 _68[0x10];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_17a1750_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17a1750_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17a1750_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17a1750_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17a1750_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_17a1750_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17a1750_Self, field_78, 0x78);
struct Unk_17a1750_Self_60 {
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
};
struct Unk_17a1750_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
struct Unk_17a1750_Self_20 {
    u64 _0[0x1];
    Unk_17a1750_Self_20* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17a1750_Self_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17a1750_Self_20, field_10, 0x10);
struct Unk_17b5a80_Self {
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
    virtual void vf29(u64, u32);
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35(void*, u32, u32);
    u8 _8[0xd0];
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_17b5a80_Self, field_d8, 0xd8);
struct Unk_17b5a80_Arg3 {
    u8* field_0;
    u16 field_8;
    u8 _a[0x2];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_17b5a80_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b5a80_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17b5a80_Arg3, field_c, 0xc);
f64 Unk_179cd30(u64);
extern "C" int strcmp(const char*, const char*);
void Unk_17b46e0(void*, void*);
extern u8 Unk_1aaf380 __attribute__((visibility("hidden")));
extern u64 Unk_27fd798;
extern u64 Unk_27fd790;
namespace nn { namespace util { void PickOutCharacterFromUtf8String(char*, const char**); }}

// 0x710179a080
f64 Unk_179a080(void* a0, u64 a1, f64 a2) {
    Unk_179a080_Self* self = static_cast<Unk_179a080_Self*>(a0);
    u64 v0 = self->field_10;
    f64 v1;
    if (v0 != 0) {
        f64 r0 = Unk_179cd30(v0);
        self->field_10 = 0;
        v1 = r0;
    } else {
        v1 = a2;
    }
    Unk_179a080_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return v1;
    }
    f64 r1 = p0->vf3(a1, v1);
    Unk_179a080_Self_8* p1 = self->field_8;
    f64 v2;
    if (p1 != nullptr) {
        p1->vf1();
        f64 r2 = Unk_179cd30(reinterpret_cast<u64>(p1));
        v2 = r2;
    } else {
        v2 = r1;
    }
    self->field_8 = nullptr;
    return v2;
}

// 0x710179a9b0
void Unk_179a9b0(void* a0, void* a1) {
    Unk_179a9b0_Self* self = static_cast<Unk_179a9b0_Self*>(a0);
    Unk_179a9b0_Arg1* p1_ = static_cast<Unk_179a9b0_Arg1*>(a1);
    if (self->field_18b != 0) {
        return;
    }
    float32x4_t v0 = self->field_80;
    float32x4_t v1 = self->field_90;
    float32x4_t v2 = self->field_a0;
    self->field_18b = 1;
    p1_->field_10 = v1;
    p1_->field_20 = v2;
    p1_->field_0 = v0;
}

// 0x710179e680
void Unk_179e680(void* a0, u64 a1) {
    Unk_179e680_Self* self = static_cast<Unk_179e680_Self*>(a0);
    Unk_179e680_Self_50* p0 = self->field_50;
    Unk_179e680_Self_50* p1 = reinterpret_cast<Unk_179e680_Self_50*>(self->field_48);
    Unk_179e680_Self_50* p2 = p0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        p2->field_10->vf21(a1);
        p2 = p2->field_8;
    }
    Unk_179e680_Self_58* p3 = self->field_58;
    if (p3 == nullptr) {
        return;
    }
    void* p4 = p3->field_8;
    if (p4 == nullptr) {
        return;
    }
    if (p3->field_4 < 1) {
        return;
    }
    s32 v0 = p3->field_0;
    reinterpret_cast<Unk_179e680_S0*>(static_cast<u64*>(p4)[v0])->vf4(a1);
    Unk_179e680_Self_58* p5 = self->field_58;
    if (p5->field_4 < 2) {
        return;
    }
    s64 v1 = 1;
    Unk_179e680_Self_58* p6 = p5;
    do {
        reinterpret_cast<Unk_179e680_S1*>(reinterpret_cast<u64*>(static_cast<Unk_Stride<0x8>*>(p6->field_8) + v0)[v1])->vf4(a1);
        Unk_179e680_Self_58* p7 = self->field_58;
        v1 = v1 + 1;
        p6 = p7;
    } while (v1 < p6->field_4);
}

// 0x71017a1750
u64 Unk_17a1750(void* a0) {
    Unk_17a1750_Self* self = static_cast<Unk_17a1750_Self*>(a0);
    Unk_17a1750_Self_20* p0 = self->field_30;
    Unk_17a1750_Self_20* p2;
    if (static_cast<void*>(reinterpret_cast<Unk_17a1750_Self_20*>(self->field_28)) != p0) {
        Unk_17a1750_Self_20* p1 = p0;
        do {
            if (strcmp(static_cast<const char*>(p1->field_10), reinterpret_cast<const char*>(&Unk_1aaf380)) == 0) {
                p2 = p1;
                break;
            }
            Unk_17a1750_Self_20* p3 = p1->field_8;
            p2 = nullptr;
            p1 = p3;
        } while (static_cast<void*>(reinterpret_cast<Unk_17a1750_Self_20*>(self->field_28)) != p1);
    } else {
        p2 = nullptr;
    }
    Unk_17a1750_Self_20* p5;
    if (p2 != nullptr) {
        Unk_17a1750_Self_20* p4 = p0;
        do {
            if (strcmp(static_cast<const char*>(p4->field_10), reinterpret_cast<const char*>(&Unk_1aaf380)) == 0) {
                p5 = p4;
                break;
            }
            Unk_17a1750_Self_20* p6 = p4->field_8;
            p5 = nullptr;
            p4 = p6;
        } while (static_cast<void*>(reinterpret_cast<Unk_17a1750_Self_20*>(self->field_28)) != p4);
    } else {
        p5 = p0;
    }
    self->field_20 = p5;
    Unk_17b46e0(self, p5);
    Unk_17a1750_Self_60* p7 = self->field_60;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xf5) = 0;
    if (p7 != nullptr) {
        p7->vf17();
        self->field_50->vf3(self->field_60);
        self->field_60 = nullptr;
    }
    u64 v0 = self->field_58;
    self->field_58 = 0;
    u64 v1;
    if (v0 != 0) {
        u64 r0 = reinterpret_cast<u64 (*)(u64, u64)>(Unk_27fd790)(v0, Unk_27fd798);
        v1 = r0;
    } else {
        v1 = 0;
    }
    self->field_78 = 0;
    return v1;
}

// 0x71017b5a80
bool Unk_17b5a80(void* a0, u64 a1, u64, void* a3) {
    Unk_17b5a80_Self* self = static_cast<Unk_17b5a80_Self*>(a0);
    Unk_17b5a80_Arg3* p3_ = static_cast<Unk_17b5a80_Arg3*>(a3);
    u8* l0;
    u32 l1;
    u8* p0;
    u16 v0;
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    p0 = p3_->field_0;
    if (p0 == nullptr) {
        return false;
    }
    v0 = p3_->field_8;
    if (v0 == 0) {
        l0 = p0;
        if (*p0 == 0) {
            v1 = p3_->field_c;
            if (v1 == 0) {
                v2 = 0;
                label0:;
                self->vf29(a1, v2);
                if (self->field_d8 == 0) {
                    return true;
                }
                v3 = v2;
            } else {
                v4 = v1;
                v5 = 0;
                label1:;
                self->vf29(a1, v4);
                if (self->field_d8 == 0) {
                    return true;
                }
                v3 = v5;
            }
            self->vf35(p3_->field_0, 0, v3);
            return true;
        }
        v6 = 0;
        do {
            nn::util::PickOutCharacterFromUtf8String(reinterpret_cast<char*>(&l1), const_cast<const char**>(reinterpret_cast<char**>(&l0)));
            v7 = v6 + 1;
            v6 = v7;
        } while (*l0 != 0);
        v8 = v6;
    } else {
        v8 = v0;
    }
    v9 = p3_->field_c;
    if (v9 != 0) {
        v4 = v9;
        v5 = v8;
        goto label1;
    }
    v2 = v8;
    goto label0;
}
