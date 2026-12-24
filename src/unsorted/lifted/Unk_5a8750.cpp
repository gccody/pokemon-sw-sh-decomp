// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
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
struct Unk_2398700 {
    virtual ~Unk_2398700();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_2398700();
    bool field_8;
    u8 _9[0x7];
    u8 field_10[0x30];
    u8 field_40[0x30];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_2398700, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2398700, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2398700, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2398700, field_70, 0x70);
extern u32 Unk_2771620;
void* Unk_65d700();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
inline void* Unk_2771620_Current() {
    struct Stack {
        void* items[16];
        u64 count;
    };
    Stack* stack = reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}));
    if (stack != nullptr && stack->count != 0) {
        if (void* allocator = stack->items[stack->count - 1])
            return allocator;
    }
    return reinterpret_cast<void*>(Unk_65d700());
}
struct Unk_2771620_Vector {
    struct Allocator {
        Allocator() : field_0(Unk_2771620_Current()), field_8(0), field_10(0) {}
        void* field_0;
        u64 field_8;
        u32 field_10;
    };
    Unk_2771620_Vector() : field_0(0), field_8(0), field_10(0) {}
    explicit Unk_2771620_Vector(const Allocator& allocator)
        : field_0(0), field_8(0), field_10(0), field_18(allocator) {}
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Allocator field_18;
};

// 0x71005a8750
Unk_2398700::Unk_2398700() {
    field_8 = false;
    new (field_10) Unk_2771620_Vector();
    new (field_40) Unk_2771620_Vector(Unk_2771620_Vector::Allocator());
    field_70 = 0;
}
