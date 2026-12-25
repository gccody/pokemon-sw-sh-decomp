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
    u64 field_10;
    u64 field_18;
    u8 field_20[0x18];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_239a158_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_239a158 : Unk_236d378, Unk_239a158_48 {
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_239a158();
    u8 _50[0x8];
    u64 field_58;
    u8 field_60[0x80];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 _100[0x60];
    u64 field_160;
    const char* field_168;
    u64 field_170;
    u64 field_178;
    u64 field_180;
    const char* field_188;
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x30];
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    bool field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_239a158, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a158, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a158, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a158, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_239a158, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a158, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239a158, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a158, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a158, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a158, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a158, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a158, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239a158, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a158, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a158, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a158, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a158, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_239a158, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_239a158, field_1e8, 0x1e8);
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
extern u32 Unk_2771620;
void* Unk_65d700();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u8 Unk_27736c8;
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
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_20, 0, 0x14);
    field_10 = 0;
    field_18 = 0;
    field_8 = Unk_2771620_Top();
    Unk_27736c8 = 1;
}

// 0x71005e0340
Unk_239a158::Unk_239a158() : Unk_236d378() {
    field_58 = 0;
    field_f8 = 0;
    field_e8 = 0;
    memset(field_60, 0, 0x20);
    new (reinterpret_cast<u8*>(this) + 0x50) Unk_236d618;
    field_e0 = 0;
    field_f0 = 0;
    field_160 = 0xcbf29ce484222645;
    field_168 = "";
    field_170 = 0;
    field_178 = 0;
    field_180 = 0xcbf29ce484222645;
    field_188 = "";
    field_190 = 0;
    field_198 = 0;
    new (field_1a0) Unk_2771620_Vector();
    field_1d0 = 0;
    field_1d8 = 0;
    field_1e0 = 0x3f80000000000003;
    field_1e8 = false;
}
