// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_177cd90;
struct Unk_1787ac0_Buffer;
struct Unk_1789c10_MemoryPool;
struct Unk_178e450_Shader;
struct Unk_178e500_Sampler;
struct Unk_1790120;
struct Unk_1791080_Device;
namespace nn { namespace font { struct Font; } }
namespace nn { namespace util { struct BinaryFileHeader; } }
struct Unk_1779310_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual s32 vf4();
};
struct Unk_1779310_Self {
    u32 _0[0x3];
    f32 field_c;
    u8 _10[0x18];
    Unk_1779310_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1779310_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1779310_Self, field_28, 0x28);
struct Unk_1779350_Self_28 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual s32 vf5();
};
struct Unk_1779350_Self {
    u64 _0[0x2];
    f32 field_10;
    u8 _14[0x14];
    Unk_1779350_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_1779350_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1779350_Self, field_28, 0x28);
struct Unk_1779720_Self {
    u64 _0[0x13];
    s32 field_98;
    u32 field_9c;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 field_b8;
    u8 field_b9;
    u8 field_ba;
    u8 field_bb;
};
PKMN_OFFSET_ASSERT(Unk_1779720_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1779720_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_1779720_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1779720_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1779720_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1779720_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1779720_Self, field_b9, 0xb9);
PKMN_OFFSET_ASSERT(Unk_1779720_Self, field_ba, 0xba);
PKMN_OFFSET_ASSERT(Unk_1779720_Self, field_bb, 0xbb);
struct Unk_1779720_Arg2 {
    u64 field_0;
    u64 field_8;
    s32 field_10;
    u8 field_14;
    u8 field_15;
    u8 field_16;
    u8 field_17;
};
PKMN_OFFSET_ASSERT(Unk_1779720_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1779720_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1779720_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1779720_Arg2, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_1779720_Arg2, field_15, 0x15);
PKMN_OFFSET_ASSERT(Unk_1779720_Arg2, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_1779720_Arg2, field_17, 0x17);
struct Unk_17797c0_Self {
    u64 _0[0x2];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_17797c0_Self, field_10, 0x10);
struct Unk_17e9e10_Result;
struct nn::util::BinaryFileHeader {
    void GetAlignment() const;
    Unk_17e9e10_Result* GetFirstBlock();
};
struct Unk_246a438 {
    ~Unk_246a438();
};
struct Unk_177ac70_Self {
    u64 _0[0x1];
    nn::util::BinaryFileHeader* field_8;
    u32 field_10;
    u8 _14[0x78];
    s32 field_8c;
    u8 field_90;
    u8 _91[0x1f];
    u8 field_b0;
    u8 _b1[0x1f];
    u8 field_d0;
    u8 _d1[0x1f];
    u8 field_f0;
    u8 _f1[0x1f];
    u8 field_110;
    u8 _111[0x1f];
    u8 field_130;
    u8 _131[0x1f];
    u8 field_150[0x110];
    u8 field_260;
    u8 _261[0xf];
    u8 field_270;
    u8 _271[0x47];
    u8 field_2b8;
    u8 _2b9[0x47];
    u8 field_300;
    u8 _301[0x47];
    u8 field_348;
    u8 _349[0x47];
    u8 field_390;
};
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_177ac70_Self, field_390, 0x390);
struct Unk_177ac70_S0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_177ac70_S0, field_68, 0x68);
struct Unk_177ac70_S1 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_177ac70_S1, field_68, 0x68);
struct Unk_177ac70_S3 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_177ac70_S3, field_68, 0x68);
struct Unk_177ac70_S5 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_177ac70_S5, field_68, 0x68);
struct Unk_177ac70_S7 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_177ac70_S7, field_68, 0x68);
struct Unk_177ac70_S9 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_177ac70_S9, field_68, 0x68);
struct Unk_177ac70_S2 {
    u64 _0[0x8];
    Unk_177ac70_S1* field_40;
};
PKMN_OFFSET_ASSERT(Unk_177ac70_S2, field_40, 0x40);
struct Unk_177ac70_S4 {
    u64 _0[0x10];
    Unk_177ac70_S3* field_80;
};
PKMN_OFFSET_ASSERT(Unk_177ac70_S4, field_80, 0x80);
struct Unk_177ac70_S6 {
    u64 _0[0x18];
    Unk_177ac70_S5* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_177ac70_S6, field_c0, 0xc0);
struct Unk_177ac70_S8 {
    u64 _0[0x20];
    Unk_177ac70_S7* field_100;
};
PKMN_OFFSET_ASSERT(Unk_177ac70_S8, field_100, 0x100);
struct Unk_177ac70_S10 {
    u64 _0[0x28];
    Unk_177ac70_S9* field_140;
};
PKMN_OFFSET_ASSERT(Unk_177ac70_S10, field_140, 0x140);
struct Unk_17e9e10_Result {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17e9e10_Result, field_20, 0x20);
struct Unk_177ce00_Reader {
    u16 Unk_177cf60();
    u16* field_0;
};
PKMN_OFFSET_ASSERT(Unk_177ce00_Reader, field_0, 0x0);
struct nn::font::Font {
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
    Font();
    u8 _8[0x8];
};
struct Unk_246a8b0 : nn::font::Font {
    void vf0();
    Unk_246a8b0();
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    bool field_30;
    u8 _31[0x1];
    u16 field_32;
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_246a8b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_246a8b0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_246a8b0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_246a8b0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_246a8b0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_246a8b0, field_32, 0x32);
PKMN_OFFSET_ASSERT(Unk_246a8b0, field_34, 0x34);
struct Unk_177d2f0_Self {
    u32 _0[0xb];
    u16 field_2c;
    u8 field_2e;
};
PKMN_OFFSET_ASSERT(Unk_177d2f0_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_177d2f0_Self, field_2e, 0x2e);
struct Unk_177d840_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x1a];
    u16 field_32;
};
PKMN_OFFSET_ASSERT(Unk_177d840_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_177d840_Self, field_32, 0x32);
struct Unk_177e4a0_Self {
    u64 _0[0x38a];
    u8 field_1c50[0xd8];
    u8 field_1d28[0x48];
    u8 field_1d70[0x130];
    u8 field_1ea0[0x20];
    u64 field_1ec0;
};
PKMN_OFFSET_ASSERT(Unk_177e4a0_Self, field_1c50, 0x1c50);
PKMN_OFFSET_ASSERT(Unk_177e4a0_Self, field_1d28, 0x1d28);
PKMN_OFFSET_ASSERT(Unk_177e4a0_Self, field_1d70, 0x1d70);
PKMN_OFFSET_ASSERT(Unk_177e4a0_Self, field_1ea0, 0x1ea0);
PKMN_OFFSET_ASSERT(Unk_177e4a0_Self, field_1ec0, 0x1ec0);
struct Unk_246ab18 {
    virtual ~Unk_246ab18();
    Unk_246ab18() {}
};
struct Unk_246a758 {
    virtual ~Unk_246a758();
    virtual void vf2();
    virtual void vf3();
    Unk_246a758() {}
};
struct Unk_1781680_Self;
struct Unk_1781870_Self_0 {
    u64 _0[0x4];
    u8 field_20[0x8];
    u8 field_28[0x8];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1781870_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1781870_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1781870_Self_0, field_30, 0x30);
struct Unk_17818c0_Self_0;
struct Unk_17818c0_Self_8;
struct Unk_17818c0_Self {
    Unk_17818c0_Self_0* field_0;
    Unk_17818c0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17818c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17818c0_Self, field_8, 0x8);
struct Unk_17818c0_Self_8 {
    Unk_17818c0_Self_8* field_0;
    Unk_17818c0_Self_8* field_8;
    void* field_10;
    void* field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u16 field_34;
    u16 field_36;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u16 field_50;
};
PKMN_OFFSET_ASSERT(Unk_17818c0_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17818c0_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17818c0_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17818c0_Self_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17818c0_Self_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17818c0_Self_8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17818c0_Self_8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17818c0_Self_8, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_17818c0_Self_8, field_36, 0x36);
PKMN_OFFSET_ASSERT(Unk_17818c0_Self_8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17818c0_Self_8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17818c0_Self_8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_17818c0_Self_8, field_50, 0x50);
struct Unk_17818c0_Self_0 {
    u8 _0[0x39];
    bool field_39;
};
PKMN_OFFSET_ASSERT(Unk_17818c0_Self_0, field_39, 0x39);
struct Unk_1781fc0_Self {
    u64 _0[0x4];
    Unk_1781fc0_Self* field_20;
    Unk_1781fc0_Self* field_28;
    u8 _30[0x9];
    u8 field_39;
};
PKMN_OFFSET_ASSERT(Unk_1781fc0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1781fc0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1781fc0_Self, field_39, 0x39);
struct Unk_17822e0_Self {
    u64 _0[0x4];
    void* field_20;
    Unk_17822e0_Self* field_28;
    u8 _30[0xc];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_17822e0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17822e0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_17822e0_Self, field_3c, 0x3c);
struct Unk_1782330_Self {
    u64 _0[0xb];
    u64 field_58;
    u16 field_60;
    bool field_62;
};
PKMN_OFFSET_ASSERT(Unk_1782330_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1782330_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1782330_Self, field_62, 0x62);
struct Unk_17823e0_Local20 {
    f32 field_0;
    u8 _4[0x4];
    f32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_17823e0_Local20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17823e0_Local20, field_8, 0x8);
extern nn::util::BinaryFileHeader Unk_2462000 __attribute__((visibility("hidden")));
void Unk_1787bb0(Unk_1787ac0_Buffer*, Unk_1791080_Device*);
void Unk_1789ca0(Unk_1789c10_MemoryPool*, Unk_1791080_Device*);
void Unk_178e5b0(Unk_178e500_Sampler*, const Unk_1791080_Device*);
void Unk_1790120_set(Unk_1790120*, u64);
void Unk_178f140(void*, u64);
void Unk_178e450(const Unk_178e450_Shader*, Unk_1791080_Device*);
extern u8 Unk_239b378;
void* Unk_17809c0(void*, u16);
void Unk_177cd90_set(Unk_177cd90*, u64, u16, u16, u16, u8, bool);
void Unk_1789c00_update(u64);
void Unk_1790c90_update(void*);
void Unk_1790b50_update(u64);
Unk_17818c0_Self_0* Unk_1781930(void*, void*, void*);
Unk_1781fc0_Self* Unk_1781fc0(void*);
void* Unk_17822e0(void*, u32);
void Unk_1779270(void*);
extern u8 Unk_27fc608;
void Unk_1782420(void*, void*, u64, u32);

// 0x7101779310
f32 Unk_1779310(void* a0) {
    Unk_1779310_Self* self = static_cast<Unk_1779310_Self*>(a0);
    Unk_1779310_Self_28* p0 = self->field_28;
    s32 r0 = p0->vf4();
    f32 v0 = self->field_c;
    return v0 * static_cast<f32>(r0);
}

// 0x7101779350
f32 Unk_1779350(void* a0) {
    Unk_1779350_Self* self = static_cast<Unk_1779350_Self*>(a0);
    Unk_1779350_Self_28* p0 = self->field_28;
    s32 r0 = p0->vf5();
    f32 v0 = self->field_10;
    return v0 * static_cast<f32>(r0);
}

// 0x7101779720
bool Unk_1779720(void* a0, u64 a1, void* a2) {
    Unk_1779720_Self* self = static_cast<Unk_1779720_Self*>(a0);
    Unk_1779720_Arg2* p2_ = static_cast<Unk_1779720_Arg2*>(a2);
    if (self->field_98 > 0) {
        return false;
    }
    s32 v0 = p2_->field_10;
    if (v0 < 1) {
        return false;
    }
    u64 v1 = p2_->field_0;
    if (v1 == 0) {
        return false;
    }
    self->field_98 = v0;
    self->field_9c = 0;
    self->field_a0 = v1;
    self->field_a8 = v1 + static_cast<u64>(p2_->field_10) * 0x38;
    self->field_b8 = p2_->field_14;
    self->field_b9 = p2_->field_15;
    self->field_ba = p2_->field_16;
    self->field_bb = p2_->field_17;
    self->field_b0 = p2_->field_8;
    return true;
}

// 0x71017797c0
u64 Unk_17797c0(void* a0) {
    Unk_17797c0_Self* self = static_cast<Unk_17797c0_Self*>(a0);
    return static_cast<u64>(self->field_10) * 0x39;
}

// 0x710177a920
void Unk_177a920() {
    (&Unk_2462000)->GetAlignment();
}

// 0x710177ac40
void Unk_177ac40(void* a0) {
    static_cast<Unk_246a438*>(a0)->~Unk_246a438();
    operator delete(a0);
}

// 0x710177ac70
void Unk_177ac70(void* a0, void* a1) {
    Unk_177ac70_Self* self = static_cast<Unk_177ac70_Self*>(a0);
    if (self->field_8c < 1) {
        return;
    }
    if (self->field_348 != 0) {
        Unk_1787bb0(reinterpret_cast<Unk_1787ac0_Buffer*>(&self->field_348), static_cast<Unk_1791080_Device*>(a1));
    }
    if (self->field_300 != 0) {
        Unk_1787bb0(reinterpret_cast<Unk_1787ac0_Buffer*>(&self->field_300), static_cast<Unk_1791080_Device*>(a1));
    }
    if (self->field_270 != 0) {
        Unk_1787bb0(reinterpret_cast<Unk_1787ac0_Buffer*>(&self->field_270), static_cast<Unk_1791080_Device*>(a1));
    }
    if (self->field_2b8 != 0) {
        Unk_1787bb0(reinterpret_cast<Unk_1787ac0_Buffer*>(&self->field_2b8), static_cast<Unk_1791080_Device*>(a1));
    }
    if (self->field_260 != 0) {
        Unk_1789ca0(reinterpret_cast<Unk_1789c10_MemoryPool*>(self->field_150), static_cast<Unk_1791080_Device*>(a1));
    }
    if (self->field_390 != 0) {
        Unk_178e5b0(reinterpret_cast<Unk_178e500_Sampler*>(&self->field_390), static_cast<const Unk_1791080_Device*>(a1));
    }
    if (self->field_90 != 0) {
        Unk_1790120_set(reinterpret_cast<Unk_1790120*>(&self->field_90), reinterpret_cast<u64>(a1));
    }
    if (self->field_b0 != 0) {
        Unk_1790120_set(reinterpret_cast<Unk_1790120*>(&self->field_b0), reinterpret_cast<u64>(a1));
    }
    if (self->field_d0 != 0) {
        Unk_1790120_set(reinterpret_cast<Unk_1790120*>(&self->field_d0), reinterpret_cast<u64>(a1));
    }
    if (self->field_f0 != 0) {
        Unk_1790120_set(reinterpret_cast<Unk_1790120*>(&self->field_f0), reinterpret_cast<u64>(a1));
    }
    if (self->field_110 != 0) {
        Unk_1790120_set(reinterpret_cast<Unk_1790120*>(&self->field_110), reinterpret_cast<u64>(a1));
    }
    if (self->field_130 != 0) {
        Unk_1790120_set(reinterpret_cast<Unk_1790120*>(&self->field_130), reinterpret_cast<u64>(a1));
    }
    Unk_17e9e10_Result* r0 = self->field_8->GetFirstBlock();
    Unk_178f140(reinterpret_cast<Unk_177ac70_S0*>(*reinterpret_cast<u64*>(static_cast<u8*>(r0->field_20) + reinterpret_cast<u64*>(&Unk_239b378)[self->field_10]))->field_68, reinterpret_cast<u64>(a1));
    Unk_178f140(reinterpret_cast<Unk_177ac70_S2*>(static_cast<u8*>(r0->field_20) + reinterpret_cast<u64*>(&Unk_239b378)[self->field_10])->field_40->field_68, reinterpret_cast<u64>(a1));
    Unk_178f140(reinterpret_cast<Unk_177ac70_S4*>(static_cast<u8*>(r0->field_20) + reinterpret_cast<u64*>(&Unk_239b378)[self->field_10])->field_80->field_68, reinterpret_cast<u64>(a1));
    Unk_178f140(reinterpret_cast<Unk_177ac70_S6*>(static_cast<u8*>(r0->field_20) + reinterpret_cast<u64*>(&Unk_239b378)[self->field_10])->field_c0->field_68, reinterpret_cast<u64>(a1));
    Unk_178f140(reinterpret_cast<Unk_177ac70_S8*>(static_cast<u8*>(r0->field_20) + reinterpret_cast<u64*>(&Unk_239b378)[self->field_10])->field_100->field_68, reinterpret_cast<u64>(a1));
    Unk_178f140(reinterpret_cast<Unk_177ac70_S10*>(static_cast<u8*>(r0->field_20) + reinterpret_cast<u64*>(&Unk_239b378)[self->field_10])->field_140->field_68, reinterpret_cast<u64>(a1));
    Unk_178e450(reinterpret_cast<const Unk_178e450_Shader*>(r0), static_cast<Unk_1791080_Device*>(a1));
    self->field_8c = 0;
}

// 0x710177cf60
u16 Unk_177ce00_Reader::Unk_177cf60() {
    u16* p0 = field_0;
    u16 v0 = *p0;
    field_0 = p0 + 1;
    return v0;
}

// 0x710177d010
Unk_246a8b0::Unk_246a8b0() : nn::font::Font() {
    field_30 = false;
    field_10 = 0;
    field_18 = 0x3200000028;
    field_20 = 0x2800000028;
    field_28 = 0x228280000000032;
    field_32 = 0;
    field_34 = 0x3f;
}

// 0x710177d2f0
u64 Unk_177d2f0(void* a0) {
    Unk_177d2f0_Self* self = static_cast<Unk_177d2f0_Self*>(a0);
    u8 v0 = self->field_2e;
    u16 v1 = self->field_2c;
    return static_cast<u64>(v1) & 0xffffffffff00ffff | static_cast<u64>(static_cast<u8>(static_cast<u64>(v0))) << 0x10;
}

// 0x710177d840
void* Unk_177d840(void* a0) {
    Unk_177d840_Self* self = static_cast<Unk_177d840_Self*>(a0);
    void* p0 = self->field_10;
    if (p0 != nullptr) {
        return Unk_17809c0(p0, self->field_32);
    }
    return p0;
}

// 0x710177e4a0
void Unk_177e4a0(void* a0) {
    Unk_177e4a0_Self* self = static_cast<Unk_177e4a0_Self*>(a0);
    new (self) Unk_246ab18;
    new (reinterpret_cast<u8*>(self) + 0x1ea0) Unk_246a758;
    Unk_177cd90_set(reinterpret_cast<Unk_177cd90*>(self->field_1ea0), 0, 0xc, 0, 0, 0, true);
    self->field_1ec0 = static_cast<u64>(-1);
    reinterpret_cast<u8*>(self)[0x1eb8] = 0;
    Unk_1789c00_update(reinterpret_cast<u64>(self->field_1d70));
    Unk_1790c90_update(self->field_1d28);
    Unk_1790b50_update(reinterpret_cast<u64>(self->field_1c50));
}

// 0x7101781680
void Unk_1781680(void* a0) {
    Unk_1781680_Self* self = static_cast<Unk_1781680_Self*>(a0);
    new (self) Unk_246a758;
    Unk_177cd90_set(reinterpret_cast<Unk_177cd90*>(self), 0, 0xc, 0, 0, 0, true);
    operator delete(self);
}

// 0x7101781870
Unk_1781870_Self_0* Unk_1781870(void* a0, u32 a1, u64 a2, u16 a3) {
    Unk_1781870_Self_0** self = static_cast<Unk_1781870_Self_0**>(a0);
    Unk_1781870_Self_0* p0 = *self;
    u64 v0 = (static_cast<u64>(a1) & 0xffffffffffff | static_cast<u64>(static_cast<u16>(a2)) << 0x30) & 0xffff0000ffffffff | static_cast<u64>(static_cast<u16>(static_cast<u64>(a3))) << 0x20;
    Unk_1781870_Self_0* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            return p1;
        }
        u64 v1 = p1->field_30;
        Unk_1781870_Self_0** p2;
        if (v1 > v0) {
            p2 = reinterpret_cast<Unk_1781870_Self_0**>(p1->field_20);
        } else {
            if (v1 >= v0) {
                break;
            }
            p2 = reinterpret_cast<Unk_1781870_Self_0**>(p1->field_28);
        }
        Unk_1781870_Self_0* p3 = *p2;
        p1 = p3;
    }
    return p1;
}

// 0x71017818c0
Unk_17818c0_Self_8* Unk_17818c0(void* a0, u32 a1, u16 a2, u16 a3) {
    Unk_17818c0_Self* self = static_cast<Unk_17818c0_Self*>(a0);
    Unk_17818c0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        self->field_8 = p0->field_0;
        p0->field_0 = p0;
        p0->field_8 = p0;
        p0->field_50 = 0;
        p0->field_20 = 0;
        p0->field_28 = 0;
        p0->field_30 = a1;
        p0->field_36 = a2;
        p0->field_34 = a3;
        p0->field_10 = &p0->field_10;
        p0->field_18 = &p0->field_10;
        p0->field_38 = 0x100;
        p0->field_40 = 0;
        p0->field_48 = 0;
        Unk_17818c0_Self_0* r0 = Unk_1781930(self, self->field_0, p0);
        self->field_0 = r0;
        r0->field_39 = false;
        return p0;
    }
    return p0;
}

// 0x7101781fc0
Unk_1781fc0_Self* Unk_1781fc0(void* a0) {
    Unk_1781fc0_Self* self = static_cast<Unk_1781fc0_Self*>(a0);
    Unk_1781fc0_Self* p0 = self->field_20;
    if (p0 == nullptr) {
        return nullptr;
    }
    Unk_1781fc0_Self* p7;
    Unk_1781fc0_Self** p8;
    if (p0->field_39 != 1) {
        Unk_1781fc0_Self* p1 = p0->field_20;
        if (p1 == nullptr || p1->field_39 != 1) {
            self->field_39 = self->field_39 == 0;
            p0->field_39 = p0->field_39 == 0;
            Unk_1781fc0_Self* p2 = self->field_28;
            p2->field_39 = p2->field_39 == 0;
            Unk_1781fc0_Self* p3 = self->field_28;
            Unk_1781fc0_Self* p4 = p3->field_20;
            if (p4 != nullptr && p4->field_39 == 1) {
                p3->field_20 = p4->field_28;
                p4->field_28 = p3;
                p4->field_39 = p3->field_39;
                p3->field_39 = 1;
                self->field_28 = p4;
                self->field_28 = p4->field_20;
                p4->field_20 = self;
                p4->field_39 = self->field_39;
                self->field_39 = 1;
                p4->field_39 = p4->field_39 == 0;
                Unk_1781fc0_Self* p5 = p4->field_20;
                p5->field_39 = p5->field_39 == 0;
                Unk_1781fc0_Self* p6 = p4->field_28;
                p6->field_39 = p6->field_39 == 0;
                p7 = p4;
                p8 = &p4->field_20;
            } else {
                p7 = self;
                p8 = &self->field_20;
            }
        } else {
            p7 = self;
            p8 = &self->field_20;
        }
    } else {
        p7 = self;
        p8 = &self->field_20;
    }
    Unk_1781fc0_Self* r0 = Unk_1781fc0(p7->field_20);
    Unk_1781fc0_Self* p9 = p7->field_28;
    p7->field_20 = r0;
    Unk_1781fc0_Self* p11;
    Unk_1781fc0_Self* p12;
    Unk_1781fc0_Self** p13;
    if (p9 != nullptr && p9->field_39 == 1) {
        p7->field_28 = p9->field_20;
        p9->field_20 = p7;
        p9->field_39 = p7->field_39;
        p7->field_39 = 1;
        Unk_1781fc0_Self* p10 = p9->field_20;
        p11 = p9;
        p12 = p10;
        p13 = &p9->field_20;
    } else {
        p11 = p7;
        p12 = r0;
        p13 = p8;
    }
    if (p12 == nullptr) {
        return p11;
    }
    if (p12->field_39 != 1) {
        return p11;
    }
    Unk_1781fc0_Self* p14 = p12->field_20;
    Unk_1781fc0_Self* p16;
    u8* p17;
    if (p14 != nullptr) {
        if (p14->field_39 == 1) {
            *p13 = p12->field_28;
            p12->field_28 = p11;
            p12->field_39 = p11->field_39;
            p11->field_39 = 1;
            Unk_1781fc0_Self* p15 = p12->field_20;
            if (p15 == nullptr) {
                return p12;
            }
            if (p15->field_39 != 1) {
                return p12;
            }
            p16 = p12;
            p17 = &p15->field_39;
        } else {
            p16 = p11;
            p17 = &p12->field_39;
        }
    } else {
        p16 = p11;
        p17 = &p12->field_39;
    }
    Unk_1781fc0_Self* p18 = p16->field_28;
    if (p18 == nullptr) {
        return p16;
    }
    if (p18->field_39 != 1) {
        return p16;
    }
    p16->field_39 = p16->field_39 == 0;
    *p17 = *p17 == 0;
    Unk_1781fc0_Self* p19 = p16->field_28;
    p19->field_39 = p19->field_39 == 0;
    return p16;
}

// 0x71017822e0
void* Unk_17822e0(void* a0, u32 a1) {
    Unk_17822e0_Self* self = static_cast<Unk_17822e0_Self*>(a0);
    Unk_17822e0_Self* p0 = self;
    void* p2;
    do {
        u32 v0 = p0->field_3c;
        void* p1 = p0->field_20;
        p0->field_3c = v0 & ~a1;
        if (p1 != nullptr) {
            void* r0 = Unk_17822e0(p1, a1);
            p2 = r0;
        } else {
            p2 = p1;
        }
        Unk_17822e0_Self* p3 = p0->field_28;
        p0 = p3;
    } while (p0 != nullptr);
    return p2;
}

// 0x7101782330
void Unk_1782330(void* a0) {
    Unk_1782330_Self* self = static_cast<Unk_1782330_Self*>(a0);
    Unk_1779270(self);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x3c) = 0x7f7fffff;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x44) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x4c) = 4;
    self->field_58 = reinterpret_cast<u64>(&Unk_27fc608);
    self->field_60 = 0;
    self->field_62 = false;
}

// 0x71017823e0
f32 Unk_17823e0(void* a0, u64 a1, u32 a2) {
    Unk_17823e0_Local20 l0;
    *reinterpret_cast<u64*>(&l0) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    Unk_1782420(a0, &l0, a1, a2);
    return l0.field_8 - l0.field_0;
}
