// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_7eda70_Self_60;
struct Unk_7eda70_Self_278;
struct Unk_7eda70_Self_280;
struct Unk_23ac808_0 {
    virtual ~Unk_23ac808_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23ac808_48 {
    virtual ~Unk_23ac808_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23ac808 : Unk_23ac808_0, Unk_23ac808_48 {
    ~Unk_23ac808();
    static void operator delete(void*) {}
    u8 _50[0x10];
    Unk_7eda70_Self_60* field_60;
    u8 _68[0x210];
    Unk_7eda70_Self_278* field_278;
    Unk_7eda70_Self_280* field_280;
    u64 field_288;
    u64 field_290;
};
PKMN_OFFSET_ASSERT(Unk_23ac808, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23ac808, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_23ac808, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_23ac808, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23ac808, field_290, 0x290);
struct Unk_7eda70_Self_278_8;
struct Unk_7eda70_Self_278 {
    u64 field_0;
    Unk_7eda70_Self_278_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_7eda70_Self_278, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7eda70_Self_278, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7eda70_Self_278, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7eda70_Self_278, field_18, 0x18);
struct Unk_7eda70_Self_278_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_7eda70_Self_280 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7eda70_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_7eda70_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7eda70_Self_60, field_48, 0x48);
struct Unk_23aa728;
struct Unk_7f6c00_Self {
    u32 field_0;
    u32 field_4;
    u8 _8[0x308];
    u8 field_310[0x260];
    bool field_570;
    u8 _571[0x2f];
    bool field_5a0;
    u8 _5a1[0x2f];
    bool field_5d0;
    u8 _5d1[0x2f];
    bool field_600;
    u8 _601[0x2f];
    bool field_630;
    u8 _631[0x2f];
    bool field_660;
    u8 _661[0x3af];
    Unk_23aa728* field_a10;
    u8 _a18[0x50];
    u32 field_a68;
};
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_a10, 0xa10);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Self, field_a68, 0xa68);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_7f6c00_Arg5 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23aa728* vf2(u64, u64);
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
struct Unk_23aa728 {
    Unk_23aa728(void*);
    u8 _0[0x8];
    Unk_7f6c00_Arg5* field_8;
    Unk_23aa728* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0xc];
    u32 field_5c;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_23aa728, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_23aa728, field_60, 0x60);
struct Unk_7f6c00_Self_a10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7f6c00_Arg2 {
    u32 field_0;
    u8 _4[0x4];
    void* field_8;
    u16 field_10;
    u8 _12[0x6];
    void* field_18;
    void* field_20;
    u64 field_28;
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_7f6c00_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Arg2, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7f6c00_Arg2, field_30, 0x30);
extern "C" void* memset(void*, int, unsigned long);
void Unk_7f38a0(void*, void*, void*, void*);
void Unk_7f4000(void*, u64, void*);
void Unk_7f5210(u64, u32, u64, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_7ce070(void*, void*, u32);
void Unk_7ce1c0(void*, void*, u16);
void Unk_7ce1f0(void*, void*, void*);
void Unk_e87fe0(u64, void*);
extern void* Unk_24ba5a8;
extern u32 Unk_2771620;

// 0x71007eda70
Unk_23ac808::~Unk_23ac808() {
    Unk_7eda70_Self_278* p0 = field_278;
    field_278 = nullptr;
    if (p0 != nullptr) {
        u64 v0 = p0->field_0;
        p0->field_0 = 0;
        if (v0 != 0) {
            p0->field_8->vf3(v0, p0->field_10, p0->field_18);
        }
        field_280->vf3(p0, field_288, field_290);
    }
    Unk_7eda70_Self_60* p1 = field_60;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_7eda70_Self_60_48*>(&p1->field_48)->vf3();
        field_60 = nullptr;
    }
}

// 0x71007f6c00
void Unk_7f6c00(void* a0, u64 a1, void* a2, void* a3, u32 a4, void* a5) {
    Unk_7f6c00_Self* self = static_cast<Unk_7f6c00_Self*>(a0);
    Unk_7f6c00_Arg2* p2_ = static_cast<Unk_7f6c00_Arg2*>(a2);
    Unk_7f6c00_Arg5* p5_ = static_cast<Unk_7f6c00_Arg5*>(a5);
    void* p0 = Unk_24ba5a8;
    memset(self, 0, 0xce0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x2f3) = 0xa;
    self->field_a68 = 0x3f800000;
    Unk_7f38a0(self, p0, a3, p5_);
    Unk_7f4000(self, a1, p5_);
    u64 v0 = p2_->field_28;
    Unk_7f5210(reinterpret_cast<u64>(self), 1, v0, p5_);
    u32 v1 = Unk_2771620;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
    u64 v2 = r0->field_80;
    if (v2 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v2] = reinterpret_cast<u64>(p5_);
    u64 v3 = r0->field_80;
    r0->field_80 = v3 + 1;
    Unk_23aa728* r1 = p5_->vf2(0xc8, 8);
    if (r1 == nullptr) {
        p5_->vf23();
    }
    new (r1) Unk_23aa728(p5_);
    r1->field_8 = p5_;
    r1->field_10 = r1;
    r1->field_18 = 0xc8;
    r1->field_20 = 8;
    u64 v4 = r0->field_80;
    r0->field_80 = v4 - 1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_7f6c00_Self_a10_48*>(&r1->field_48)->vf2();
    }
    Unk_23aa728* p1 = self->field_a10;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_7f6c00_Self_a10_48*>(&p1->field_48)->vf3();
        self->field_a10 = nullptr;
    }
    self->field_a10 = r1;
    u32 v5 = p2_->field_0;
    Unk_7ce070(r1, p5_, v5);
    Unk_23aa728* p2 = self->field_a10;
    p2->field_5c = a4 == 1 ? 0x100f : 0x1007;
    Unk_23aa728* p3 = self->field_a10;
    void* p4 = p2_->field_8;
    u16 v6 = p2_->field_10;
    Unk_7ce1c0(p3, p4, v6);
    Unk_23aa728* p5 = self->field_a10;
    void* p6 = p2_->field_18;
    void* p7 = p2_->field_20;
    Unk_7ce1f0(p5, p6, p7);
    Unk_23aa728* p8 = self->field_a10;
    u64 v7 = p8->field_60;
    Unk_e87fe0(v7, self->field_310);
    self->field_0 = 2;
    self->field_4 = a4;
    u8 v8 = p2_->field_30;
    self->field_570 = (v8 & 1) != 0;
    u8 v9 = p2_->field_30;
    self->field_5a0 = (v9 >> 1 & 1) != 0;
    u8 v10 = p2_->field_30;
    self->field_5d0 = (v10 >> 2 & 1) != 0;
    u8 v11 = p2_->field_30;
    self->field_600 = (v11 >> 3 & 1) != 0;
    u8 v12 = p2_->field_30;
    self->field_630 = (v12 >> 4 & 1) != 0;
    u8 v13 = p2_->field_30;
    self->field_660 = (v13 >> 5 & 1) != 0;
}
