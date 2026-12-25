// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_c3d640;
struct Unk_c3d640_arg1;
struct Unk_c3d650;
struct Unk_c3d650_arg1;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a7aa8;
struct Unk_c3bce0_Self_200_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*, u32, u32, void*);
    u64 _0[0x1];
    Unk_c3bce0_Self_200_8* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_c3bce0_Self_200_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3bce0_Self_210;
struct Unk_c3bce0_Self {
    u64 _0[0x12];
    u32 field_90;
    u8 _94[0x16c];
    Unk_23a7aa8* field_200;
    Unk_23a7aa8* field_208;
    Unk_c3bce0_Self_210* field_210;
    u8 _218[0x78];
    Unk_23a7aa8* field_290;
    u8 _298[0x8];
    Unk_23a7aa8* field_2a0;
    Unk_23a7aa8* field_2a8;
    u8 _2b0[0x40];
    Unk_c3bce0_Self_210* field_2f0;
    u8 _2f8[0x8];
    u8 field_300[0x10];
    struct {
        u64 field_310;
        u64 field_318;
        u64 field_320;
        u64 field_328;
    };
    u8 field_330[0x70];
    bool field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self, field_3a0, 0x3a0);
struct Unk_New {
    Unk_c3bce0_Self_210* Unk_c3d480(void*);
};
struct Unk_c3bce0_Self_210_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3bce0_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_c3bce0_Self_200_8* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_c3bce0_Arg1_90;
struct Unk_c3bce0_Arg1 {
    u64 _0[0x12];
    Unk_c3bce0_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_c3bce0_Arg1, field_90, 0x90);
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_c3bce0_Arg1_90_60 {
    u64 _0[0xc6];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_c3bce0_Arg1_90_60, field_630, 0x630);
struct Unk_c3bce0_Self_210 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3bce0_Self_210, field_48, 0x48);
struct Unk_c3bce0_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c3bce0_Arg1_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c3bce0_Arg1_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c3bce0_Arg1_90, field_60, 0x60);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_c3d560(void*, void*) __attribute__((visibility("hidden")));
void Unk_c3d630_update() __attribute__((visibility("hidden")));
void Unk_c3d640_set(const Unk_c3d640*, Unk_c3d640_arg1*) __attribute__((visibility("hidden")));
void Unk_c3d650_set(const Unk_c3d650*, Unk_c3d650_arg1*) __attribute__((visibility("hidden")));
bool Unk_102c890(void*, void*);
void Unk_13517a0(u64, void*);
void Unk_14e0350(void*, u32, u32);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100c3bce0
void Unk_c3bce0(void* a0, void* a1) {
    Unk_c3bce0_Self* self = static_cast<Unk_c3bce0_Self*>(a0);
    Unk_c3bce0_Arg1* p1_ = static_cast<Unk_c3bce0_Arg1*>(a1);
    Unk_c3bce0_Self_200_8* p0 = Unk_24ba560->field_68;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a7aa8* r1 = p0->vf2(0xb8, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p0), 0, 0, nullptr);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Self_200_48*>(&r1->field_48)->vf2();
    }
    Unk_23a7aa8* p1 = self->field_200;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Self_200_48*>(&p1->field_48)->vf3();
        self->field_200 = nullptr;
    }
    self->field_200 = r1;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r2->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p0);
    ++r2->field_80;
    Unk_23a7aa8* r3 = p0->vf2(0xb8, 8);
    if (r3 == nullptr) {
        p0->vf23();
    }
    new (r3) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p0), 0, 0, nullptr);
    r3->field_8 = p0;
    r3->field_10 = r3;
    r3->field_18 = 0xb8;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Self_200_48*>(&r3->field_48)->vf2();
    }
    Unk_23a7aa8* p2 = self->field_208;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Self_200_48*>(&p2->field_48)->vf3();
        self->field_208 = nullptr;
    }
    self->field_208 = r3;
    Unk_c3bce0_Self_210* r4 = Unk_New().Unk_c3d480(p0);
    if (r4 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Self_210_48*>(&r4->field_48)->vf2();
    }
    Unk_c3bce0_Self_210* p3 = self->field_2f0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Self_210_48*>(&p3->field_48)->vf3();
        self->field_2f0 = nullptr;
    }
    u64 v2 = self->field_318;
    void* p4 = self->field_300;
    self->field_2f0 = r4;
    Unk_c3bce0_Self** p5;
    if (v2 != 0) {
        self->field_320 = 0;
        self->field_328 = 0;
        self->field_310 = 0;
        self->field_318 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<Unk_c3bce0_Self**>(self->field_330));
        p5 = reinterpret_cast<Unk_c3bce0_Self**>(self->field_330);
    } else {
        p5 = reinterpret_cast<Unk_c3bce0_Self**>(self->field_330);
    }
    Unk_c3bce0_Self_210* p6 = self->field_2f0;
    *p5 = self;
    self->field_310 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c3d560));
    self->field_318 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c3d630_update));
    self->field_320 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c3d640_set));
    self->field_328 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c3d650_set));
    bool r5 = Unk_102c890(p6, p4);
    Unk_c3bce0_Self_210* p7 = self->field_2f0;
    self->field_3a0 = r5;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Self_210_48*>(&p7->field_48)->vf2();
    }
    Unk_c3bce0_Self_210* p8 = self->field_210;
    self->field_210 = p7;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Self_210_48*>(&p8->field_48)->vf3();
    }
    self->field_90 = 3;
    Unk_c3bce0_Arg1_90* p9 = p1_->field_90;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Arg1_90_48*>(&p9->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_220* p10 = Unk_24ba4e0->field_220;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p10->field_48)->vf2();
    }
    Unk_13517a0(reinterpret_cast<u64>(p10), p0);
    if (p10 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p10->field_48)->vf3();
    }
    if (p9 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Arg1_90_48*>(&p9->field_48)->vf3();
    }
    Unk_17e9010_Result* r6 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3 = r6->field_80;
    if (v3 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r6)[v3] = reinterpret_cast<u64>(p0);
    ++r6->field_80;
    Unk_23a7aa8* r7 = p0->vf2(0xb8, 8);
    if (r7 == nullptr) {
        p0->vf23();
    }
    new (r7) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p0), 0, 0, nullptr);
    r7->field_8 = p0;
    r7->field_10 = r7;
    r7->field_18 = 0xb8;
    r7->field_20 = 8;
    --r6->field_80;
    if (r7 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Self_200_48*>(&r7->field_48)->vf2();
    }
    Unk_23a7aa8* p11 = self->field_290;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Self_200_48*>(&p11->field_48)->vf3();
        self->field_290 = nullptr;
    }
    self->field_290 = r7;
    Unk_17e9010_Result* r8 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v4 = r8->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r8)[v4] = reinterpret_cast<u64>(p0);
    ++r8->field_80;
    Unk_23a7aa8* r9 = p0->vf2(0xb8, 8);
    if (r9 == nullptr) {
        p0->vf23();
    }
    new (r9) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p0), 0, 0, nullptr);
    r9->field_8 = p0;
    r9->field_10 = r9;
    r9->field_18 = 0xb8;
    r9->field_20 = 8;
    --r8->field_80;
    if (r9 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Self_200_48*>(&r9->field_48)->vf2();
    }
    Unk_23a7aa8* p12 = self->field_2a0;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Self_200_48*>(&p12->field_48)->vf3();
        self->field_2a0 = nullptr;
    }
    self->field_2a0 = r9;
    Unk_17e9010_Result* r10 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v5 = r10->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r10)[v5] = reinterpret_cast<u64>(p0);
    ++r10->field_80;
    Unk_23a7aa8* r11 = p0->vf2(0xb8, 8);
    if (r11 == nullptr) {
        p0->vf23();
    }
    new (r11) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p0), 0, 0, nullptr);
    r11->field_8 = p0;
    r11->field_10 = r11;
    r11->field_18 = 0xb8;
    r11->field_20 = 8;
    --r10->field_80;
    if (r11 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Self_200_48*>(&r11->field_48)->vf2();
    }
    Unk_23a7aa8* p13 = self->field_2a8;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Self_200_48*>(&p13->field_48)->vf3();
        self->field_2a8 = nullptr;
    }
    self->field_2a8 = r11;
    Unk_c3bce0_Arg1_90* p14 = p1_->field_90;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Arg1_90_48*>(&p14->field_48)->vf2();
    }
    Unk_c3bce0_Arg1_90_60* p15 = p14->field_60;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_c3bce0_Arg1_90_48*>(&p14->field_48)->vf3();
    }
    Unk_14e0350(p15->field_630, 0, 0);
}
