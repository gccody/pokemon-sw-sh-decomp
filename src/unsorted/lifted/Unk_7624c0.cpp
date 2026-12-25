// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_770cd0;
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
template <class A>
struct Unk_Freer {
    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    void* field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_7624c0_Self_60;
struct Unk_23a7b18;
struct Unk_7624c0_Arg1;
struct Unk_23a7938_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23a7938 : Unk_236d378, Unk_23a7938_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void vf0();
    Unk_23a7938(Unk_239a418_Allocator*, u32, u32, void*);
    Unk_23a7938(void*, void*);
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    Unk_Freer<Unk_7624c0_Self_60*> field_60;
    u8 _78[0x20];
    Unk_23a7b18* field_98;
    Unk_Deleter<Unk_7624c0_Arg1*> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_23a7938, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23a7938, field_a0, 0xa0);
struct Unk_7624c0_Local50 {
    u64 field_0;
    Unk_Freer<Unk_7624c0_Self_60*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_7624c0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7624c0_Local50, field_8, 0x8);
struct Unk_7624c0_Self_60 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_7624c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23a7b18 {
    virtual void vf0();
    Unk_23a7b18();
};
extern u32 Unk_2771620;
Unk_7624c0_Local50 Unk_76f910(void*, u32, u16, u64);
Unk_7624c0_Local50 Unk_76f990(void*, void*);
void Unk_770cd0_set(Unk_770cd0*, u64, u64);
void Unk_762410(void*);
u32 Unk_771ff0(void*);
u32 Unk_774690(void*);
bool Unk_76bc00(u32, u32);
void Unk_777d30(void*, bool);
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
    void* p0 = Unk_2771620_Top();
    field_8 = p0;
}

// 0x71007621d0
Unk_23a7938::Unk_23a7938(Unk_239a418_Allocator* a0, u32 a1, u32 a2, void* a3) : Unk_236d378() {
    Unk_7624c0_Arg1* p1_ = reinterpret_cast<Unk_7624c0_Arg1*>(a0);
    field_50 = 0;
    memset(&field_58, 0, 0x60);
    Unk_7624c0_Local50 l0 = Unk_76f910(p1_, a1, static_cast<u16>(a2), reinterpret_cast<u64>(a3));
    u64 v0 = l0.field_0;
    l0.field_0 = 0;
    u64 v1 = field_58;
    field_58 = v0;
    if (v1 != 0) {
        field_60.field_0->vf3(v1, field_60.field_8, field_60.field_10);
        u64 v2 = l0.field_0;
        field_60 = l0.field_8;
        l0.field_0 = 0;
        if (v2 != 0) {
            l0.field_8.field_0->vf3(v2, l0.field_8.field_8, l0.field_8.field_10);
        }
    } else {
        *reinterpret_cast<Unk_Block<0x18>*>(&field_60.field_0) =
            *reinterpret_cast<Unk_Block<0x18>*>(&l0.field_8.field_0);
        l0.field_0 = 0;
    }
    void* r0 = p1_->vf2(0x20, 8);
    Unk_23a7b18* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = new (r0) Unk_23a7b18();
    }
    Unk_23a7b18* p1 = field_98;
    field_98 = r1;
    if (p1 != nullptr) {
        p1->vf0();
        field_a0.field_0->vf3(p1, field_a0.field_8, field_a0.field_10);
    }
    field_a0 = Unk_Deleter<Unk_7624c0_Arg1*>{p1_, 0x20, 8};
    Unk_770cd0_set(reinterpret_cast<Unk_770cd0*>(field_98), field_58, 0);
    Unk_762410(this);
    u32 r2 = Unk_771ff0(field_98);
    u32 r3 = Unk_774690(field_98);
    if (r2 == 0) {
        return;
    }
    if (Unk_76bc00(r2, r3)) {
        return;
    }
    Unk_777d30(field_98, true);
}

// 0x71007624c0
Unk_23a7938::Unk_23a7938(void* a0, void* a1) : Unk_236d378() {
    Unk_7624c0_Arg1* p1_ = static_cast<Unk_7624c0_Arg1*>(a0);
    field_50 = 0;
    memset(&field_58, 0, 0x60);
    Unk_7624c0_Local50 l0 = Unk_76f990(p1_, a1);
    u64 v0 = l0.field_0;
    l0.field_0 = 0;
    u64 v1 = field_58;
    field_58 = v0;
    if (v1 != 0) {
        field_60.field_0->vf3(v1, field_60.field_8, field_60.field_10);
        u64 v2 = l0.field_0;
        field_60 = l0.field_8;
        l0.field_0 = 0;
        if (v2 != 0) {
            l0.field_8.field_0->vf3(v2, l0.field_8.field_8, l0.field_8.field_10);
        }
    } else {
        *reinterpret_cast<Unk_Block<0x18>*>(&field_60.field_0) =
            *reinterpret_cast<Unk_Block<0x18>*>(&l0.field_8.field_0);
        l0.field_0 = 0;
    }
    void* r0 = p1_->vf2(0x20, 8);
    Unk_23a7b18* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = new (r0) Unk_23a7b18();
    }
    Unk_23a7b18* p1 = field_98;
    field_98 = r1;
    if (p1 != nullptr) {
        p1->vf0();
        field_a0.field_0->vf3(p1, field_a0.field_8, field_a0.field_10);
    }
    field_a0 = Unk_Deleter<Unk_7624c0_Arg1*>{p1_, 0x20, 8};
    Unk_770cd0_set(reinterpret_cast<Unk_770cd0*>(field_98), field_58, 0);
    Unk_762410(this);
    u32 r2 = Unk_771ff0(field_98);
    u32 r3 = Unk_774690(field_98);
    if (r2 == 0) {
        return;
    }
    if (Unk_76bc00(r2, r3)) {
        return;
    }
    Unk_777d30(field_98, true);
}
