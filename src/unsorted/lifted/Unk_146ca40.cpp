// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <memory>
#include <new>

struct Unk_17e9010_Result;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_146ca40_Self_58;
struct Unk_146ca40_Arg1;
struct Unk_146ca40_Freer {
    void operator()(Unk_146ca40_Self_58* ptr) const;
    Unk_146ca40_Arg1* field_0;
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
struct Unk_146ca40_Self_58;
struct Unk_243d8b8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_243d8b8 : Unk_236d378, Unk_243d8b8_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_243d8b8(void*);
    u32 field_50;
    u8 _54[0x4];
    std::unique_ptr<Unk_146ca40_Self_58, Unk_146ca40_Freer> field_58;
};
PKMN_OFFSET_ASSERT(Unk_243d8b8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_243d8b8, field_58, 0x58);
struct Unk_146ca40_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_146ca40_Self_58 {
    u64 _0[0x1];
    Unk_146ca40_Arg1* field_8;
};
PKMN_OFFSET_ASSERT(Unk_146ca40_Self_58, field_8, 0x8);
struct Unk_243d920 {
    virtual ~Unk_243d920();
    Unk_243d920();
};
extern u32 Unk_2771620;
void Unk_146cca0(void*);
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

inline Unk_243d920::Unk_243d920() {}

inline void Unk_146ca40_Freer::operator()(Unk_146ca40_Self_58* ptr) const {
    field_0->vf3(ptr, field_8, field_10);
}

// 0x710146ca40
Unk_243d8b8::Unk_243d8b8(void* a0) : Unk_236d378(), field_50(0) {
    Unk_146ca40_Arg1* p1_ = static_cast<Unk_146ca40_Arg1*>(a0);
    void* r0 = p1_->vf2(0x90, 8);
    {
        Unk_2771620_Scope s0(p1_);
        new (r0) Unk_243d920();
        static_cast<Unk_146ca40_Self_58*>(r0)->field_8 = p1_;
        Unk_146cca0(r0);
    }
    field_58 = std::unique_ptr<Unk_146ca40_Self_58, Unk_146ca40_Freer>(
        static_cast<Unk_146ca40_Self_58*>(r0), Unk_146ca40_Freer{p1_, 0x90, 8});
}
