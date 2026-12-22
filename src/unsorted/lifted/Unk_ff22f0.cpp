// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1050000_Listener;
struct Unk_106e2d0;
struct Unk_1078440;
struct Unk_239a418_Allocator;
struct Unk_240b460;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_ff22f0_Self_58;
struct Unk_ff22f0_Self {
    u8 _0[0x58];
    Unk_ff22f0_Self_58* field_58;
    u8 field_60[0x8];
    u64 field_68;
    u64 field_70;
    u16 field_78;
    u8 _7a[0x2];
    u32 field_7c;
    u8 _80[0xfd];
    bool field_17d;
};
PKMN_OFFSET_ASSERT(Unk_ff22f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ff22f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ff22f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ff22f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ff22f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ff22f0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_ff22f0_Self, field_17d, 0x17d);
struct Unk_ff22f0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ff22f0_Local40 {
    Unk_ff22f0_Self_58* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_ff22f0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ff22f0_Local40, field_8, 0x8);
struct Unk_ff22f0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ff22f0_Self_58, field_48, 0x48);
struct Unk_ff32c0_Local260 {
    u8 _0[0x10];
    u8 field_10;
    u8 _11[0x7];
    u8 field_18;
    u8 _19[0xf];
    u8 field_28;
    u8 _29[0x23];
    u8 field_4c;
    u8 _4d[0x13];
    u8 field_60;
    u8 _61[0x2f];
    u8 field_90;
    u8 _91[0x7];
    u8 field_98;
    u8 _99[0x47];
    u8 field_e0;
    u8 _e1[0xaf];
    u8 field_190;
    u8 _191[0x4f];
    u8 field_1e0;
    u8 _1e1[0x5f];
};
PKMN_OFFSET_ASSERT(Unk_ff32c0_Local260, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ff32c0_Local260, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ff32c0_Local260, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ff32c0_Local260, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_ff32c0_Local260, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ff32c0_Local260, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ff32c0_Local260, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_ff32c0_Local260, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ff32c0_Local260, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_ff32c0_Local260, field_1e0, 0x1e0);
struct Unk_1078440_Result {
    u8 _0[0x4];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1078440_Result, field_4, 0x4);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a7be8;
struct Unk_ff3390_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7be8* vf2(u64, u64);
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
};
struct Unk_23a7be8 {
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
    virtual void vf13(u64);
    Unk_23a7be8(Unk_239a418_Allocator*);
    Unk_ff3390_Self_8* field_8;
    Unk_23a7be8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_48, 0x48);
struct Unk_ff3390_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ff3390_Self {
    u8 _0[0x8];
    Unk_ff3390_Self_8* field_8;
    u8 _10[0x170];
    Unk_23a7be8* field_180;
};
PKMN_OFFSET_ASSERT(Unk_ff3390_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ff3390_Self, field_180, 0x180);
u64 Unk_1064d60(void*);
void Unk_1050000(Unk_240b460*, const Unk_1050000_Listener&);
extern void* Unk_24ba5b8;
extern void* Unk_27f0358;
Unk_ff32c0_Local260 Unk_1064a20(void*);
u32* Unk_106e2d0_getField4Ptr(Unk_106e2d0*);
Unk_1078440_Result* Unk_1078440_getField4cPtr(Unk_1078440*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100ff22f0
Unk_ff22f0_Self_58* Unk_ff22f0(void* a0, u32 a1) {
    Unk_ff22f0_Self* self = static_cast<Unk_ff22f0_Self*>(a0);
    self->field_17d = (a1 & 1) != 0;
    self->field_68 = 0x64;
    self->field_70 = 0x200000008;
    self->field_78 = 0xea89;
    self->field_7c = 0x18;
    u64 r0 = Unk_1064d60(Unk_24ba5b8);
    void* p0 = Unk_27f0358;
    if (p0 != nullptr) {
        Unk_ff22f0_Self_58* p1 = self->field_58;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_ff22f0_Self_58_48*>(&p1->field_48)->vf2();
            reinterpret_cast<Unk_ff22f0_Self_58_48*>(&p1->field_48)->vf2();
            reinterpret_cast<Unk_ff22f0_Self_58_48*>(&p1->field_48)->vf3();
        }
        Unk_ff22f0_Local40 l0;
        l0.field_0 = p1;
        l0.field_8 = self->field_60;
        Unk_1050000(static_cast<Unk_240b460*>(p0), *reinterpret_cast<Unk_1050000_Listener*>(&l0));
        Unk_ff22f0_Self_58* p2 = l0.field_0;
        if (p2 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_ff22f0_Self_58_48*>(&p2->field_48)->vf3();
            l0.field_0 = nullptr;
            return reinterpret_cast<Unk_ff22f0_Self_58*>(r1);
        }
        return p2;
    }
    return reinterpret_cast<Unk_ff22f0_Self_58*>(r0);
}

// 0x7100ff32c0
bool Unk_ff32c0(void*) {
    Unk_ff32c0_Local260 l0 = Unk_1064a20(Unk_24ba5b8);
    u32 v0 = *Unk_106e2d0_getField4Ptr(reinterpret_cast<Unk_106e2d0*>(
        Unk_1078440_getField4cPtr(reinterpret_cast<Unk_1078440*>(&l0))->field_4));
    if (l0.field_1e0 != 0) {
        l0.field_1e0 = 0;
    }
    if (l0.field_190 != 0) {
        l0.field_190 = 0;
    }
    if (l0.field_e0 != 0) {
        l0.field_e0 = 0;
    }
    if (l0.field_90 != 0) {
        if (l0.field_98 != 0) {
            l0.field_98 = 0;
        }
        l0.field_90 = 0;
    }
    if (l0.field_60 != 0) {
        l0.field_60 = 0;
    }
    if (l0.field_4c != 0) {
        l0.field_4c = 0;
    }
    if (l0.field_28 != 0) {
        l0.field_28 = 0;
    }
    if (l0.field_18 != 0) {
        l0.field_18 = 0;
    }
    if (l0.field_10 != 0) {
        l0.field_10 = 0;
        return v0 == 2;
    }
    return v0 == 2;
}

// 0x7100ff3390
void Unk_ff3390(void* a0, u64 a1) {
    Unk_ff3390_Self* self = static_cast<Unk_ff3390_Self*>(a0);
    Unk_ff3390_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a7be8* r1 = p0->vf2(0x90, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(p0));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x90;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_ff3390_Self_180_48*>(&r1->field_48)->vf2();
    }
    Unk_23a7be8* p1 = self->field_180;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ff3390_Self_180_48*>(&p1->field_48)->vf3();
        self->field_180 = nullptr;
    }
    self->field_180 = r1;
    r1->vf13(a1);
}
