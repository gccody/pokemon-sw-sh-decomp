// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <memory>
#include <new>

struct Unk_14c6e90_Self;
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
struct Unk_2443288;
struct Unk_14beec0_Arg1;
struct Unk_14beec0_Freer {
    void operator()(Unk_2443288* ptr) const;
    Unk_14beec0_Arg1* field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_24433d0;
struct Unk_14c4fd0_Arg1;
struct Unk_14c4fd0_Freer {
    void operator()(Unk_24433d0* ptr) const;
    Unk_14c4fd0_Arg1* field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_2443768;
struct Unk_14cace0_Arg1;
struct Unk_14cace0_Freer {
    void operator()(Unk_2443768* ptr) const;
    Unk_14cace0_Arg1* field_0;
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
template <class A>
struct Unk_Freer {
    A field_0;
    u64 field_8;
    u64 field_10;
};
// An object with what frees it, three words that are copied whole.
struct Unk_Owner {
    void* field_0;
    struct {
        u64 words[3];
    } field_8;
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
struct Unk_2443288;
struct Unk_24431f0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_24431f0 : Unk_236d378, Unk_24431f0_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_24431f0(void*, bool);
    u32 field_50;
    u8 _54[0x4];
    std::unique_ptr<Unk_2443288, Unk_14beec0_Freer> field_58;
};
PKMN_OFFSET_ASSERT(Unk_24431f0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24431f0, field_58, 0x58);
struct Unk_14beec0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_2443288 {
    Unk_2443288(void*, u32);
};
struct Unk_24433d0;
struct Unk_24432d8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_24432d8 : Unk_236d378, Unk_24432d8_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_24432d8(void*, void*);
    u32 field_50;
    u8 _54[0x4];
    std::unique_ptr<Unk_24433d0, Unk_14c4fd0_Freer> field_58;
};
PKMN_OFFSET_ASSERT(Unk_24432d8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24432d8, field_58, 0x58);
struct Unk_14c4fd0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_24433d0 {
    Unk_24433d0(void*, void*);
};
struct Unk_14c6e90_Self_148;
struct Unk_14c6e90_Self_150;
struct Unk_239bd80 {
    Unk_239bd80(bool);
    u64 _0[0x29];
    Unk_14c6e90_Self_148* field_148;
    Unk_Freer<Unk_14c6e90_Self_150*> field_150;
};
PKMN_OFFSET_ASSERT(Unk_239bd80, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239bd80, field_150, 0x150);
struct Unk_14c6e90_Local50 {
    Unk_14c6e90_Self_148* field_0;
    Unk_Freer<Unk_14c6e90_Self_150*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_14c6e90_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14c6e90_Local50, field_8, 0x8);
struct Unk_14c6e90_Self_148_8;
struct Unk_14c6e90_Self_148_10;
struct Unk_14c6e90_Self_148_18;
struct Unk_14c6e90_Self_148 {
    u64 _0[0x1];
    Unk_14c6e90_Self_148_8* field_8;
    Unk_14c6e90_Self_148_10* field_10;
    Unk_14c6e90_Self_148_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14c6e90_Self_148, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14c6e90_Self_148, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14c6e90_Self_148, field_18, 0x18);
struct Unk_14c6e90_Self_148_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c6e90_Self_148_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c6e90_Self_148_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14c6e90_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_14c6e90_Self_148_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c6e90_Self_148_18, field_48, 0x48);
struct Unk_14c6e90_Self_148_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c6e90_Self_148_10, field_48, 0x48);
struct Unk_14c6e90_Self_148_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14c6e90_Self_148_8, field_48, 0x48);
struct Unk_2443420_0 {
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
    virtual void vf15();
    u8 _8[0x40];
};
struct Unk_2443420_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2443420_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2443420 : Unk_2443420_0, Unk_2443420_48, Unk_2443420_50 {
    void vf0();
    Unk_2443420() {}
};
struct Unk_2443518 {
    virtual ~Unk_2443518();
    Unk_2443518() {}
};
struct Unk_2443768;
struct Unk_2443700_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2443700 : Unk_236d378, Unk_2443700_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_2443700(void*);
    u32 field_50;
    u8 _54[0x4];
    std::unique_ptr<Unk_2443768, Unk_14cace0_Freer> field_58;
};
PKMN_OFFSET_ASSERT(Unk_2443700, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2443700, field_58, 0x58);
struct Unk_14cace0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_2443768 {
    Unk_2443768(u64);
    ~Unk_2443768();
};
extern u32 Unk_2771620;
void Unk_14c46d0(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_14c6a50(void*);
Unk_14c6e90_Local50 Unk_14c7020(void*, void*);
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

inline void Unk_14beec0_Freer::operator()(Unk_2443288* ptr) const {
    Unk_14c46d0(ptr);
    field_0->vf3(ptr, field_8, field_10);
}
inline void Unk_14c4fd0_Freer::operator()(Unk_24433d0* ptr) const {
    Unk_14c6a50(ptr);
    field_0->vf3(ptr, field_8, field_10);
}
inline void Unk_14cace0_Freer::operator()(Unk_2443768* ptr) const {
    ptr->~Unk_2443768();
    field_0->vf3(ptr, field_8, field_10);
}

// 0x71014beec0
Unk_24431f0::Unk_24431f0(void* a0, bool a1) : Unk_236d378(), field_50(0) {
    Unk_14beec0_Arg1* p1_ = static_cast<Unk_14beec0_Arg1*>(a0);
    void* r0 = p1_->vf2(0x680, 0x10);
    Unk_2443288* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = new (r0) Unk_2443288(p1_, a1);
    }
    field_58 =
        std::unique_ptr<Unk_2443288, Unk_14beec0_Freer>(r1, Unk_14beec0_Freer{p1_, 0x680, 0x10});
}

// 0x71014c4fd0
Unk_24432d8::Unk_24432d8(void* a0, void* a1) : Unk_236d378(), field_50(0) {
    Unk_14c4fd0_Arg1* p1_ = static_cast<Unk_14c4fd0_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    void* r0 = p1_->vf2(0x90, 8);
    Unk_24433d0* r1;
    {
        Unk_2771620_Scope s0(p1_);
        Unk_239a418_Ref<void> l0((*p2_));
        r1 = new (r0) Unk_24433d0(p1_, &l0);
    }
    field_58 = std::unique_ptr<Unk_24433d0, Unk_14c4fd0_Freer>(r1, Unk_14c4fd0_Freer{p1_, 0x90, 8});
}

// 0x71014c6e90
void Unk_14c6e90(Unk_14c6e90_Self* a0, void* a1) {
    new (a0) Unk_239bd80(false);
    new (a0) Unk_2443420;
    memset(&reinterpret_cast<Unk_239bd80*>(a0)->field_148, 0, 0x20);
    Unk_239bd80* l0;
    l0 = reinterpret_cast<Unk_239bd80*>(a0);
    Unk_14c6e90_Local50 l1 = Unk_14c7020(a1, &l0);
    Unk_14c6e90_Self_148* p0 = l1.field_0;
    l1.field_0 = nullptr;
    Unk_14c6e90_Self_148* p1 = reinterpret_cast<Unk_239bd80*>(a0)->field_148;
    reinterpret_cast<Unk_239bd80*>(a0)->field_148 = p0;
    if (p1 != nullptr) {
        new (p1) Unk_2443518;
        Unk_14c6e90_Self_148_18* p2 = p1->field_18;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14c6e90_Self_148_18_48*>(&p2->field_48)->vf3();
            p1->field_18 = nullptr;
        }
        Unk_14c6e90_Self_148_10* p3 = p1->field_10;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_14c6e90_Self_148_10_48*>(&p3->field_48)->vf3();
            p1->field_10 = nullptr;
        }
        Unk_14c6e90_Self_148_8* p4 = p1->field_8;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_14c6e90_Self_148_8_48*>(&p4->field_48)->vf3();
            p1->field_8 = nullptr;
        }
        reinterpret_cast<Unk_239bd80*>(a0)->field_150.field_0->vf3(
            p1, reinterpret_cast<Unk_239bd80*>(a0)->field_150.field_8,
            reinterpret_cast<Unk_239bd80*>(a0)->field_150.field_10);
        Unk_14c6e90_Self_148* p5 = l1.field_0;
        reinterpret_cast<Unk_239bd80*>(a0)->field_150 = l1.field_8;
        l1.field_0 = nullptr;
        if (p5 == nullptr) {
            return;
        }
        Unk_14c6e90_Self_148_18* p6 = p5->field_18;
        new (p5) Unk_2443518;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_14c6e90_Self_148_18_48*>(&p6->field_48)->vf3();
            p5->field_18 = nullptr;
        }
        Unk_14c6e90_Self_148_10* p7 = p5->field_10;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_14c6e90_Self_148_10_48*>(&p7->field_48)->vf3();
            p5->field_10 = nullptr;
        }
        Unk_14c6e90_Self_148_8* p8 = p5->field_8;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_14c6e90_Self_148_8_48*>(&p8->field_48)->vf3();
            p5->field_8 = nullptr;
        }
        l1.field_8.field_0->vf3(p5, l1.field_8.field_8, l1.field_8.field_10);
        return;
    }
    reinterpret_cast<Unk_Owner*>(reinterpret_cast<u8*>(a0) + 0x148)->field_8 =
        reinterpret_cast<Unk_Owner*>(&l1)->field_8;
    l1.field_0 = nullptr;
}

// 0x71014cace0
Unk_2443700::Unk_2443700(void* a0) : Unk_236d378(), field_50(0) {
    Unk_14cace0_Arg1* p1_ = static_cast<Unk_14cace0_Arg1*>(a0);
    void* r0 = p1_->vf2(0x17e0, 0x10);
    Unk_2443768* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = new (r0) Unk_2443768(reinterpret_cast<u64>(p1_));
    }
    field_58 =
        std::unique_ptr<Unk_2443768, Unk_14cace0_Freer>(r1, Unk_14cace0_Freer{p1_, 0x17e0, 0x10});
}
