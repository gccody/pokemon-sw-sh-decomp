// Scope: common
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_ebb830_Bound;
struct Unk_ebb870;
struct Unk_ebb890;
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
struct Unk_23a0e68;
struct Unk_ebadd0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_ebadd0_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_ebadd0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ebadd0_Self;
struct Unk_ebadd0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    Unk_ebadd0_Self* field_30;
    u8 _38[0x48];
};
PKMN_OFFSET_ASSERT(Unk_ebadd0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ebadd0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ebadd0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ebadd0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ebadd0_Localc0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ebadd0_Localc0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ebadd0_Localc0, field_30, 0x30);
struct Unk_ebadd0_Self_b40;
struct Unk_ebadd0_Self {
    u64 _0[0x1];
    Unk_ebadd0_Self_8* field_8;
    u8 _10[0xa18];
    void* field_a28;
    u8 _a30[0x110];
    Unk_ebadd0_Self_b40* field_b40;
    u8 _b48[0x4];
    u32 field_b4c;
};
PKMN_OFFSET_ASSERT(Unk_ebadd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ebadd0_Self, field_a28, 0xa28);
PKMN_OFFSET_ASSERT(Unk_ebadd0_Self, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_ebadd0_Self, field_b4c, 0xb4c);
struct Unk_ebadd0_Self_b40 {
    u64 _0[0x33];
    u32 field_198;
};
PKMN_OFFSET_ASSERT(Unk_ebadd0_Self_b40, field_198, 0x198);
extern u32 Unk_2771620;
u32 Unk_eb9b90(void*);
u64 Unk_eb9c20(void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_ebb210(void*, u32, void*, void*);
void Unk_ebb830_call(Unk_ebb830_Bound*, const u32*, const u64*, const u64*);
void Unk_ebb860_update();
void Unk_ebb870_set(const Unk_ebb870*, Unk_ebb870*);
void Unk_ebb890_set(const Unk_ebb890*, Unk_ebb890*);
void Unk_ebc300(void*, void*, void*, u32, u32);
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

struct Unk_Callable80 {
    template <class F, class I, class D, class C, class M>
    Unk_Callable80(const F& function, I invoke, D dispose, C copy, M move)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        ::new (static_cast<void*>(field_20)) F(function);
        field_0 = reinterpret_cast<u64>(invoke);
        field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    ~Unk_Callable80() {
        if (void (*dispose)(void*) = field_8) {
            memset(static_cast<void*>(this), 0, 0x20);
            dispose(field_20);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
// What it calls on the object: a member function, or a plain one with the object first.
struct Unk_ebadd0_Bound {
    void (*field_0)(void*);
    u64 field_8;
    void* field_10;
};
// 0x7100ebadd0
void Unk_ebadd0(void* a0) {
    Unk_ebadd0_Self* self = static_cast<Unk_ebadd0_Self*>(a0);
    Unk_ebadd0_Self_b40* p0 = self->field_b40;
    if (p0 == nullptr) {
        return;
    }
    if (p0->field_198 != 3) {
        return;
    }
    u32 r0 = Unk_eb9b90(p0);
    if (r0 != 0) {
        Unk_ebadd0_Self_8* p1 = self->field_8;
        Unk_23a0e68* r1;
        {
            Unk_2771620_Scope s0(p1);
            r1 = p1->vf2(0x80, 8);
            if (r1 == nullptr) {
                p1->vf23();
            }
            new (r1) Unk_23a0e68(0x400);
            r1->field_8 = p1;
            r1->field_10 = r1;
            r1->field_18 = 0x80;
            r1->field_20 = 8;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_ebadd0_Local38_0_48*>(&r1->field_48)->vf2();
        }
        Unk_ebadd0_Self_b40* p2 = self->field_b40;
        void* p3 = self->field_a28;
        {
            u64 key = Unk_eb9c20(p2);
            Unk_67d450(static_cast<Unk_239a418*>(p3), &key, reinterpret_cast<Unk_239a418*>(r1));
        }
        {
            Unk_Callable80 l0(
                Unk_ebadd0_Bound{reinterpret_cast<void (*)(void*)>(&Unk_ebb210), 0, self},
                &Unk_ebb830_call, &Unk_ebb860_update, &Unk_ebb870_set, &Unk_ebb890_set);
            Unk_239a418_Ref<Unk_23a0e68> l1((r1));
            Unk_ebc300(self, &l0, &l1, r0, 0);
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_ebadd0_Local38_0_48*>(&r1->field_48)->vf3();
        }
    }
    self->field_b4c = 2;
}
