// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    Unk_23f4e40();
    u8 _58[0x30];
};
struct Unk_23a7be8;
struct Unk_23a7aa8;
struct Unk_23c6218 : Unk_23f4e40 {
    ~Unk_23c6218();
    Unk_23c6218(void*);
    u64 field_88;
    u8 field_90[0x1a8];
    u8 field_238[0x18];
    u64 field_250;
    u32 field_258;
    u8 _25c[0x10];
    u8 field_26c;
    u8 _26d[0x3];
    u8 field_270[0x20];
    u8 field_290[0xa];
    bool field_29a;
    u8 _29b[0x9];
    bool field_2a4;
    u8 _2a5[0x3];
    u32 field_2a8;
    bool field_2ac;
    u8 _2ad[0x3];
    u32 field_2b0;
    u8 _2b4[0xc];
    u64 field_2c0;
    u64 field_2c8;
    u64 field_2d0;
    u64 field_2d8;
    u8 _2e0[0x60];
    Unk_23a7be8* field_340;
    Unk_23a7aa8* field_348;
    u8 _350[0x8];
    u64 field_358;
    u64 field_360;
    u32 field_368;
    u16 field_36c;
    u8 _36e[0x2];
    u64 field_370;
    u8 field_378[0x1c];
    u32 field_394;
    u8 field_398;
    bool field_399;
    u16 field_39a;
    u8 _39c[0x4];
    u64 field_3a0;
    u32 field_3a8;
};
PKMN_OFFSET_ASSERT(Unk_23c6218, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_26c, 0x26c);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_29a, 0x29a);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_2a4, 0x2a4);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_2ac, 0x2ac);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_394, 0x394);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_399, 0x399);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_39a, 0x39a);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23c6218, field_3a8, 0x3a8);
struct Unk_a74630_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7be8* vf2(u64, u64);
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
struct Unk_23a7be8 {
    Unk_23a7be8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_a74630_Arg1* field_8;
    Unk_23a7be8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_48, 0x48);
struct Unk_a74630_Self_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*, u32, u32, void*);
    u64 _0[0x1];
    Unk_a74630_Arg1* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_a74630_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
extern u32 Unk_2771620;
void Unk_a74910(void*);
void Unk_a75fe0_update();
void Unk_a75ff0_update();
void Unk_a76000_update();
void Unk_a76010_update();
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x7100a74630
Unk_23c6218::Unk_23c6218(void* a0) : Unk_23f4e40() {
    Unk_a74630_Arg1* p1_ = static_cast<Unk_a74630_Arg1*>(a0);
    field_88 = 0;
    Unk_a74910(field_90);
    field_250 = 0;
    field_258 = 0;
    memset(field_238, 0, 0x14);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x25c) = static_cast<u64>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x264) = 0;
    field_26c = 1;
    field_29a = false;
    memset(field_290, 0, 0xa);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0x29c) = 0x800000000;
    memset(field_270, 0, 0x1d);
    field_2a4 = false;
    field_2a8 = 0;
    field_2ac = false;
    field_2b0 = 0;
    field_2c0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_a75fe0_update));
    field_2c8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_a75ff0_update));
    field_2d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_a76000_update));
    field_2d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_a76010_update));
    field_358 = 0xffffffff00000008;
    field_360 = 0x6ffffffff;
    field_368 = static_cast<u32>(-1);
    memset(&field_340, 0, 0x18);
    field_36c = 0;
    memset(field_378, 0, 0x19);
    field_394 = 3;
    field_398 = 1;
    field_399 = false;
    field_39a = 0;
    field_3a0 = 0;
    field_370 = 0;
    field_3a8 = 0;
    Unk_23a7be8* r0;
    {
        Unk_2771620_Scope s0(p1_);
        r0 = p1_->vf2(0x90, 8);
        if (r0 == nullptr) {
            p1_->vf23();
        }
        new (r0) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
        r0->field_8 = p1_;
        r0->field_10 = r0;
        r0->field_18 = 0x90;
        r0->field_20 = 8;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_a74630_Self_340_48*>(&r0->field_48)->vf2();
    }
    Unk_23a7be8* p0 = field_340;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a74630_Self_340_48*>(&p0->field_48)->vf3();
        field_340 = nullptr;
    }
    field_340 = r0;
    Unk_23a7aa8* r1;
    {
        Unk_2771620_Scope s1(p1_);
        r1 = reinterpret_cast<Unk_23a7aa8*>(p1_->vf2(0xb8, 8));
        if (r1 == nullptr) {
            p1_->vf23();
        }
        new (r1) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p1_), 0, 0, nullptr);
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0xb8;
        r1->field_20 = 8;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_a74630_Self_348_48*>(&r1->field_48)->vf2();
    }
    Unk_23a7aa8* p1 = field_348;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a74630_Self_348_48*>(&p1->field_48)->vf3();
        field_348 = nullptr;
    }
    field_348 = r1;
}
