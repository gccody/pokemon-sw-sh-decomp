// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_5cfad0_Literal;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_79eb80_Self_670 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_79eb80_Self_670, field_58, 0x58);
struct Unk_79eb80_Self {
    u64 _0[0xce];
    Unk_79eb80_Self_670* field_670;
    u8 _678[0x1ac];
    u32 field_824;
};
PKMN_OFFSET_ASSERT(Unk_79eb80_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_79eb80_Self, field_824, 0x824);
struct Unk_e83f20_Result {
    u64 _0[0x1c];
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_e83f20_Result, field_e0, 0xe0);
struct Unk_23a8548_Data {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x80];
    u64 field_e8;
    u8 _f0[0x80];
    u64 field_170;
    u8 _178[0x80];
    u64 field_1f8;
    u8 _200[0x80];
    u64 field_280;
    u8 _288[0x80];
    u64 field_308;
    u8 _310[0x80];
    u64 field_390;
    u8 _398[0x80];
    u64 field_418;
    u8 _420[0x80];
    u64 field_4a0;
    u8 _4a8[0x80];
    u64 field_528;
};
PKMN_OFFSET_ASSERT(Unk_23a8548_Data, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a8548_Data, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23a8548_Data, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23a8548_Data, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23a8548_Data, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_23a8548_Data, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23a8548_Data, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23a8548_Data, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23a8548_Data, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23a8548_Data, field_528, 0x528);
struct Unk_7a0940_Self {
    u64 _0[0x20];
    u8 field_100[0x63c];
    u32 field_73c;
};
PKMN_OFFSET_ASSERT(Unk_7a0940_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_7a0940_Self, field_73c, 0x73c);
struct Unk_23a8b10_Data {
    u64 _0[0x1];
    u8 field_8[0x8];
    u8 field_10[0x8];
    u8 field_18[0x8];
    u8 field_20[0x8];
    u8 field_28[0x8];
    u8 field_30[0x8];
    u8 field_38[0x8];
    u8 field_40[0x8];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a8b10_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a8b10_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a8b10_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a8b10_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a8b10_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23a8b10_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23a8b10_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23a8b10_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23a8b10_Data, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432458 {
    u64 Unk_1366a40(s32, u32*);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432458, field_48, 0x48);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_2432458* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7a1f90_Self {
    u64 _0[0xc8];
    s32 field_640;
    u8 _644[0xf4];
    u32 field_738;
};
PKMN_OFFSET_ASSERT(Unk_7a1f90_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7a1f90_Self, field_738, 0x738);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2443a18;
struct Unk_7a7260_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2443a18* vf2(u64, u64);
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
struct Unk_2443a18 {
    Unk_2443a18(void*);
    u64 _0[0x1];
    Unk_7a7260_Self_8* field_8;
    Unk_2443a18* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2443a18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2443a18, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2443a18, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2443a18, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2443a18, field_48, 0x48);
struct Unk_7a7260_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a7260_Self {
    u64 _0[0x1];
    Unk_7a7260_Self_8* field_8;
    u8 _10[0xa8];
    Unk_2443a18* field_b8;
    Unk_2443a18* field_c0;
    Unk_2443a18* field_c8;
    Unk_2443a18* field_d0;
    Unk_2443a18* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_7a7260_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7a7260_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7a7260_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_7a7260_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7a7260_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_7a7260_Self, field_d8, 0xd8);
struct Unk_7a7260_Local80_0;
struct Unk_7a7260_Local80_20;
struct Unk_7a7260_Local80 {
    Unk_7a7260_Local80_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_7a7260_Local80_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7a7260_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7a7260_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7a7260_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7a7260_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7a7260_Local80, field_20, 0x20);
struct Unk_7a7260_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7a7260_Local80_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_7a7260_Local80_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a7260_Local80_0, field_48, 0x48);
struct Unk_7a7260_Local80_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a7260_Local80_20, field_48, 0x48);
Unk_e83f20_Result* Unk_e83f20(void*, void*);
extern Unk_23a8b10_Data Unk_23a8b10;
extern Unk_23a8548_Data Unk_23a8548;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_7a7260_Local80 Unk_1306f20(const Unk_5cfad0_Literal&);
void Unk_14d5190(void*, void*, u64);
extern u32 Unk_2771620;
extern u8 Unk_23a8e18 __attribute__((visibility("hidden")));
extern u8 Unk_23a8e30 __attribute__((visibility("hidden")));
extern u8 Unk_23a8e48 __attribute__((visibility("hidden")));

// 0x710079eb80
void Unk_79eb80(void* a0, u32 a1) {
    Unk_79eb80_Self* self = static_cast<Unk_79eb80_Self*>(a0);
    self->field_670->field_58_0 = self->field_824 != 0 & a1;
}

// 0x71007a0940
void Unk_7a0940(void* a0, bool a1) {
    Unk_7a0940_Self* self = static_cast<Unk_7a0940_Self*>(a0);
    void* p0 = self->field_100;
    Unk_e83f20_Result* p1;
    u64 v1;
    if (a1 & 1) {
        u32 v0 = self->field_73c;
        Unk_e83f20_Result* r0 =
            Unk_e83f20(p0, reinterpret_cast<Unk_Stride<0x8>*>(&Unk_23a8b10) + v0);
        p1 = r0;
        v1 = 0xcbf29ce484222645;
    } else {
        Unk_e83f20_Result* r1 = Unk_e83f20(p0, &Unk_23a8b10);
        u64 v2 = Unk_23a8548.field_60;
        r1->field_e0 = v2;
        Unk_e83f20_Result* r2 = Unk_e83f20(p0, Unk_23a8b10.field_8);
        u64 v3 = Unk_23a8548.field_e8;
        r2->field_e0 = v3;
        Unk_e83f20_Result* r3 = Unk_e83f20(p0, Unk_23a8b10.field_10);
        u64 v4 = Unk_23a8548.field_170;
        r3->field_e0 = v4;
        Unk_e83f20_Result* r4 = Unk_e83f20(p0, Unk_23a8b10.field_18);
        u64 v5 = Unk_23a8548.field_1f8;
        r4->field_e0 = v5;
        Unk_e83f20_Result* r5 = Unk_e83f20(p0, Unk_23a8b10.field_20);
        u64 v6 = Unk_23a8548.field_280;
        r5->field_e0 = v6;
        Unk_e83f20_Result* r6 = Unk_e83f20(p0, Unk_23a8b10.field_28);
        u64 v7 = Unk_23a8548.field_308;
        r6->field_e0 = v7;
        Unk_e83f20_Result* r7 = Unk_e83f20(p0, Unk_23a8b10.field_30);
        u64 v8 = Unk_23a8548.field_390;
        r7->field_e0 = v8;
        Unk_e83f20_Result* r8 = Unk_e83f20(p0, Unk_23a8b10.field_38);
        u64 v9 = Unk_23a8548.field_418;
        r8->field_e0 = v9;
        Unk_e83f20_Result* r9 = Unk_e83f20(p0, Unk_23a8b10.field_40);
        u64 v10 = Unk_23a8548.field_4a0;
        r9->field_e0 = v10;
        Unk_e83f20_Result* r10 = Unk_e83f20(p0, Unk_23a8b10.field_48);
        u64 v11 = Unk_23a8548.field_528;
        p1 = r10;
        v1 = v11;
    }
    p1->field_e0 = v1;
}

// 0x71007a1f90
u64 Unk_7a1f90(void* a0) {
    Unk_7a1f90_Self* self = static_cast<Unk_7a1f90_Self*>(a0);
    Unk_2432458* p0 = Unk_24ba4e0->field_1d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf2();
    }
    u32 l0;
    Unk_Stride<0x4>* v0 =
        static_cast<Unk_Stride<0x4>*>(reinterpret_cast<void*>(p0->Unk_1366a40(
            reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x64c)[self->field_640], &l0))) +
        self->field_738;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p0->field_48)->vf3();
        return reinterpret_cast<u64>(v0);
    }
    return reinterpret_cast<u64>(v0);
}

// 0x71007a7260
u64 Unk_7a7260(void* a0) {
    Unk_7a7260_Self* self = static_cast<Unk_7a7260_Self*>(a0);
    Unk_7a7260_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_2443a18* r1 = p0->vf2(0x1b0, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_2443a18(p0);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x1b0;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_7a7260_Self_b8_48*>(&r1->field_48)->vf2();
    }
    Unk_2443a18* p1 = self->field_b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7a7260_Self_b8_48*>(&p1->field_48)->vf3();
        self->field_b8 = nullptr;
    }
    self->field_b8 = r1;
    Unk_7a7260_Local80 l0;
    new (&l0) Unk_7a7260_Local80(Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(&Unk_23a8e18)));
    Unk_14d5190(r1, &l0, reinterpret_cast<u64>(self->field_8));
    if (l0.field_18 != 0) {
        Unk_7a7260_Local80_0* p2 = l0.field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_7a7260_Local80_0_48*>(&p2->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_7a7260_Local80_20* p3 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_7a7260_Local80_20_48*>(&p3->field_48)->vf3();
        l0.field_20 = nullptr;
    }
    u32 v1 = Unk_2771620;
    Unk_7a7260_Self_8* p4 = self->field_8;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r2->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v2] = reinterpret_cast<u64>(p4);
    ++r2->field_80;
    Unk_2443a18* r3 = p4->vf2(0x1b0, 0x10);
    if (r3 == nullptr) {
        p4->vf23();
    }
    new (r3) Unk_2443a18(p4);
    r3->field_8 = p4;
    r3->field_10 = r3;
    r3->field_18 = 0x1b0;
    r3->field_20 = 0x10;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_7a7260_Self_b8_48*>(&r3->field_48)->vf2();
    }
    Unk_2443a18* p5 = self->field_c0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_7a7260_Self_b8_48*>(&p5->field_48)->vf3();
        self->field_c0 = nullptr;
    }
    self->field_c0 = r3;
    new (&l0) Unk_7a7260_Local80(Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(&Unk_23a8e18)));
    Unk_14d5190(r3, &l0, reinterpret_cast<u64>(self->field_8));
    if (l0.field_18 != 0) {
        Unk_7a7260_Local80_0* p6 = l0.field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_7a7260_Local80_0_48*>(&p6->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_7a7260_Local80_20* p7 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_7a7260_Local80_20_48*>(&p7->field_48)->vf3();
        l0.field_20 = nullptr;
    }
    u32 v3 = Unk_2771620;
    Unk_7a7260_Self_8* p8 = self->field_8;
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
    u64 v4 = r4->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v4] = reinterpret_cast<u64>(p8);
    ++r4->field_80;
    Unk_2443a18* r5 = p8->vf2(0x1b0, 0x10);
    if (r5 == nullptr) {
        p8->vf23();
    }
    new (r5) Unk_2443a18(p8);
    r5->field_8 = p8;
    r5->field_10 = r5;
    r5->field_18 = 0x1b0;
    r5->field_20 = 0x10;
    --r4->field_80;
    if (r5 != nullptr) {
        reinterpret_cast<Unk_7a7260_Self_b8_48*>(&r5->field_48)->vf2();
    }
    Unk_2443a18* p9 = self->field_c8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_7a7260_Self_b8_48*>(&p9->field_48)->vf3();
        self->field_c8 = nullptr;
    }
    self->field_c8 = r5;
    new (&l0) Unk_7a7260_Local80(Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(&Unk_23a8e30)));
    Unk_14d5190(r5, &l0, reinterpret_cast<u64>(self->field_8));
    if (l0.field_18 != 0) {
        Unk_7a7260_Local80_0* p10 = l0.field_0;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_7a7260_Local80_0_48*>(&p10->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_7a7260_Local80_20* p11 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_7a7260_Local80_20_48*>(&p11->field_48)->vf3();
        l0.field_20 = nullptr;
    }
    u32 v5 = Unk_2771620;
    Unk_7a7260_Self_8* p12 = self->field_8;
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
    u64 v6 = r6->field_80;
    if (v6 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r6)[v6] = reinterpret_cast<u64>(p12);
    ++r6->field_80;
    Unk_2443a18* r7 = p12->vf2(0x1b0, 0x10);
    if (r7 == nullptr) {
        p12->vf23();
    }
    new (r7) Unk_2443a18(p12);
    r7->field_8 = p12;
    r7->field_10 = r7;
    r7->field_18 = 0x1b0;
    r7->field_20 = 0x10;
    --r6->field_80;
    if (r7 != nullptr) {
        reinterpret_cast<Unk_7a7260_Self_b8_48*>(&r7->field_48)->vf2();
    }
    Unk_2443a18* p13 = self->field_d0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_7a7260_Self_b8_48*>(&p13->field_48)->vf3();
        self->field_d0 = nullptr;
    }
    self->field_d0 = r7;
    new (&l0) Unk_7a7260_Local80(Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(&Unk_23a8e30)));
    Unk_14d5190(r7, &l0, reinterpret_cast<u64>(self->field_8));
    if (l0.field_18 != 0) {
        Unk_7a7260_Local80_0* p14 = l0.field_0;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_7a7260_Local80_0_48*>(&p14->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_7a7260_Local80_20* p15 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_7a7260_Local80_20_48*>(&p15->field_48)->vf3();
        l0.field_20 = nullptr;
    }
    u32 v7 = Unk_2771620;
    Unk_7a7260_Self_8* p16 = self->field_8;
    Unk_17e9010_Result* r8 = nn::os::GetTlsValue(nn::os::TlsSlot{v7});
    u64 v8 = r8->field_80;
    if (v8 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r8)[v8] = reinterpret_cast<u64>(p16);
    ++r8->field_80;
    Unk_2443a18* r9 = p16->vf2(0x1b0, 0x10);
    if (r9 == nullptr) {
        p16->vf23();
    }
    new (r9) Unk_2443a18(p16);
    r9->field_8 = p16;
    r9->field_10 = r9;
    r9->field_18 = 0x1b0;
    r9->field_20 = 0x10;
    --r8->field_80;
    if (r9 != nullptr) {
        reinterpret_cast<Unk_7a7260_Self_b8_48*>(&r9->field_48)->vf2();
    }
    Unk_2443a18* p17 = self->field_d8;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_7a7260_Self_b8_48*>(&p17->field_48)->vf3();
        self->field_d8 = nullptr;
    }
    self->field_d8 = r9;
    new (&l0) Unk_7a7260_Local80(Unk_1306f20(*reinterpret_cast<Unk_5cfad0_Literal*>(&Unk_23a8e48)));
    Unk_14d5190(r9, &l0, reinterpret_cast<u64>(self->field_8));
    if (l0.field_18 != 0) {
        Unk_7a7260_Local80_0* p18 = l0.field_0;
        if (p18 != nullptr) {
            reinterpret_cast<Unk_7a7260_Local80_0_48*>(&p18->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    }
    Unk_7a7260_Local80_20* p19 = l0.field_20;
    l0.field_0 = nullptr;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = "";
    l0.field_18 = 0;
    if (p19 == nullptr) {
        return 0;
    }
    u64 r10 = reinterpret_cast<Unk_7a7260_Local80_20_48*>(&p19->field_48)->vf3();
    l0.field_20 = nullptr;
    return r10;
}
