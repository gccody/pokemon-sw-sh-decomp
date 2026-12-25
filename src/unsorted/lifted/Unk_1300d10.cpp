// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <memory>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_5c6450;
struct Unk_762ff0;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_246aa70;
struct Unk_130a370_Self_8;
struct Unk_130a370_Freer {
    void operator()(Unk_246aa70* ptr) const;
    Unk_130a370_Self_8* field_0;
    u64 field_8;
    u64 field_10;
};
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
    T* Get() const { return m_ptr; }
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
struct tm {
    u32 _0[0x3];
    u32 field_c;
    u32 field_10;
    s32 field_14;
};
PKMN_OFFSET_ASSERT(tm, field_c, 0xc);
PKMN_OFFSET_ASSERT(tm, field_10, 0x10);
PKMN_OFFSET_ASSERT(tm, field_14, 0x14);
struct Unk_2432540 {
    bool Unk_136b5e0(void*);
};
struct Unk_130a370_Self_8;
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    Unk_130a370_Self_8* field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_246aa70;
struct Unk_242f6a8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    Unk_242f6a8_48() : field_50(0) {}
    u32 field_50;
};
struct Unk_242f6a8 : Unk_236d378, Unk_242f6a8_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_242f6a8();
    u8 _54[0x4];
    std::unique_ptr<Unk_246aa70, Unk_130a370_Freer> field_58;
};
PKMN_OFFSET_ASSERT(Unk_242f6a8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_242f6a8, field_58, 0x58);
struct Unk_130a370_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_246aa70* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_246aa70 {
    virtual void vf0();
    virtual void vf1();
    Unk_246aa70();
    u64 field_8;
    u8 _10[0x8];
    u8 field_18[0xc];
    u32 field_24;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_246aa70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_246aa70, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_246aa70, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_246aa70, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_246aa70, field_30, 0x30);
struct Unk_242f620 {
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
    Unk_242f620() {}
};
bool Unk_767950(void*, u32);
bool Unk_7692e0(void*);
void Unk_7634d0(u64, u32, u32);
u64 Unk_5c63d0();
u64 Unk_5c6450_getField0(const Unk_5c6450*);
extern "C" tm* localtime(const long*);
void Unk_1300e90(void*, void*, void*);
u32 Unk_764b40(Unk_239a418*);
void Unk_762ff0_call(const Unk_762ff0*, u32);
namespace pkmn {
u8 GetVersion();
}
void Unk_769330(void*, bool);
u32 Unk_763380(void*, u32);
extern u32 Unk_2771620;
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
    Unk_130a370_Self_8* p0 = reinterpret_cast<Unk_130a370_Self_8*>(Unk_2771620_Top());
    field_8 = p0;
}

inline void Unk_130a370_Freer::operator()(Unk_246aa70* ptr) const {
    ptr->vf1();
    field_0->vf3(ptr, field_8, field_10);
}

// 0x7101300d10
void Unk_1300d10(void* a0, void* a1, u32 a2, void* a3) {
    if (Unk_767950(a0, 2)) {
        return;
    }
    bool r0 = Unk_7692e0(a0);
    Unk_7634d0(reinterpret_cast<u64>(a0), 3, 0);
    Unk_7634d0(reinterpret_cast<u64>(a0), 0, 0);
    Unk_7634d0(reinterpret_cast<u64>(a0), 1, 0);
    Unk_7634d0(reinterpret_cast<u64>(a0), 2, 0);
    u64 l0;
    l0 = Unk_5c63d0();
    u64 l1;
    l1 = Unk_5c6450_getField0(reinterpret_cast<const Unk_5c6450*>(&l0));
    tm* r1 = localtime(reinterpret_cast<const long*>(&l1));
    s32 v0 = r1->field_14 % 100;
    u32 v1 = r1->field_c;
    u32 v2 = r1->field_10 + 1;
    Unk_7634d0(reinterpret_cast<u64>(a0), 7, a2);
    Unk_7634d0(reinterpret_cast<u64>(a0), 4, static_cast<u32>(v0) % 100);
    Unk_7634d0(reinterpret_cast<u64>(a0), 5, v2);
    Unk_7634d0(reinterpret_cast<u64>(a0), 6, v1);
    Unk_1300e90(a0, a1, a3);
    Unk_7634d0(reinterpret_cast<u64>(a0), 9, Unk_764b40(static_cast<Unk_239a418*>(a0)));
    Unk_762ff0_call(static_cast<const Unk_762ff0*>(a0), pkmn::GetVersion());
    Unk_769330(a0, r0);
}

// 0x7101301010
void Unk_1301010(void* a0) {
    if (Unk_767950(a0, 2)) {
        return;
    }
    bool r0 = Unk_7692e0(a0);
    Unk_7634d0(reinterpret_cast<u64>(a0), 3, 0);
    Unk_7634d0(reinterpret_cast<u64>(a0), 0, 0);
    Unk_7634d0(reinterpret_cast<u64>(a0), 1, 0);
    Unk_7634d0(reinterpret_cast<u64>(a0), 2, 0);
    u64 l0;
    l0 = Unk_5c63d0();
    u64 l1;
    l1 = Unk_5c6450_getField0(reinterpret_cast<const Unk_5c6450*>(&l0));
    tm* r1 = localtime(reinterpret_cast<const long*>(&l1));
    s32 v0 = r1->field_14 % 100;
    u32 v1 = r1->field_c;
    u32 v2 = r1->field_10 + 1;
    Unk_7634d0(reinterpret_cast<u64>(a0), 7, 0x7531);
    Unk_7634d0(reinterpret_cast<u64>(a0), 4, static_cast<u32>(v0) % 100);
    Unk_7634d0(reinterpret_cast<u64>(a0), 5, v2);
    Unk_7634d0(reinterpret_cast<u64>(a0), 6, v1);
    Unk_7634d0(reinterpret_cast<u64>(a0), 9, Unk_764b40(static_cast<Unk_239a418*>(a0)));
    Unk_762ff0_call(static_cast<const Unk_762ff0*>(a0), pkmn::GetVersion());
    Unk_769330(a0, r0);
}

// 0x7101301170
void Unk_1301170(void* a0) {
    if (!Unk_767950(a0, 2)) {
        return;
    }
    u64 l0;
    l0 = Unk_5c63d0();
    u64 l1;
    l1 = Unk_5c6450_getField0(reinterpret_cast<const Unk_5c6450*>(&l0));
    tm* r0 = localtime(reinterpret_cast<const long*>(&l1));
    s32 v0 = r0->field_14 % 100;
    u32 v1 = r0->field_c;
    u32 v2 = r0->field_10 + 1;
    Unk_7634d0(reinterpret_cast<u64>(a0), 7, 0x7532);
    Unk_7634d0(reinterpret_cast<u64>(a0), 4, static_cast<u32>(v0) % 100);
    Unk_7634d0(reinterpret_cast<u64>(a0), 5, v2);
    Unk_7634d0(reinterpret_cast<u64>(a0), 6, v1);
}

// 0x7101301240
void Unk_1301240(void* a0, void* a1, u32 a2, void* a3) {
    bool r0 = Unk_7692e0(a0);
    if (static_cast<Unk_2432540*>(a1)->Unk_136b5e0(a0)) {
        u64 l0;
        u64 l1;
        {
            l0 = Unk_5c63d0();
            l1 = Unk_5c6450_getField0(reinterpret_cast<const Unk_5c6450*>(&l0));
        }
        tm* r1 = localtime(reinterpret_cast<const long*>(&l1));
        s32 v0 = r1->field_14 % 100;
        u32 v1 = r1->field_c;
        u32 v2 = r1->field_10 + 1;
        Unk_7634d0(reinterpret_cast<u64>(a0), 7, a2);
        Unk_7634d0(reinterpret_cast<u64>(a0), 4, static_cast<u32>(v0) % 100);
        Unk_7634d0(reinterpret_cast<u64>(a0), 5, v2);
        Unk_7634d0(reinterpret_cast<u64>(a0), 6, v1);
    } else {
        u32 r2 = Unk_763380(a0, 7);
        u32 r3 = Unk_763380(a0, 4);
        u32 r4 = Unk_763380(a0, 5);
        u32 r5 = Unk_763380(a0, 6);
        Unk_7634d0(reinterpret_cast<u64>(a0), 3, r2);
        Unk_7634d0(reinterpret_cast<u64>(a0), 0, r3 % 100);
        Unk_7634d0(reinterpret_cast<u64>(a0), 1, r4);
        Unk_7634d0(reinterpret_cast<u64>(a0), 2, r5);
        u64 l2;
        l2 = Unk_5c63d0();
        u64 l3;
        l3 = Unk_5c6450_getField0(reinterpret_cast<const Unk_5c6450*>(&l2));
        tm* r6 = localtime(reinterpret_cast<const long*>(&l3));
        s32 v4 = r6->field_14 % 100;
        u32 v5 = r6->field_c;
        u32 v6 = r6->field_10 + 1;
        Unk_7634d0(reinterpret_cast<u64>(a0), 7, a2);
        Unk_7634d0(reinterpret_cast<u64>(a0), 4, static_cast<u32>(v4) % 100);
        Unk_7634d0(reinterpret_cast<u64>(a0), 5, v6);
        Unk_7634d0(reinterpret_cast<u64>(a0), 6, v5);
    }
    Unk_1300e90(a0, a1, a3);
    Unk_762ff0_call(static_cast<const Unk_762ff0*>(a0), pkmn::GetVersion());
    Unk_769330(a0, r0);
}

// 0x7101301590
void Unk_1301590(void* a0, void* a1, u32 a2, void* a3) {
    bool r0 = Unk_7692e0(a0);
    u64 l0;
    l0 = Unk_5c63d0();
    u64 l1;
    l1 = Unk_5c6450_getField0(reinterpret_cast<const Unk_5c6450*>(&l0));
    tm* r1 = localtime(reinterpret_cast<const long*>(&l1));
    s32 v0 = r1->field_14 % 100;
    u32 v1 = r1->field_c;
    u32 v2 = r1->field_10 + 1;
    Unk_7634d0(reinterpret_cast<u64>(a0), 3, a2);
    Unk_7634d0(reinterpret_cast<u64>(a0), 0, static_cast<u32>(v0) % 100);
    Unk_7634d0(reinterpret_cast<u64>(a0), 1, v2);
    Unk_7634d0(reinterpret_cast<u64>(a0), 2, v1);
    Unk_7634d0(reinterpret_cast<u64>(a0), 7, 0);
    Unk_7634d0(reinterpret_cast<u64>(a0), 4, 0);
    Unk_7634d0(reinterpret_cast<u64>(a0), 5, 0);
    Unk_7634d0(reinterpret_cast<u64>(a0), 6, 0);
    Unk_1300e90(a0, a1, a3);
    Unk_762ff0_call(static_cast<const Unk_762ff0*>(a0), pkmn::GetVersion());
    Unk_769330(a0, r0);
}

// 0x71013016f0
void Unk_13016f0(void* a0) {
    u64 l0;
    l0 = Unk_5c63d0();
    u64 l1;
    l1 = Unk_5c6450_getField0(reinterpret_cast<const Unk_5c6450*>(&l0));
    tm* r0 = localtime(reinterpret_cast<const long*>(&l1));
    s32 v0 = r0->field_14 % 100;
    u32 v1 = r0->field_c;
    u32 v2 = r0->field_10 + 1;
    Unk_7634d0(reinterpret_cast<u64>(a0), 7, 0x9e);
    Unk_7634d0(reinterpret_cast<u64>(a0), 4, static_cast<u32>(v0) % 100);
    Unk_7634d0(reinterpret_cast<u64>(a0), 5, v2);
    Unk_7634d0(reinterpret_cast<u64>(a0), 6, v1);
    Unk_7634d0(reinterpret_cast<u64>(a0), 9, Unk_764b40(static_cast<Unk_239a418*>(a0)));
    Unk_762ff0_call(static_cast<const Unk_762ff0*>(a0), pkmn::GetVersion());
}

// 0x710130a370
Unk_242f6a8::Unk_242f6a8() : Unk_236d378() {
    Unk_130a370_Self_8* p0 = field_8;
    Unk_246aa70* r0 = p0->vf2(0x38, 8);
    {
        Unk_2771620_Scope s0(p0);
        new (r0) Unk_246aa70();
        new (r0) Unk_242f620;
        memset(r0->field_18, 0, 0x9);
        r0->field_28 = 0;
        r0->field_30 = 0;
        r0->field_8 = 0xff000000ff000000;
        r0->field_24 = 1;
    }
    field_58 = std::unique_ptr<Unk_246aa70, Unk_130a370_Freer>(r0, Unk_130a370_Freer{p0, 0x38, 8});
}
