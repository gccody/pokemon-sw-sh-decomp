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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_69d270_Self_8;
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    Unk_69d270_Self_8* field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_23a2218_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    Unk_23a2218_48() : field_50(0) {}
    u32 field_50;
};
struct Unk_23a2218 : Unk_236d378, Unk_23a2218_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void vf0();
    Unk_23a2218(void*);
    u8 _54[0x4];
    u8 field_58[0x8];
    Unk_69d270_Self_8* field_60;
    u64 field_68;
    struct {
        u8 field_70[0x40];
    };
    bool field_b0;
    u8 _b1[0x7];
    u64 field_b8;
    u64 field_c0;
    void* field_c8;
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x4];
    u64 field_e0;
    void* field_e8;
    u64 field_f0;
    u32 field_f8;
    u8 _fc[0x4];
    u64 field_100;
    u32 field_108;
    u8 _10c[0x4];
    u64 field_110;
    u64 field_118;
    void* field_120;
    u64 field_128;
    u32 field_130;
    u8 _134[0x4];
    u64 field_138;
    void* field_140;
    u64 field_148;
    u32 field_150;
    u8 _154[0x4];
    u64 field_158;
    u32 field_160;
    u8 _164[0x4];
    u8 field_168[0x20];
    u64 field_188;
    Unk_Deleter<Unk_69d270_Self_8*> field_190;
};
PKMN_OFFSET_ASSERT(Unk_23a2218, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23a2218, field_190, 0x190);
struct PPFX {
    struct CPfxMemoryAllocator;
    PPFX* SetMemoryAllocator(PPFX::CPfxMemoryAllocator*);
    u64 Unk_418b10();
};
struct PPFX::CPfxMemoryAllocator {
    CPfxMemoryAllocator();
};
struct Unk_69d270_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(u64, u32);
    virtual void vf3(u64, u64, u64);
};
struct Unk_69d270_Arg1 {
    u64 _0[0x6];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_69d270_Arg1, field_30, 0x30);
struct Unk_23a2288 {
    virtual ~Unk_23a2288();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_23a2288() {}
};
extern u32 Unk_2771620;
namespace nn {
namespace os {
void InitializeMutex(nn::os::MutexType*, bool, s32);
}
}  // namespace nn
PPFX* Unk_418b70_call(u64, u32);
void Unk_418840(const char*);
void* Unk_65d700();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u8 Unk_1ad1377 __attribute__((visibility("hidden")));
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
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    memset(field_10, 0, 0x24);
    Unk_69d270_Self_8* p0 = reinterpret_cast<Unk_69d270_Self_8*>(Unk_2771620_Top());
    field_8 = p0;
}

// 0x710069d270
Unk_23a2218::Unk_23a2218(void* a0) : Unk_236d378() {
    Unk_69d270_Self_8* p0 = field_8;
    Unk_69d270_Arg1* p1_ = static_cast<Unk_69d270_Arg1*>(a0);
    new (reinterpret_cast<PPFX::CPfxMemoryAllocator*>(field_58)) PPFX::CPfxMemoryAllocator();
    new (reinterpret_cast<u8*>(this) + 0x58) Unk_23a2288;
    field_60 = p0;
    *reinterpret_cast<Unk_Block<0x40>*>(field_70) = *reinterpret_cast<Unk_Block<0x40>*>(p1_);
    field_b0 = false;
    field_b8 = 0;
    field_c0 = 0;
    field_c8 = Unk_2771620_Current();
    field_d0 = 0;
    field_d8 = 0;
    field_e0 = 0;
    field_e8 = Unk_2771620_Current();
    field_f0 = 0;
    field_f8 = 0;
    field_100 = 0;
    field_108 = 0x3f800000;
    field_110 = 0;
    field_118 = 0;
    field_120 = Unk_2771620_Current();
    field_128 = 0;
    field_130 = 0;
    field_138 = 0;
    field_140 = Unk_2771620_Current();
    field_148 = 0;
    field_150 = 0;
    field_158 = 0;
    field_160 = 0x3f800000;
    void* p1 = field_168;
    nn::os::InitializeMutex(static_cast<nn::os::MutexType*>(p1), false, 0);
    memset(&field_188, 0, 0x20);
    void* p2;
    PPFX* r0 = reinterpret_cast<PPFX*>(reinterpret_cast<PPFX::CPfxMemoryAllocator*>(field_58))
                   ->SetMemoryAllocator(static_cast<PPFX::CPfxMemoryAllocator*>(p2));
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x30);
    PPFX* p4;
    if (v0 != 0) {
        Unk_69d270_Self_8* p3 = field_8;
        u64 r1 = p3->vf2(v0, 8);
        u64 v1 = field_188;
        field_188 = r1;
        if (v1 != 0) {
            field_190.field_0->vf3(v1, field_190.field_8, field_190.field_10);
        }
        field_190 = Unk_Deleter<Unk_69d270_Self_8*>{p3, v0, 8};
        PPFX* r2 = Unk_418b70_call(field_188, p1_->field_30);
        p4 = r2;
    } else {
        p4 = r0;
    }
    field_68 = p4->Unk_418b10();
    Unk_418840(reinterpret_cast<const char*>(&Unk_1ad1377));
}
