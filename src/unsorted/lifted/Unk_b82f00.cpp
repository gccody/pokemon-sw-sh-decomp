// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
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
struct Unk_23d1860_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23d1860 : Unk_236d378, Unk_23d1860_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23d1860();
    u32 field_50;
    u8 _54[0x14];
    u64 field_68;
    u8 field_70[0x80];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d1860, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23d1860, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23d1860, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23d1860, field_f0, 0xf0);
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
extern u32 Unk_2771620;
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

// 0x7100b82f00
Unk_23d1860::Unk_23d1860() : Unk_236d378() {
    field_50 = 0;
    memset(field_f0, 0, 0x20);
    memset(field_70, 0, 0x20);
    new (reinterpret_cast<u8*>(this) + 0x60) Unk_236d618;
    field_68 = 0;
}
