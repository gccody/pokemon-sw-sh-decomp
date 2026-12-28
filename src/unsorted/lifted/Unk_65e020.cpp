// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
struct Unk_65ee70;
struct Unk_666640;
struct Unk_667c80;
struct Unk_672950_Object;
namespace movie {
struct Buffer;
}
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct EventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MultiWaitHolderType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MultiWaitType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct ThreadType;
}
}  // namespace nn
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_65e020_Self {
    u32 _0[0x3];
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_65e020_Self, field_c, 0xc);
struct Unk_65ee40_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_65ee40_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_65ee40_Self, field_38, 0x38);
struct Unk_65fbc0_Self {
    u64 _0[0x5];
    u8 field_28[0x70];
    u32 field_98;
    u32 field_9c;
    u8 _a0[0x4];
    u8 field_a4[0xc];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_65fbc0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_65fbc0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_65fbc0_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_65fbc0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_65fbc0_Self, field_b0, 0xb0);
struct Unk_65fbc0_Local48 {
    u64 field_0;
    u8 _8[0x10];
};
PKMN_OFFSET_ASSERT(Unk_65fbc0_Local48, field_0, 0x0);
struct Unk_65fcb0_Self_20;
struct Unk_65fcb0_Self {
    u64 _0[0x4];
    Unk_65fcb0_Self_20* field_20;
    u8 field_28[0x7c];
    u8 field_a4[0xc];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_65fcb0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_65fcb0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_65fcb0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_65fcb0_Self, field_b0, 0xb0);
struct Unk_65fcb0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(u64, u64);
};
struct Unk_661690_Self {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0xc];
    void* field_20;
    u8 _28[0x60];
    u8 field_88;
    u8 _89[0x4cf];
    u8 field_558[0x23c];
    u8 field_794;
    u8 field_795;
    u8 _796[0xa];
    u8 field_7a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_661690_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_661690_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_661690_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_661690_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_661690_Self, field_794, 0x794);
PKMN_OFFSET_ASSERT(Unk_661690_Self, field_795, 0x795);
PKMN_OFFSET_ASSERT(Unk_661690_Self, field_7a0, 0x7a0);
struct Unk_17e9b10_Result {
    void* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17e9b10_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17e9b10_Result, field_8, 0x8);
struct Unk_6617f0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2(void*);
};
struct Unk_6617f0_Self {
    u64 _0[0x12];
    Unk_6617f0_Self_90* field_90;
    u8 _98[0x728];
    u8 field_7c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6617f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_6617f0_Self, field_7c0, 0x7c0);
struct Unk_661d80_Self {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0xc];
    void* field_20;
    u8 _28[0x560];
    u8 field_588[0x208];
    u32 field_790;
    u8 _794[0xc];
    u8 field_7a0[0x20];
    u8 field_7c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_661d80_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_661d80_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_661d80_Self, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_661d80_Self, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_661d80_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_661d80_Self, field_7c0, 0x7c0);
struct Unk_662e70_Self {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0xc];
    void* field_20;
    u8 _28[0xf8];
    void* field_120;
    u8 _128[0x38];
    void* field_160;
    u8 _168[0x1c0];
    void* field_328;
    u8 _330[0x470];
    u8 field_7a0[0x20];
    u8 field_7c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_662e70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_662e70_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_662e70_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_662e70_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_662e70_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_662e70_Self, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_662e70_Self, field_7c0, 0x7c0);
struct Unk_663b60_Self {
    u64 _0[0x4];
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_663b60_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_663b60_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_663b60_Self, field_30, 0x30);
struct Unk_663c50_Self {
    u64 _0[0x4];
    u64 field_20;
    u64 field_28;
    u8 _30[0x8];
    s64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_663c50_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_663c50_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_663c50_Self, field_38, 0x38);
struct Unk_664e70_Self_18;
struct Unk_664e70_Self_68;
struct Unk_664e70_Self_250;
struct Unk_664e70_Self_2d0;
struct Unk_664e70_Self {
    u64 _0[0x2];
    void* field_10;
    Unk_664e70_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u8 _30[0x30];
    u64 field_60;
    Unk_664e70_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u8 _80[0x1c8];
    u64 field_248;
    Unk_664e70_Self_250* field_250;
    u64 field_258;
    u64 field_260;
    u8 _268[0x18];
    void* field_280;
    void* field_288;
    u8 _290[0x8];
    movie::Buffer* field_298;
    movie::Buffer* field_2a0;
    u8 _2a8[0x8];
    movie::Buffer* field_2b0;
    movie::Buffer* field_2b8;
    u8 _2c0[0x8];
    movie::Buffer* field_2c8;
    Unk_664e70_Self_2d0* field_2d0;
    u64 field_2d8;
    u64 field_2e0;
};
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_664e70_Self, field_2e0, 0x2e0);
struct movie::Buffer {
    ~Buffer();
};
struct Unk_664e70_Self_2d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_664e70_Self_250 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_664e70_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_664e70_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_665470_Self_18;
struct Unk_665470_Self_68;
struct Unk_665470_Self {
    u64 _0[0x2];
    void* field_10;
    Unk_665470_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u8 _30[0x30];
    u64 field_60;
    Unk_665470_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    u8 _80[0x200];
    u64 field_280;
    u64 field_288;
    u8 _290[0x8];
    movie::Buffer* field_298;
    movie::Buffer* field_2a0;
    u8 _2a8[0x8];
    movie::Buffer* field_2b0;
    movie::Buffer* field_2b8;
    u8 _2c0[0x38];
    u8 field_2f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_665470_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_665470_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_665470_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_665470_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_665470_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_665470_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_665470_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_665470_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_665470_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_665470_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_665470_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_665470_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_665470_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_665470_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_665470_Self, field_2f8, 0x2f8);
struct Unk_665470_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_665470_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_669230_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u8 field_58[0x70];
    u8 field_c8[0x70];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_669230_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_669230_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_669230_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_669230_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_669230_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_669230_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_669230_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_669230_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_669230_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_669230_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_669230_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_669230_Self, field_138, 0x138);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_23a1768_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23a1768_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a1768 : Unk_23a1768_0, Unk_23a1768_48 {
    void vf0();
    Unk_23a1768() {}
};
struct Unk_239b130 {
    ~Unk_239b130();
    u64 _0[0xb];
    u8 field_58[0x70];
    u8 field_c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239b130, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239b130, field_c8, 0xc8);
struct Unk_239aa40_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239aa40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239aa40 : Unk_239aa40_0, Unk_239aa40_48 {
    void vf0();
    Unk_239aa40() {}
};
struct Unk_669730_Self_70;
struct Unk_669730_Self {
    u64 _0[0xc];
    u64 field_60;
    void* field_68;
    Unk_669730_Self_70* field_70;
    u64 field_78;
    u64 field_80;
    u8 field_88[0x1c0];
    u8 field_248[0x28];
    u8 field_270[0x240];
    u8 field_4b0[0x2c];
    u8 field_4dc;
    u8 _4dd[0x93];
    void* field_570;
    u32 field_578;
    u8 _57c[0x4];
    Unk_669730_Self_70* field_580;
};
PKMN_OFFSET_ASSERT(Unk_669730_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_669730_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_669730_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_669730_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_669730_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_669730_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_669730_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_669730_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_669730_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_669730_Self, field_4dc, 0x4dc);
PKMN_OFFSET_ASSERT(Unk_669730_Self, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_669730_Self, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_669730_Self, field_580, 0x580);
struct Unk_669730_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
    virtual void vf3(void*, u64, u64);
};
struct Unk_669f90_Arg2_8 {
    virtual void* vf0();
};
struct Unk_669f90_Arg2 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_669f90_Arg2, field_8, 0x8);
struct Unk_24ba520 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_24ba510 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_24ba520::Unk_GetType());
        return &type;
    }
};
struct Unk_66ab90_Self_0_60;
struct Unk_66ab90_Self_0 {
    u64 _0[0xc];
    Unk_66ab90_Self_0_60* field_60;
    u8 _68[0x48];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_66ab90_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_66ab90_Self_0, field_b0, 0xb0);
struct Unk_66ab90_Self_0_60 {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_66ab90_Self_0_60, field_58, 0x58);
struct Unk_66b0f0_Self_270 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_66b0f0_Self {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x200];
    u64 field_268;
    Unk_66b0f0_Self_270* field_270;
    u32 field_278;
};
PKMN_OFFSET_ASSERT(Unk_66b0f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_66b0f0_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_66b0f0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_66b0f0_Self, field_278, 0x278);
struct Unk_66b900_Self_84 {
    u64 _0[0x4f];
    u32 field_278;
};
PKMN_OFFSET_ASSERT(Unk_66b900_Self_84, field_278, 0x278);
struct Unk_66b900_Self;
struct Unk_66b900_Arg1 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_66b900_Arg1, field_8, 0x8);
struct Unk_670350_Self_0;
struct Unk_670350_Self {
    Unk_670350_Self_0* field_0;
    u8 _8[0x8];
    u64 field_10;
    u8 _18[0x20];
    s32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_670350_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_670350_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_670350_Self, field_38, 0x38);
struct Unk_670350_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_670350_S0, field_10, 0x10);
struct Unk_670350_Self_0 {
    u64 _0[0x2];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_670350_Self_0, field_10, 0x10);
struct Unk_670380_Self_0;
struct Unk_670380_Self {
    Unk_670380_Self_0* field_0;
    u8 _8[0x8];
    void* field_10;
    u8 _18[0x20];
    s32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_670380_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_670380_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_670380_Self, field_38, 0x38);
struct Unk_670380_Self_0 {
    u64 _0[0x2];
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_670380_Self_0, field_10, 0x10);
struct Unk_670380_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_670380_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_670380_Arg1, field_10, 0x10);
struct Unk_670680_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_670680_Arg1, field_8, 0x8);
struct Unk_672620_Self_8;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_672620_Self_8* field_8;
    u8 _10[0x38];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
struct Unk_23a0820 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    void vf0();
    Unk_23a0820();
    u64 field_60;
    u64 field_68;
    Unk_672620_Self_8* field_70;
    u64 field_78;
    u8 _80[0x20];
    u64 field_a0;
    u8 _a8[0x8];
    u32 field_b0;
    u8 _b4[0xc];
    Unk_672620_Self_8* field_c0;
    u64 field_c8;
    u8 _d0[0x20];
    u64 field_f0;
    u8 _f8[0x8];
    void* field_100;
    u64 field_108;
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_23a0820, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23a0820, field_110, 0x110);
struct Unk_672620_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_672980_Return_0;
struct Unk_672980_Return {
    Unk_672980_Return() {}
    Unk_672980_Return(const Unk_672980_Return&);
    Unk_672980_Return_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_672980_Return, field_0, 0x0);
struct Unk_672980_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_672980_Self {
    u64 _0[0x20];
    void* field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_672980_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_672980_Self, field_108, 0x108);
struct Unk_672980_Return_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_672980_Return_0, field_48, 0x48);
struct Unk_6729b0_Self {
    u64 _0[0xc];
    u8 field_60;
    u8 _61[0x1];
    u16 field_62;
    u32 field_64;
    u64 field_68;
    u8 _70[0x50];
    u8 field_c0[0x40];
    void* field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_6729b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6729b0_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_6729b0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_6729b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6729b0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_6729b0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_6729b0_Self, field_108, 0x108);
struct Unk_6729b0_S0 {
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
};
struct Unk_6730b0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6730b0_Arg1_0;
struct Unk_6730b0_Self {
    Unk_6730b0_Self_0* field_0;
    u8 _8[0x38];
    Unk_6730b0_Arg1_0** field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_6730b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6730b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6730b0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6730b0_Self, field_50, 0x50);
struct Unk_6730b0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6730b0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6730b0_Arg1_0, field_48, 0x48);
struct Unk_675780_Self_80 {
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
    virtual u32 vf16(u64, s64, u32, u32, u32);
};
struct Unk_675780_Self {
    u64 _0[0x10];
    Unk_675780_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_675780_Self, field_80, 0x80);
struct Unk_675780_Arg1 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_675780_Arg1, field_8, 0x8);
struct Unk_679c00_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
void* Unk_65e720(void*, u64);
void* Unk_65e560(void*, void*, u64, u64);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
Unk_65fbc0_Local48 Unk_65ee70_call(Unk_65ee70*);
void Unk_5cf8e0(nn::os::LightEventType*);
u64 Unk_65ee80(void*, u64, u64);
namespace nn {
namespace os {
Unk_17e9b10_Result* GetMultiWaitHolderUserData(const nn::os::MultiWaitHolderType*);
}
}  // namespace nn
namespace nn {
namespace os {
void* WaitAny(nn::os::MultiWaitType*);
}
}  // namespace nn
namespace nn {
namespace os {
void ClearEvent(nn::os::EventType*);
}
}  // namespace nn
void Unk_661e60(void*);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void SignalEvent(nn::os::EventType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
void Unk_6628d0(void*);
u32 Unk_661880(void*, void*);
u32 Unk_6619c0(void*);
void Unk_669b20(void*);
void Unk_669c10(void*);
void Unk_669d20(void*);
void Unk_669e10(void*);
void Unk_667c80_call(Unk_667c80*);
void Unk_666640_call(Unk_666640*);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
void Unk_666a30(void*);
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5f6f50(void*);
void Unk_5f6fe0(void*, u32, u64, u32, void*);
extern u32 Unk_2771620;
void Unk_5f6f80(void*);
namespace movie {
void SetCoreMask(u64);
}
namespace nn {
namespace os {
void InitializeMultiWait(nn::os::MultiWaitType*);
}
}  // namespace nn
namespace nn {
namespace os {
void InitializeEvent(nn::os::EventType*, bool, nn::os::EventClearMode);
}
}  // namespace nn
namespace nn {
namespace os {
void InitializeMultiWaitHolder(nn::os::MultiWaitHolderType*, nn::os::EventType*);
}
}  // namespace nn
namespace nn {
namespace os {
void SetMultiWaitHolderUserData(nn::os::MultiWaitHolderType*, u64);
}
}  // namespace nn
namespace nn {
namespace os {
void LinkMultiWaitHolder(nn::os::MultiWaitType*, nn::os::MultiWaitHolderType*);
}
}  // namespace nn
namespace nn {
namespace os {
u32 CreateThread(nn::os::ThreadType*, void (*)(void*), void*, void*, u64, s32, s32);
}
}  // namespace nn
void Unk_6698d0(void*);
namespace nn {
namespace os {
void SetThreadName(nn::os::ThreadType*, const char*);
}
}  // namespace nn
void Unk_ad0(u64, void*, u64);
void Unk_66a610(void*, u64, u32);
extern s32 Unk_2777120;
void Unk_66c130(void*);
struct Unk_672d70_Element;
void Unk_672d70(void*, void*, u64, Unk_672d70_Element*, u64, void*);
struct Unk_672a50_Stack;
void Unk_672f70(Unk_672a50_Stack*, void*);

// 0x710065e020
void Unk_65e020(void* a0, bool a1) {
    Unk_65e020_Self* self = static_cast<Unk_65e020_Self*>(a0);
    u8 v0 = self->field_c;
    self->field_c = !(a1 & 1) ? v0 & -9 : v0 | 8;
}

// 0x710065e6c0
void* Unk_65e6c0(void* a0, u64 a1, u64 a2, bool a3) {
    void* r0 = Unk_65e720(a0, a1);
    if (r0 != nullptr) {
        return Unk_65e560(a0, r0, a1 - (a3 & 1 ? a2 : 0), a2);
    }
    return r0;
}

// 0x710065ee40
bool Unk_65ee40(void* a0, u64 a1, void* a2) {
    Unk_65ee40_Self* self = static_cast<Unk_65ee40_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    u64 v0 = self->field_30;
    if (v0 > a1) {
        return false;
    }
    u64 v1 = self->field_38 + v0;
    return *p2_ + a1 < v1;
}

// 0x710065fbc0
u32 Unk_65fbc0(void* a0) {
    Unk_65fbc0_Self* self = static_cast<Unk_65fbc0_Self*>(a0);
    if (__atomic_load_n(&self->field_9c, __ATOMIC_ACQUIRE) != 0) {
        return 1;
    }
    if (__atomic_load_n(&self->field_98, __ATOMIC_ACQUIRE) != 0) {
        return 2;
    }
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_b0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = self->field_a4;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_a4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_b0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = self->field_a4;
    }
    Unk_65fbc0_Local48 l0 = Unk_65ee70_call(reinterpret_cast<Unk_65ee70*>(self->field_28));
    s32 v0 = l0.field_0 == 0 ? 0 : 3;
    __atomic_exchange_n(&*&self->field_b0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
    return v0;
}

// 0x710065fcb0
u64 Unk_65fcb0(void* a0, u64 a1, u64 a2) {
    Unk_65fcb0_Self* self = static_cast<Unk_65fcb0_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_b0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_a4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_b0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 r1 = Unk_65ee80(self->field_28, a1, a2);
    u64 v0;
    if (r1 == 0) {
        Unk_65fcb0_Self_20* p0 = self->field_20;
        if (p0 != nullptr) {
            u64 r2 = p0->vf2(a1, a2);
            v0 = r2;
        } else {
            v0 = 0;
        }
    } else {
        v0 = r1;
    }
    __atomic_exchange_n(&*&self->field_b0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_a4));
    return v0;
}

// 0x7100661690
void Unk_661690(void* a0) {
    Unk_661690_Self* self = static_cast<Unk_661690_Self*>(a0);
    for (;;) {
        Unk_17e9b10_Result* r0 =
            nn::os::GetMultiWaitHolderUserData(static_cast<const nn::os::MultiWaitHolderType*>(
                nn::os::WaitAny(reinterpret_cast<nn::os::MultiWaitType*>(self->field_558))));
        u32 v0 = r0->field_8;
        nn::os::ClearEvent(static_cast<nn::os::EventType*>(r0->field_0));
        u32 v2;
        switch (v0) {
            case 1:
                Unk_661e60(self);
                continue;
            default:
                continue;
            case 3: {
                u8 v1 = self->field_795;
                self->field_794 = 1;
                v2 = v1;
                break;
            }
            case 4: {
                u8 v3 = self->field_794;
                self->field_795 = 1;
                v2 = v3;
                break;
            }
            case 5:
                return;
        }
        if (v2 != 0) {
            u8 v4 = self->field_88;
            nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
            if (v4 != 0) {
                void* p0 = self->field_20;
                self->field_10 = 0xa;
                if (p0 != nullptr) {
                    nn::os::SignalEvent(static_cast<nn::os::EventType*>(p0));
                }
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
                Unk_6628d0(self);
            } else {
                self->field_10 = 9;
                void* p1 = self->field_20;
                if (p1 != nullptr) {
                    nn::os::SignalEvent(static_cast<nn::os::EventType*>(p1));
                }
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
            }
        }
    }
}

// 0x71006617f0
u32 Unk_6617f0(void* a0, void* a1) {
    Unk_6617f0_Self* self = static_cast<Unk_6617f0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7c0));
    u32 v0;
    if (a1 != nullptr) {
        u32 r0 = Unk_661880(self, a1);
        if (r0 == 0) {
            u32 r1 = self->field_90->vf2(a1);
            if (r1 == 0) {
                v0 = Unk_6619c0(self);
            } else {
                v0 = r1;
            }
        } else {
            v0 = r0;
        }
    } else {
        v0 = 0x100b;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7c0));
    return v0;
}

// 0x7100661d80
u32 Unk_661d80(void* a0, bool a1) {
    Unk_661d80_Self* self = static_cast<Unk_661d80_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7c0));
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
    u32 v0 = self->field_10;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
    u32 v3;
    if (v0 != 2) {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
        u32 v1 = self->field_10;
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
        if ((v1 | 4) == 5) {
            nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
            void* p0 = self->field_20;
            self->field_10 = 2;
            if (p0 != nullptr) {
                nn::os::SignalEvent(static_cast<nn::os::EventType*>(p0));
            }
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7a0));
            if (a1 & 1) {
                Unk_661e60(self);
                u32 v2 = self->field_790;
                v3 = v2;
            } else {
                nn::os::SignalEvent(reinterpret_cast<nn::os::EventType*>(self->field_588));
                v3 = 0;
            }
        } else {
            v3 = 0x100f;
        }
    } else {
        v3 = 0;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_7c0));
    return v3;
}

// 0x7100662e70
u32 Unk_662e70(u64 a0) {
    nn::os::LockMutex(
        reinterpret_cast<nn::os::MutexType*>(reinterpret_cast<Unk_662e70_Self*>(a0)->field_7c0));
    nn::os::LockMutex(
        reinterpret_cast<nn::os::MutexType*>(reinterpret_cast<Unk_662e70_Self*>(a0)->field_7a0));
    u32 v0 = reinterpret_cast<Unk_662e70_Self*>(a0)->field_10;
    nn::os::UnlockMutex(
        reinterpret_cast<nn::os::MutexType*>(reinterpret_cast<Unk_662e70_Self*>(a0)->field_7a0));
    u32 v2;
    if (v0 != 4) {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(
            reinterpret_cast<Unk_662e70_Self*>(a0)->field_7a0));
        u32 v1 = reinterpret_cast<Unk_662e70_Self*>(a0)->field_10;
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(
            reinterpret_cast<Unk_662e70_Self*>(a0)->field_7a0));
        switch (v1) {
            case 3:
            case 6:
            case 8:
            case 9:
            case 0xa: {
                Unk_669b20(reinterpret_cast<Unk_662e70_Self*>(a0)->field_328);
                Unk_669c10(reinterpret_cast<Unk_662e70_Self*>(a0)->field_328);
                Unk_669d20(reinterpret_cast<Unk_662e70_Self*>(a0)->field_328);
                Unk_669e10(reinterpret_cast<Unk_662e70_Self*>(a0)->field_328);
                void* p0 = reinterpret_cast<Unk_662e70_Self*>(a0)->field_120;
                if (p0 != nullptr) {
                    Unk_667c80_call(static_cast<Unk_667c80*>(p0));
                }
                void* p1 = reinterpret_cast<Unk_662e70_Self*>(a0)->field_160;
                if (p1 != nullptr) {
                    Unk_666640_call(static_cast<Unk_666640*>(p1));
                }
                nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(
                    reinterpret_cast<Unk_662e70_Self*>(a0)->field_7a0));
                void* p2 = reinterpret_cast<Unk_662e70_Self*>(a0)->field_20;
                reinterpret_cast<Unk_662e70_Self*>(a0)->field_10 = 4;
                if (p2 != nullptr) {
                    nn::os::SignalEvent(static_cast<nn::os::EventType*>(p2));
                }
                nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(
                    reinterpret_cast<Unk_662e70_Self*>(a0)->field_7a0));
                v2 = 0;
                break;
            }
            default: {
                v2 = 0x100f;
                break;
            }
        }
    } else {
        v2 = 0;
    }
    nn::os::UnlockMutex(
        reinterpret_cast<nn::os::MutexType*>(reinterpret_cast<Unk_662e70_Self*>(a0)->field_7c0));
    return v2;
}

// 0x7100663b60
u32 Unk_663b60(void* a0, u64 a1, u64 a2, u64 a3) {
    Unk_663b60_Self* self = static_cast<Unk_663b60_Self*>(a0);
    if (static_cast<s64>(a2 | a1) < 0) {
        return 0x1000;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self));
    u64 r0 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    u64 v0 = r0 & 0xffffffff;
    s64 v1 = static_cast<s64>(r0) >> 0x20;
    u64 v2 = v1 * 0xe353f7cf + (v0 * 0xe353f7cf >> 0x20);
    s64 v3 = v1 * 0x20c49ba5;
    u64 v4 = v0 * 0x20c49ba5 + static_cast<u64>(static_cast<u32>(v2));
    u64 v5 =
        (static_cast<s64>((static_cast<s64>(v2) >> 0x20) + v3 + (v4 >> 0x20)) >> 7) + (r0 >> 0x3f);
    u64 v6 = v5 - a2 + a1;
    u32 v7;
    if (static_cast<s64>(v6) >= 0) {
        self->field_20 = v6;
        self->field_28 = v5;
        self->field_30 = a3;
        v7 = 0;
    } else {
        v7 = 0x1000;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self));
    return v7;
}

// 0x7100663c50
u32 Unk_663c50(void* a0, u64 a1, void* a2) {
    Unk_663c50_Self* self = static_cast<Unk_663c50_Self*>(a0);
    u64* p2_ = static_cast<u64*>(a2);
    if (p2_ == nullptr) {
        return 0x100b;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self));
    u64 r0 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    u64 v0 = self->field_28;
    u32 v11;
    if (v0 != static_cast<u64>(-1)) {
        u64 v1 = r0 & 0xffffffff;
        s64 v2 = static_cast<s64>(r0) >> 0x20;
        u64 v3 = v2 * 0xe353f7cf + (v1 * 0xe353f7cf >> 0x20);
        s64 v4 = v2 * 0x20c49ba5;
        u64 v5 = v1 * 0x20c49ba5 + static_cast<u64>(static_cast<u32>(v3)) >> 0x20;
        u64 v6 = (static_cast<s64>(v4 + (static_cast<s64>(v3) >> 0x20) + v5) >> 7) + (r0 >> 0x3f);
        u64 v7 = v6 - v0;
        u64 v8 = self->field_20 + v7;
        s64 v9 = self->field_38;
        s64 v10 = static_cast<s64>(v8) < v9 ? v9 : v8;
        *p2_ = v6 + a1 - (v10 & ~(v10 >> 0x3f));
        v11 = 0;
    } else {
        v11 = 0x1000;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self));
    return v11;
}

// 0x7100664e70
void Unk_664e70(void* a0) {
    Unk_664e70_Self* self = static_cast<Unk_664e70_Self*>(a0);
    movie::Buffer* p0 = self->field_2c8;
    self->field_2c8 = nullptr;
    if (p0 != nullptr) {
        p0->~Buffer();
        self->field_2d0->vf3(p0, self->field_2d8, self->field_2e0);
    }
    movie::Buffer* p1 = self->field_2b0;
    if (p1 != nullptr) {
        movie::Buffer* p2 = self->field_2b8;
        if (p2 != p1) {
            movie::Buffer* p3 = p2;
            do {
                reinterpret_cast<movie::Buffer*>(reinterpret_cast<u8*>(p3) - 0x40)->~Buffer();
                p3 = reinterpret_cast<movie::Buffer*>(reinterpret_cast<u8*>(p3) - 0x40);
            } while (p1 != p3);
        }
        self->field_2b8 = p1;
        operator delete(self->field_2b0);
    }
    movie::Buffer* p4 = self->field_298;
    if (p4 != nullptr) {
        movie::Buffer* p5 = self->field_2a0;
        if (p5 != p4) {
            movie::Buffer* p6 = p5;
            do {
                reinterpret_cast<movie::Buffer*>(reinterpret_cast<u8*>(p6) - 0x40)->~Buffer();
                p6 = reinterpret_cast<movie::Buffer*>(reinterpret_cast<u8*>(p6) - 0x40);
            } while (p4 != p6);
        }
        self->field_2a0 = p4;
        operator delete(self->field_298);
    }
    void* p7 = self->field_280;
    if (p7 != nullptr) {
        self->field_288 = p7;
        operator delete(p7);
    }
    u64 v0 = self->field_248;
    self->field_248 = 0;
    if (v0 != 0) {
        self->field_250->vf3(v0, self->field_258, self->field_260);
    }
    u64 v1 = self->field_60;
    self->field_60 = 0;
    if (v1 != 0) {
        self->field_68->vf3(v1, self->field_70, self->field_78);
    }
    void* p8 = self->field_10;
    self->field_10 = nullptr;
    if (p8 == nullptr) {
        return;
    }
    Unk_666a30(p8);
    self->field_18->vf3(p8, self->field_20, self->field_28);
}

// 0x7100665470
bool Unk_665470(void* a0) {
    Unk_665470_Self* self = static_cast<Unk_665470_Self*>(a0);
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_2f8));
    u64 v0 = self->field_60;
    self->field_60 = 0;
    if (v0 != 0) {
        self->field_68->vf3(v0, self->field_70, self->field_78);
    }
    movie::Buffer* p0 = self->field_298;
    movie::Buffer* p1 = self->field_2a0;
    self->field_288 = self->field_280;
    if (p1 != p0) {
        movie::Buffer* p2 = p1;
        do {
            reinterpret_cast<movie::Buffer*>(reinterpret_cast<u8*>(p2) - 0x40)->~Buffer();
            p2 = reinterpret_cast<movie::Buffer*>(reinterpret_cast<u8*>(p2) - 0x40);
        } while (p0 != p2);
    }
    self->field_2a0 = p0;
    movie::Buffer* p3 = self->field_2b0;
    movie::Buffer* p4 = self->field_2b8;
    if (p4 != p3) {
        movie::Buffer* p5 = p4;
        do {
            reinterpret_cast<movie::Buffer*>(reinterpret_cast<u8*>(p5) - 0x40)->~Buffer();
            p5 = reinterpret_cast<movie::Buffer*>(reinterpret_cast<u8*>(p5) - 0x40);
        } while (p3 != p5);
    }
    void* p6 = self->field_10;
    self->field_2b8 = p3;
    self->field_10 = nullptr;
    if (p6 == nullptr) {
        return false;
    }
    Unk_666a30(p6);
    self->field_18->vf3(p6, self->field_20, self->field_28);
    return false;
}

// 0x7100669230
void Unk_669230(void* a0, u32 a1, u64 a2, void* a3) {
    Unk_669230_Self* self = static_cast<Unk_669230_Self*>(a0);
    new (self) Unk_236d378;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_30 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    self->field_8 = v2;
    self->field_50 = 0;
    new (self) Unk_23a1768;
    Unk_5f6f50(self->field_58);
    Unk_5f6f50(self->field_c8);
    self->field_138 = static_cast<u32>(-1);
    Unk_5f6fe0(self->field_58, a1, a2, 1, a3);
    Unk_5f6fe0(self->field_c8, a1, a2, 1, a3);
}

// 0x7100669320
void Unk_669320(void* a0) {
    new (a0) Unk_23a1768;
    void* p0 = static_cast<Unk_239b130*>(a0)->field_58;
    Unk_5f6f80(static_cast<Unk_239b130*>(a0)->field_c8);
    Unk_5f6f80(p0);
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}

// 0x7100669410
void Unk_669410(void* a0) {
    new (a0) Unk_239aa40;
    void* p0 = static_cast<Unk_239b130*>(a0)->field_58;
    Unk_5f6f80(static_cast<Unk_239b130*>(a0)->field_c8);
    Unk_5f6f80(p0);
    static_cast<Unk_239b130*>(a0)->~Unk_239b130();
}

// 0x7100669730
u32 Unk_669730(void* a0, u64 a1) {
    Unk_669730_Self* self = static_cast<Unk_669730_Self*>(a0);
    self->field_4dc = 1;
    if (a1 != 0) {
        movie::SetCoreMask(a1);
    }
    nn::os::InitializeMultiWait(reinterpret_cast<nn::os::MultiWaitType*>(self));
    nn::os::InitializeEvent(reinterpret_cast<nn::os::EventType*>(self->field_248), false,
                            static_cast<nn::os::EventClearMode>(0));
    nn::os::InitializeEvent(reinterpret_cast<nn::os::EventType*>(self->field_4b0), false,
                            static_cast<nn::os::EventClearMode>(0));
    void* p0 = &self->field_570;
    self->field_570 = self->field_248;
    self->field_578 = 9;
    nn::os::InitializeMultiWaitHolder(
        reinterpret_cast<nn::os::MultiWaitHolderType*>(self->field_270),
        reinterpret_cast<nn::os::EventType*>(self->field_248));
    nn::os::SetMultiWaitHolderUserData(
        reinterpret_cast<nn::os::MultiWaitHolderType*>(self->field_270), reinterpret_cast<u64>(p0));
    nn::os::LinkMultiWaitHolder(reinterpret_cast<nn::os::MultiWaitType*>(self),
                                reinterpret_cast<nn::os::MultiWaitHolderType*>(self->field_270));
    Unk_669730_Self_70* p1 = self->field_580;
    u64 v0 = self->field_60;
    void* r0 = p1->vf2(v0, 0x1000);
    void* p2 = self->field_68;
    self->field_68 = r0;
    if (p2 != nullptr) {
        self->field_70->vf3(p2, self->field_78, self->field_80);
    }
    void* p3 = self->field_68;
    self->field_70 = p1;
    self->field_78 = v0;
    self->field_80 = 0x1000;
    if (p3 == nullptr) {
        return 0x1002;
    }
    if (nn::os::CreateThread(reinterpret_cast<nn::os::ThreadType*>(self->field_88),
                             reinterpret_cast<void (*)(void*)>(&Unk_6698d0), self, p3,
                             self->field_60, 0x10, 2) != 0) {
        return 0x100d;
    }
    nn::os::SetThreadName(reinterpret_cast<nn::os::ThreadType*>(self->field_88),
                          "MovieDecoderEventHandler");
    return 0;
}

// 0x7100669f90
void Unk_669f90(void* a0, u64 a1, void* a2) {
    Unk_669f90_Arg2* p2_ = static_cast<Unk_669f90_Arg2*>(a2);
    void* r0 = reinterpret_cast<Unk_669f90_Arg2_8*>(&p2_->field_8)->vf0();
    Unk_669f90_Arg2* p0;
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_24ba510::Unk_GetType())) {
        p0 = nullptr;
    } else {
        p0 = p2_;
    }
    Unk_ad0(reinterpret_cast<u64>(p0), a0, a1);
}

// 0x710066ab90
void Unk_66ab90(void* a0) {
    Unk_66ab90_Self_0** self = static_cast<Unk_66ab90_Self_0**>(a0);
    Unk_66ab90_Self_0* p0 = *self;
    Unk_66ab90_Self_0_60* p1 = p0->field_60;
    s32 v0 = Unk_2777120;
    void* p2 = p1->field_58;
    u64 v1 = static_cast<u64>(v0) * 0x170;
    void* p3 = p0->field_b0;
    Unk_66a610(p3, reinterpret_cast<u64>(static_cast<u8*>(p2) + v1), v0);
}

// 0x710066b0f0
void Unk_66b0f0(void* a0) {
    Unk_66b0f0_Self* self = static_cast<Unk_66b0f0_Self*>(a0);
    void* p0 = &self->field_60;
    if (self->field_60 == 0) {
        return;
    }
    Unk_66c130(p0);
    u64 v0 = self->field_60;
    if (v0 != 0) {
        u64 v1 = self->field_268;
        self->field_270->vf3(v0, v1, 8);
    }
    self->field_60 = 0;
    self->field_278 = 0;
}

// 0x710066b900
u64 Unk_66b900(void* a0, void* a1) {
    Unk_66b900_Self* self = static_cast<Unk_66b900_Self*>(a0);
    Unk_66b900_Arg1* p1_ = static_cast<Unk_66b900_Arg1*>(a1);
    Unk_66b900_Self_84* p0 =
        *reinterpret_cast<Unk_66b900_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
    p0->field_278 = p1_->field_8 - 1;
    return 0;
}

// 0x7100670350
u64 Unk_670350(void* a0) {
    Unk_670350_Self* self = static_cast<Unk_670350_Self*>(a0);
    u64 v0 = self->field_10;
    u64 v1;
    if (v0 == 0) {
        Unk_670350_Self_0* p0 = self->field_0;
        v1 = reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + p0->field_10);
    } else {
        v1 = v0;
    }
    return reinterpret_cast<Unk_670350_S0*>(static_cast<u8*>(reinterpret_cast<void*>(v1)) +
                                            self->field_38)
               ->field_10 >>
           3;
}

// 0x7100670380
u64 Unk_670380(void* a0, void* a1) {
    Unk_670380_Self* self = static_cast<Unk_670380_Self*>(a0);
    Unk_670380_Arg1* p1_ = static_cast<Unk_670380_Arg1*>(a1);
    void* p0 = self->field_10;
    void* p2;
    if (p0 == nullptr) {
        Unk_670380_Self_0* p1 = self->field_0;
        p2 = reinterpret_cast<u8*>(p1) + p1->field_10;
    } else {
        p2 = p0;
    }
    return *reinterpret_cast<u64*>(
        static_cast<u8*>(p2) +
        static_cast<s64>(
            static_cast<s32>(*reinterpret_cast<u32*>(
                                 static_cast<u8*>(p2) + self->field_38 +
                                 (static_cast<s64>((p1_->field_8 << 0x20) + 0x300000000) >> 0x1d)) +
                             (p1_->field_10 << 3))));
}

// 0x7100670680
u64 Unk_670680(void*, void* a1) {
    Unk_670680_Arg1* p1_ = static_cast<Unk_670680_Arg1*>(a1);
    return __builtin_bswap64(p1_->field_8);
}

// 0x7100672620
Unk_23a0820::Unk_23a0820() : Unk_239a418() {
    field_60 = 0;
    Unk_672620_Self_8* p0 = field_8;
    field_68 = 0;
    field_a0 = 0;
    field_f0 = 0;
    field_100 = nullptr;
    field_108 = 0;
    field_110 = 0;
    field_78 = 0x1fffffffffffffff;
    void* p1 = &field_c0;
    field_b0 = 8;
    field_70 = p0;
    field_c0 = p0;
    field_c8 = 0x1fffffffffffffff;
    Unk_672d70(
        p1, p0->vf2(0x40, 8), 8,
        reinterpret_cast<Unk_672d70_Element*>(static_cast<Unk_Stride<0x8>*>(field_100) + field_108),
        0, nullptr);
}

// 0x7100672980
Unk_672980_Return Unk_672980(u64 a0) {
    Unk_672980_Return result;
    u64 v0 = reinterpret_cast<Unk_672980_Self*>(a0)->field_108;
    if (v0 != 0) {
        Unk_672980_Return_0* p0 = reinterpret_cast<Unk_672980_Return_0**>(
            reinterpret_cast<u8*>(reinterpret_cast<Unk_672980_Self*>(a0)->field_100) - 0x8)[v0];
        result.field_0 = p0;
        if (p0 == nullptr) {
            return result;
        }
        reinterpret_cast<Unk_672980_Return_0_48*>(&p0->field_48)->vf2();
        return result;
    }
    result.field_0 = nullptr;
    return result;
}

// 0x71006729b0
u32 Unk_6729b0(Unk_672950_Object* a0) {
    Unk_6729b0_Self* self = reinterpret_cast<Unk_6729b0_Self*>(a0);
    self->field_64 = 4;
    u64 v0 = self->field_108;
    if (v0 != 0 || self->field_68 != 0) {
        if (self->field_60 == 0) {
            return 4;
        }
        void* p0 = self->field_c0;
        if (v0 != 0) {
            reinterpret_cast<Unk_6729b0_S0**>(reinterpret_cast<u8*>(self->field_100) - 0x8)[v0]
                ->vf12();
        }
        Unk_672f70(reinterpret_cast<Unk_672a50_Stack*>(p0), &self->field_68);
        self->field_62 = 0;
        self->field_60 = 0;
        self->field_64 = 3;
        return 3;
    }
    self->field_64 = 0;
    return 0;
}

// 0x71006730b0
void Unk_6730b0(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_6730b0_Self* self = static_cast<Unk_6730b0_Self*>(a0);
    Unk_6730b0_Arg1_0** p1_ = static_cast<Unk_6730b0_Arg1_0**>(a1);
    Unk_6730b0_Arg1_0** p3_ = static_cast<Unk_6730b0_Arg1_0**>(a3);
    Unk_6730b0_Arg1_0** p5_ = static_cast<Unk_6730b0_Arg1_0**>(a5);
    Unk_6730b0_Arg1_0** p0 = self->field_40;
    Unk_6730b0_Arg1_0** p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_6730b0_Arg1_0** p1 = p1_;
        Unk_6730b0_Arg1_0** p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_6730b0_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_6730b0_Arg1_0* p4 = *p2;
            Unk_6730b0_Arg1_0** p5 = p2 + 1;
            *p2 = nullptr;
            *p1 = p4;
            u64 v3 = r0->field_80;
            r0->field_80 = v3 - 1;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p3_ != p2);
    } else {
        p6 = p1_;
    }
    Unk_6730b0_Self_0* p7 = self->field_0;
    u32 v4 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
    u64 v5 = r1->field_80;
    if (v5 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v5] = reinterpret_cast<u64>(p7);
    u64 v6 = r1->field_80;
    r1->field_80 = v6 + 1;
    Unk_6730b0_Arg1_0* p8 = *p5_;
    *p5_ = nullptr;
    *p6 = p8;
    u64 v7 = r1->field_80;
    Unk_6730b0_Arg1_0** p9 = &p6[a4];
    r1->field_80 = v7 - 1;
    Unk_6730b0_Arg1_0** p21;
    if (p0 != nullptr) {
        u64 v8 = self->field_48;
        Unk_6730b0_Arg1_0** p10 = &p0[v8];
        u64 v14;
        Unk_6730b0_Arg1_0** p16;
        Unk_6730b0_Arg1_0** p17;
        if (p10 != p3_) {
            Unk_6730b0_Arg1_0** p11 = p3_;
            Unk_6730b0_Arg1_0** p12 = p9;
            do {
                u32 v9 = Unk_2771620;
                Unk_6730b0_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v9});
                u64 v10 = r2->field_80;
                if (v10 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v10] = reinterpret_cast<u64>(p13);
                u64 v11 = r2->field_80;
                r2->field_80 = v11 + 1;
                Unk_6730b0_Arg1_0* p14 = *p11;
                Unk_6730b0_Arg1_0** p15 = p11 + 1;
                *p11 = nullptr;
                *p12 = p14;
                u64 v12 = r2->field_80;
                r2->field_80 = v12 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p10 != p11);
            u64 v13 = self->field_48;
            v14 = v13;
            p16 = p0;
            p17 = p12;
        } else {
            v14 = v8;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v14 == 0) {
                break;
            }
            Unk_6730b0_Arg1_0* p18 = *p16;
            u64 v15 = v14 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_6730b0_Arg1_0_48*>(&p18->field_48)->vf3();
                *p16 = nullptr;
                v14 = v15;
                p16 = p16 + 1;
            } else {
                v14 = v15;
                p16 = p16 + 1;
            }
        }
        u64 v16 = self->field_50;
        Unk_6730b0_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v16 << 3, 8);
        p21 = p17;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 3;
    self->field_50 = a2;
}

// 0x7100675780
bool Unk_675780(void* a0, const Unk_5cfaf0_Name* a1, s64 a2, u32 a3, f32 a4) {
    Unk_675780_Self* self = static_cast<Unk_675780_Self*>(a0);
    Unk_675780_Arg1* p1_ = reinterpret_cast<Unk_675780_Arg1*>(const_cast<Unk_5cfaf0_Name*>(a1));
    u64 v0 = p1_->field_8;
    return self->field_80->vf16(v0, a2, a3, 4, 0) == 1;
}

// 0x7100679c00
void Unk_679c00(void* a0, void* a1) {
    Unk_679c00_Self_0** self = static_cast<Unk_679c00_Self_0**>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    (*self)->vf3(v0, 0, 8);
}
