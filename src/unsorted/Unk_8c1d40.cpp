// Scope: common
#include <stdlib.h>
#include <types.h>
#include <new>
extern "C" void* memset(void*, int, unsigned long);
#include <types.h>
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_7c2d80_Main;
struct Unk_7fe1d0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    void* field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
struct Unk_23bac00_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23bac00 : Unk_236d378, Unk_23bac00_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23bac00(Unk_239a418_Allocator*, Unk_7c2d80_Main*, void*, Unk_7fe1d0*, u64);
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    u64 field_80;
    bool field_88;
    u8 _89[0x3];
    u32 field_8c;
    u16 field_90;
    u8 _92[0x6];
    u64 field_98;
    bool field_a0;
    u8 _a1[0x7];
    u8 field_a8[0x1e0];
    bool field_288;
    u8 _289[0x7];
    u8 field_290[0x8];
    u64 field_298;
    u64 field_2a0;
    u64 field_2a8;
};
struct Unk_23aa6d0 {
    virtual ~Unk_23aa6d0();
    Unk_23aa6d0() {}
};
extern u32 Unk_2771620;
void Unk_7f8c00(void*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
inline void* Unk_2771620_Top() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack == nullptr || stack->count == 0)
        return nullptr;
    return stack->items[stack->count - 1];
}
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    void* p0 = Unk_2771620_Top();
    field_8 = p0;
}

// 0x71008c1d40
Unk_23bac00::Unk_23bac00(Unk_239a418_Allocator*,
                         Unk_7c2d80_Main* a1,
                         void* a2,
                         Unk_7fe1d0* a3,
                         u64 a4)
    : Unk_236d378() {
    field_50 = 0;
    field_58 = reinterpret_cast<u64>(a1);
    field_60 = reinterpret_cast<u64>(a3);
    field_68 = reinterpret_cast<u64>(a2);
    field_70 = 5;
    field_8c = 0;
    void* p1 = field_290;
    field_90 = 0;
    field_98 = 0;
    field_a0 = false;
    field_88 = false;
    field_288 = false;
    field_80 = 0;
    new (reinterpret_cast<u8*>(this) + 0x290) Unk_23aa6d0;
    field_298 = 0xf4b17a579f18960;
    field_78 = 0;
    field_2a0 = 0x82a2b175229d6a5b;
    field_2a8 = 0;
    Unk_7f8c00(p1, a4);
    for (u64 i = 0; i < 0x1e0; ++i)
        field_a8[i] = 0;
}
