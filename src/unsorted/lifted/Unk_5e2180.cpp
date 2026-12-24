// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_5e5840_Key;
namespace nn {
namespace os {
struct ConditionVariableType;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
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
struct Unk_5e2180_Self_60;
struct Unk_5e2180_Self_80;
struct Unk_239a360 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    void vf0();
    Unk_239a360(const Unk_5e5840_Key&, Unk_239a418_Allocator*);
    Unk_5e2180_Self_60* field_60;
    u64 field_68;
    const char* field_70;
    u64 field_78;
    Unk_5e2180_Self_80* field_80;
    u32 field_88;
    u8 _8c[0x4];
    u64 field_90;
    u64 field_98;
    u8 _a0[0x8];
    u64 field_a8;
    u8 field_b0[0x30];
    u8 field_e0[0x30];
    u8 field_110[0x20];
    u8 field_130[0x20];
    u8 field_150[0x8];
    u8 field_158[0x20];
    u64 field_178;
    u64 field_180;
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_239a360, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a360, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a360, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a360, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a360, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a360, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a360, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a360, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a360, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a360, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a360, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239a360, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239a360, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a360, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239a360, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a360, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a360, field_188, 0x188);
struct Unk_5e2180_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e2180_Arg1 {
    Unk_5e2180_Self_60* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_5e2180_Self_80* field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_5e2180_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e2180_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e2180_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e2180_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e2180_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5e2180_Arg1, field_28, 0x28);
struct Unk_5e2180_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e2180_Self_80, field_48, 0x48);
struct Unk_5e2180_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5e2180_Self_60, field_48, 0x48);
extern u32 Unk_2771620;
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
namespace nn {
namespace os {
void InitializeConditionVariable(nn::os::ConditionVariableType*);
}
}  // namespace nn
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

// 0x71005e2180
Unk_239a360::Unk_239a360(const Unk_5e5840_Key& a0, Unk_239a418_Allocator* a1) : Unk_239a418() {
    field_68 = 0xcbf29ce484222645;
    field_70 = "";
    field_60 = nullptr;
    memset(&field_78, 0, 0x14);
    field_68 = reinterpret_cast<Unk_5e2180_Arg1*>(const_cast<Unk_5e5840_Key*>(&a0))->field_8;
    field_70 = reinterpret_cast<Unk_5e2180_Arg1*>(const_cast<Unk_5e5840_Key*>(&a0))->field_10;
    field_78 = reinterpret_cast<Unk_5e2180_Arg1*>(const_cast<Unk_5e5840_Key*>(&a0))->field_18;
    Unk_5e2180_Self_80* p0 =
        Unk_Copied(reinterpret_cast<Unk_5e2180_Arg1*>(const_cast<Unk_5e5840_Key*>(&a0))->field_20);
    Unk_5e2180_Self_80* p1 = field_80;
    field_80 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_5e2180_Self_80_48*>(&p1->field_48)->vf3();
    }
    field_88 = reinterpret_cast<Unk_5e2180_Arg1*>(const_cast<Unk_5e5840_Key*>(&a0))->field_28;
    if (reinterpret_cast<Unk_5e2180_Arg1*>(const_cast<Unk_5e5840_Key*>(&a0))->field_18 != 0) {
        Unk_Share<Unk_5e2180_Self_60>(
            field_60,
            reinterpret_cast<Unk_5e2180_Arg1*>(const_cast<Unk_5e5840_Key*>(&a0))->field_0);
    } else {
        field_60 = reinterpret_cast<Unk_5e2180_Arg1*>(const_cast<Unk_5e5840_Key*>(&a0))->field_0;
    }
    field_90 = 0;
    field_98 = 0;
    field_a8 = 0;
    new (field_b0) Unk_2771620_Vector();
    new (field_e0) Unk_2771620_Vector();
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_110), false, 0);
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(field_130), false, 0);
    nn::os::InitializeConditionVariable(
        reinterpret_cast<nn::os::ConditionVariableType*>(field_150));
    memset(field_158, 0, 0x1a);
    field_178 = reinterpret_cast<u64>(a1);
    field_180 = 0;
    field_188 = 0;
}
