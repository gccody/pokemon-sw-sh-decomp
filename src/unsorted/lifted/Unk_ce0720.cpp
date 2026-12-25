// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_136f5c0;
struct Unk_17e9010_Result;
struct Unk_ce0df0;
struct Unk_ce0df0_arg1;
struct Unk_ce0e00;
struct Unk_ce0e00_arg1;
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_13a10f0;
struct Unk_ce0720_Self_50;
struct Unk_ce0720_Self {
    u64 _0[0x9];
    Unk_13a10f0* field_48;
    Unk_Deleter<Unk_ce0720_Self_50*> field_50;
    u32 field_68;
    u8 _6c[0x18];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_ce0720_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ce0720_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_ce0720_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_ce0720_Self, field_84, 0x84);
struct Unk_ce0720_Self_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_13a10f0 {
    Unk_13a10f0(u32);
    ~Unk_13a10f0();
    void Unk_13a1150();
};
struct Unk_27e06c8_Data_0 {
    u64 _0[0x5];
    Unk_ce0720_Self_50* field_28;
};
PKMN_OFFSET_ASSERT(Unk_27e06c8_Data_0, field_28, 0x28);
struct Unk_24ba4e0_Data_0_298;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x53];
    Unk_24ba4e0_Data_0_298* field_298;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_298, 0x298);
struct Unk_24ba4e0_Data_0_298 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_298, field_48, 0x48);
extern u32 Unk_2771620;
bool Unk_137fc10(void*);
class Unk_eac930_Callable;
void Unk_eac930(void*, const Unk_eac930_Callable&);
void Unk_ce0d90(void*) __attribute__((visibility("hidden")));
void Unk_ce0de0_update() __attribute__((visibility("hidden")));
void Unk_ce0df0_set(const Unk_ce0df0*, Unk_ce0df0_arg1*) __attribute__((visibility("hidden")));
void Unk_ce0e00_set(const Unk_ce0e00*, Unk_ce0e00_arg1*) __attribute__((visibility("hidden")));
void Unk_136f5c0_set(Unk_136f5c0*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_27e06c8_Data_0* Unk_27e06c8;
extern void* Unk_24ba5f8;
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

// 0x7100ce0720
void Unk_ce0720(Unk_ce0720_Self* a0) {
    if (a0->field_68 != 0) {
        return;
    }
    a0->field_84 = Unk_137fc10(Unk_24ba4e0);
    Unk_ce0720_Self_50* p0 = Unk_27e06c8->field_28;
    void* r0 = p0->vf2(0xc, 4);
    Unk_13a10f0* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = new (r0) Unk_13a10f0(2);
    }
    Unk_13a10f0* p1 = a0->field_48;
    a0->field_48 = r1;
    if (p1 != nullptr) {
        p1->~Unk_13a10f0();
        a0->field_50.field_0->vf3(p1, a0->field_50.field_8, a0->field_50.field_10);
    }
    a0->field_50 = Unk_Deleter<Unk_ce0720_Self_50*>{p0, 0xc, 4};
    Unk_eac930(Unk_24ba5f8,
               *reinterpret_cast<const Unk_eac930_Callable*>(Unk_Temporary(
                   Unk_23d4470_Callable(&Unk_ce0d90, &Unk_ce0de0_update, &Unk_ce0df0_set,
                                        &Unk_ce0e00_set, Unk_Captures<Unk_ce0720_Self*>{a0}))));
    if (a0->field_84 == 0) {
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_298> p2(Unk_24ba4e0->field_298);
        Unk_136f5c0_set(reinterpret_cast<Unk_136f5c0*>(p2.m_ptr));
    }
    a0->field_48->Unk_13a1150();
    a0->field_68 = 1;
}
