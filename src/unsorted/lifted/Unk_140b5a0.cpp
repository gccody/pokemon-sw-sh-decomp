// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_140b040_Self;
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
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
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_2438308_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2438308 : Unk_236d378, Unk_2438308_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_2438308(void*, u64, u64);
    u32 field_50;
    u8 _54[0x14];
    u64 field_68;
    u8 field_70[0x80];
    u8 field_f0[0x80];
    u64 field_170;
    u64 field_178;
    u32 field_180;
    u8 _184[0x4];
    u16 field_188;
    u8 _18a[0xe];
    u8 field_198[0x28];
    u8 field_1c0[0x20];
    u64 field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_2438308, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2438308, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2438308, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2438308, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2438308, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_2438308, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_2438308, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_2438308, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_2438308, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2438308, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2438308, field_1e0, 0x1e0);
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
extern u32 Unk_2771620;
void Unk_140b040(Unk_140b040_Self*, Unk_239a418_Allocator*);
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

// 0x710140b5a0
Unk_2438308::Unk_2438308(void* a0, u64 a1, u64 a2) : Unk_236d378() {
    field_50 = 0;
    memset(field_f0, 0, 0x20);
    memset(field_70, 0, 0x20);
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_236d618;
    field_68 = 0;
    memset(field_198, 0, 0x20);
    memset(field_1c0, 0, 0x20);
    field_1e0 = a2;
    field_180 = 0;
    field_170 = a1;
    field_178 = a1;
    field_188 = 0;
    Unk_140b040(reinterpret_cast<Unk_140b040_Self*>(this), static_cast<Unk_239a418_Allocator*>(a0));
}
