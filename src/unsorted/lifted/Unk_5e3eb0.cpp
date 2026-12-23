// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_5e4310_Self;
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
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
}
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
struct Unk_5e3eb0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
    virtual void vf3(void*, u64, u64);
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
struct Unk_239a5a8;
struct Unk_5e3eb0_Self {
    u64 _0[0x1];
    Unk_5e3eb0_Self_8* field_8;
    u8 _10[0x40];
    void* field_50;
    Unk_Deleter<Unk_5e3eb0_Self_8*> field_58;
    u8 _70[0xc8];
    Unk_239a5a8* field_138;
    Unk_239a5a8* field_140;
    u8 field_148;
    u8 _149[0x1b];
    u8 field_164[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Self, field_164, 0x164);
struct Unk_239a5a8 {
    Unk_239a5a8(u64);
    u64 _0[0x1];
    Unk_5e3eb0_Self_8* field_8;
    Unk_239a5a8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a5a8, field_48, 0x48);
struct Unk_5e3eb0_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5e3eb0_Arg1 {
    u64 field_0;
    u8 _8[0x8];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e3eb0_Arg1, field_10, 0x10);
extern u32 Unk_2771620;
namespace nn {
namespace fs {
void SetAllocator(void* (*)(u64), void (*)(void*, u64));
}
}  // namespace nn
void Unk_5e3bf0(u64);
void Unk_5e3c10(u64, u64);
namespace nn {
namespace fs {
void QueryMountRomCacheSize(u64*);
}
}  // namespace nn
namespace nn {
namespace fs {
void MountRom(const char*, void*, u64);
}
}  // namespace nn
void Unk_5d0f90(void*, const void*, s32, s32);
void Unk_5e5560(void*, void*);
Unk_23f4660_Name Unk_5e41e0(const char*);
void Unk_5e4310(Unk_5e4310_Self*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_5e3eb0_Self_8* Unk_27736e8 __attribute__((visibility("hidden")));
extern u8 Unk_27736f8;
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

// 0x71005e3eb0
void Unk_5e3eb0(Unk_5e3eb0_Self* a0, void* a1) {
    Unk_5e3eb0_Arg1* p1_ = static_cast<Unk_5e3eb0_Arg1*>(a1);
    if (p1_->field_10 == 0) {
        Unk_27736e8 = a0->field_8;
        nn::fs::SetAllocator(reinterpret_cast<void* (*)(u64)>(&Unk_5e3bf0),
                             reinterpret_cast<void (*)(void*, u64)>(&Unk_5e3c10));
    }
    u64 l0;
    nn::fs::QueryMountRomCacheSize(&l0);
    Unk_5e3eb0_Self_8* p0 = a0->field_8;
    u64 v0 = l0;
    void* r0 = p0->vf2(v0, 8);
    void* p1 = a0->field_50;
    a0->field_50 = r0;
    if (p1 != nullptr) {
        a0->field_58.field_0->vf3(p1, a0->field_58.field_8, a0->field_58.field_10);
    }
    a0->field_58 = Unk_Deleter<Unk_5e3eb0_Self_8*>{p0, v0, 8};
    nn::fs::MountRom("data", a0->field_50, l0);
    Unk_5e3eb0_Self_8* p2 = a0->field_8;
    Unk_239a5a8* r1;
    {
        Unk_2771620_Scope s0(p2);
        r1 = static_cast<Unk_239a5a8*>(p2->vf2(0x390, static_cast<u32>(8)));
        if (r1 == nullptr) {
            p2->vf23();
        }
        new (r1) Unk_239a5a8(p1_->field_0);
        r1->field_8 = p2;
        r1->field_10 = r1;
        r1->field_18 = 0x390;
        r1->field_20 = 8;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_5e3eb0_Self_138_48*>(&r1->field_48)->vf2();
    }
    Unk_239a5a8* p3 = a0->field_138;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_5e3eb0_Self_138_48*>(&p3->field_48)->vf3();
        a0->field_138 = nullptr;
    }
    a0->field_138 = r1;
    Unk_5d0f90(r1, reinterpret_cast<const void*>("FileManager"), 2, 0x10);
    Unk_5e3eb0_Self_8* p4 = a0->field_8;
    Unk_239a5a8* r2;
    {
        Unk_2771620_Scope s1(p4);
        r2 = static_cast<Unk_239a5a8*>(p4->vf2(0x390, static_cast<u32>(8)));
        if (r2 == nullptr) {
            p4->vf23();
        }
        new (r2) Unk_239a5a8(p1_->field_0);
        r2->field_8 = p4;
        r2->field_10 = r2;
        r2->field_18 = 0x390;
        r2->field_20 = 8;
    }
    if (r2 != nullptr) {
        reinterpret_cast<Unk_5e3eb0_Self_138_48*>(&r2->field_48)->vf2();
    }
    Unk_239a5a8* p5 = a0->field_140;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_5e3eb0_Self_138_48*>(&p5->field_48)->vf3();
        a0->field_140 = nullptr;
    }
    a0->field_140 = r2;
    Unk_5d0f90(r2, reinterpret_cast<const void*>("FileManagerParallel"), 1, 0x10);
    Unk_5e5560(&Unk_27736f8, Unk_AddressOf(Unk_5e41e0("system_resource/")));
    Unk_5e4310(reinterpret_cast<Unk_5e4310_Self*>(a0));
    memset(a0->field_164, 0, 0x10);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(a0) + 0x15c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(a0) + 0x14c) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(a0) + 0x154) = 0;
    a0->field_148 = 1;
}
