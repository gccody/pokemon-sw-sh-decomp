// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_6ce3d0_Callable;
struct Unk_fb3180;
struct Unk_fb31c0;
struct Unk_fb31c0_arg1;
struct Unk_fb31f0;
struct Unk_fb31f0_arg1;
struct Unk_fb3270;
struct Unk_fb32b0;
struct Unk_fb32b0_arg1;
struct Unk_fb32e0;
struct Unk_fb32e0_arg1;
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
struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    Unk_23d4470_Callable& operator=(const Unk_23d4470_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_23d4470_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
};
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_fb2de0_Self_8;
struct Unk_fb2de0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    Unk_fb2de0_Self_8* field_8;
    u8 _10[0x50];
    Unk_Callable field_60;
};
PKMN_OFFSET_ASSERT(Unk_fb2de0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fb2de0_Self, field_60, 0x60);
struct Unk_23a7be8;
struct Unk_fb2de0_Local50 {
    Unk_fb2de0_Self_8* field_0;
    Unk_23a7be8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_fb2de0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fb2de0_Local50, field_8, 0x8);
struct Unk_fb2de0_Self_8 {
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
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64);
    Unk_23a7be8(Unk_239a418_Allocator*);
    Unk_fb2de0_Self_8* field_8;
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
struct Unk_fb2de0_Local50_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fb2de0_Arg2 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fb2de0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fb2de0_Arg2, field_20, 0x20);
extern u32 Unk_2771620;
bool Unk_105c390(u64);
bool Unk_10f22e0(void*, const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_fb3110(void*, void*) __attribute__((visibility("hidden")));
void Unk_fb3180_call(Unk_fb3180*) __attribute__((visibility("hidden")));
void Unk_fb31c0_call(const Unk_fb31c0*, Unk_fb31c0_arg1*) __attribute__((visibility("hidden")));
void Unk_fb31f0_call(const Unk_fb31f0*, Unk_fb31f0_arg1*) __attribute__((visibility("hidden")));
void Unk_fb3220(void*) __attribute__((visibility("hidden")));
void Unk_fb3270_call(Unk_fb3270*) __attribute__((visibility("hidden")));
void Unk_fb32b0_call(const Unk_fb32b0*, Unk_fb32b0_arg1*) __attribute__((visibility("hidden")));
void Unk_fb32e0_call(const Unk_fb32e0*, Unk_fb32e0_arg1*) __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u64 Unk_24ba668;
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

// 0x7100fb2de0
bool Unk_fb2de0(void* a0, void* a1, void* a2) {
    Unk_fb2de0_Self* self = static_cast<Unk_fb2de0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_fb2de0_Arg2* p2_ = static_cast<Unk_fb2de0_Arg2*>(a2);
    self->field_60.~Unk_Callable();
    u64 v1 = p2_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p2_->field_20, self->field_60.field_20);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_60.field_0) =
            *reinterpret_cast<Unk_Block<0x20>*>(p2_);
    }
    bool v2;
    u32 l2;
    {
        if (Unk_105c390(Unk_24ba668)) {
            if (*p1_ != 0) {
                Unk_fb2de0_Self_8* p1 = self->field_8;
                Unk_fb2de0_Local50 l0;
                l0.field_0 = p1;
                l0.field_8 = nullptr;
                Unk_23a7be8* r0;
                {
                    Unk_2771620_Scope s0(p1);
                    r0 = p1->vf2(0x90, 8);
                    if (r0 == nullptr) {
                        p1->vf23();
                    }
                    new (r0) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(p1));
                    r0->field_8 = p1;
                    r0->field_10 = r0;
                    r0->field_18 = 0x90;
                    r0->field_20 = 8;
                }
                if (r0 != nullptr) {
                    reinterpret_cast<Unk_fb2de0_Local50_8_48*>(&r0->field_48)->vf2();
                }
                Unk_23a7be8* p2 = l0.field_8;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_fb2de0_Local50_8_48*>(&p2->field_48)->vf3();
                    l0.field_8 = nullptr;
                }
                l0.field_8 = r0;
                r0->vf5(*p1_);
                bool r1;
                {
                    Unk_239a418_Ref<void> l1 = self->vf2();
                    r1 = Unk_10f22e0(
                        &l0,
                        *reinterpret_cast<const Unk_6ce3d0_Callable*>(
                            Unk_Temporary(Unk_23d4470_Callable(
                                &Unk_fb3110, &Unk_fb3180_call, &Unk_fb31c0_call, &Unk_fb31f0_call,
                                Unk_Captures<Unk_fb2de0_Self*, const Unk_239a418_Ref<void>>{
                                    self, Unk_239a418_Ref<void>(l1.m_ptr)}))),
                        *reinterpret_cast<const Unk_6ce3d0_Callable*>(
                            Unk_Temporary(Unk_23d4470_Callable(
                                &Unk_fb3220, &Unk_fb3270_call, &Unk_fb32b0_call, &Unk_fb32e0_call,
                                Unk_Captures<Unk_fb2de0_Self*, const Unk_239a418_Ref<void>>{
                                    self, Unk_239a418_Ref<void>(l1.m_ptr)}))));
                    if (!r1) {
                        Unk_Invoke<void>(&self->field_60.field_0, static_cast<u32>(2));
                    }
                }
                Unk_23a7be8* p3 = l0.field_8;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_fb2de0_Local50_8_48*>(&p3->field_48)->vf3();
                    l0.field_8 = nullptr;
                    v2 = r1;
                } else {
                    v2 = r1;
                }
            } else {
                l2 = 2;
                reinterpret_cast<void (*)(void*, void*)>(self->field_60.field_0)(
                    self->field_60.field_20, &l2);
                v2 = false;
            }
            return v2;
        }
        l2 = 0;
        reinterpret_cast<void (*)(void*, void*)>(self->field_60.field_0)(self->field_60.field_20,
                                                                         &l2);
    }
    v2 = false;
    return v2;
}
