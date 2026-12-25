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
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_243cd68;
struct Unk_1457f30_Arg1;
struct Unk_1457f30_Freer {
    void operator()(Unk_243cd68* ptr) const;
    Unk_1457f30_Arg1* field_0;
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
struct Unk_243cd68;
struct Unk_243cd00_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_243cd00 : Unk_236d378, Unk_243cd00_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_243cd00(void*);
    u32 field_50;
    u8 _54[0x4];
    std::unique_ptr<Unk_243cd68, Unk_1457f30_Freer> field_58;
};
PKMN_OFFSET_ASSERT(Unk_243cd00, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_243cd00, field_58, 0x58);
struct Unk_1457f30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_1457f30_Self_58_10;
struct Unk_1457f30_Self_58_20;
struct Unk_1457f30_Self_58_28;
struct Unk_1457f30_Self_58_30;
struct Unk_1457f30_Self_58_38;
struct Unk_243cd68 {
    virtual ~Unk_243cd68();
    Unk_243cd68(void*);
    Unk_243cd68() {}
    u8 _8[0x8];
    Unk_1457f30_Self_58_10* field_10;
    u8 _18[0x8];
    Unk_1457f30_Self_58_20* field_20;
    Unk_1457f30_Self_58_28* field_28;
    Unk_1457f30_Self_58_30* field_30;
    Unk_1457f30_Self_58_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_243cd68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_243cd68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_243cd68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_243cd68, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_243cd68, field_38, 0x38);
struct Unk_1457f30_Self_58_38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1457f30_Self_58_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1457f30_Self_58_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1457f30_Self_58_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1457f30_Self_58_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1457f30_Self_58_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1457f30_Self_58_38, field_48, 0x48);
struct Unk_1457f30_Self_58_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1457f30_Self_58_30, field_48, 0x48);
struct Unk_1457f30_Self_58_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1457f30_Self_58_28, field_48, 0x48);
struct Unk_1457f30_Self_58_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1457f30_Self_58_20, field_48, 0x48);
struct Unk_1457f30_Self_58_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1457f30_Self_58_10, field_48, 0x48);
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
    void* p0 = Unk_2771620_Top();
    field_8 = p0;
}

inline void Unk_1457f30_Freer::operator()(Unk_243cd68* ptr) const {
    new (ptr) Unk_243cd68;
    Unk_1457f30_Self_58_38* p2 = ptr->field_38;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1457f30_Self_58_38_48*>(&p2->field_48)->vf3();
        ptr->field_38 = nullptr;
    }
    Unk_1457f30_Self_58_30* p3 = ptr->field_30;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1457f30_Self_58_30_48*>(&p3->field_48)->vf3();
        ptr->field_30 = nullptr;
    }
    Unk_1457f30_Self_58_28* p4 = ptr->field_28;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1457f30_Self_58_28_48*>(&p4->field_48)->vf3();
        ptr->field_28 = nullptr;
    }
    Unk_1457f30_Self_58_20* p5 = ptr->field_20;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1457f30_Self_58_20_48*>(&p5->field_48)->vf3();
        ptr->field_20 = nullptr;
    }
    Unk_1457f30_Self_58_10* p6 = ptr->field_10;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1457f30_Self_58_10_48*>(&p6->field_48)->vf3();
        ptr->field_10 = nullptr;
    }
    field_0->vf3(ptr, field_8, field_10);
}

// 0x7101457f30
Unk_243cd00::Unk_243cd00(void* a0) : Unk_236d378(), field_50(0) {
    Unk_1457f30_Arg1* p1_ = static_cast<Unk_1457f30_Arg1*>(a0);
    void* r0 = p1_->vf2(0x50, 8);
    Unk_243cd68* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = new (r0) Unk_243cd68(p1_);
    }
    field_58 = std::unique_ptr<Unk_243cd68, Unk_1457f30_Freer>(r1, Unk_1457f30_Freer{p1_, 0x50, 8});
}
