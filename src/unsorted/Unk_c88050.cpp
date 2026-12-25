// Scope: common
// Lifted from the original's instructions by tools/liftgen.py and finished by
// hand: placeholder types and names. Rename and move once the owning classes
// are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_23f4660_Deleter;
struct Unk_c86a50;
struct Unk_c88a40;
struct Unk_c88a50;
struct Unk_c88a80;
struct Unk_c88a80_arg1;
struct Unk_c88a90;
struct Unk_c88a90_arg1;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct unique_ptr;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
template <class... T>
struct Unk_Holds;
template <class A>
struct Unk_Holds<A> {
    A a;
};
template <class A, class B>
struct Unk_Holds<A, B> {
    A a;
    B b;
};
template <class A, class B, class C>
struct Unk_Holds<A, B, C> {
    A a;
    B b;
    C c;
};
template <class... T>
inline void Unk_Hold(Unk_Callable* self,
                     void* call,
                     void* dispose,
                     void* copy,
                     void* move,
                     T... held) {
    self->~Unk_Callable();
    new (self->field_20) Unk_Holds<T...>{held...};
    self->field_0 = reinterpret_cast<u64>(call);
    self->field_8 = reinterpret_cast<void (*)(void*)>(dispose);
    self->field_10 = reinterpret_cast<u64>(copy);
    self->field_18 = reinterpret_cast<u64>(move);
}
// An object with what frees it, three words that are copied whole.
struct Unk_Owner {
    void* field_0;
    struct {
        u64 words[3];
    } field_8;
};
struct Unk_c88050_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_c88050_Arg1_18;
struct Unk_c88050_Self;
struct Unk_c88050_Local70_0 {
    virtual void vf0();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_c88050_Arg1_18* field_20;
    u32 field_28;
    u8 _2c[0xc];
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u8 _60[0x60];
    u8 field_c0[0x80];
    bool field_140;
    u8 _141[0x7];
    u64 field_148;
    struct {
        u64 field_150;
        u64 field_158;
        u64 field_160;
        u64 field_168;
    };
    Unk_c88050_Self* field_170;
    Unk_c88050_Local70_0* field_178;
    u8 _180[0x50];
    struct {
        u64 field_1d0;
        u64 field_1d8;
        u64 field_1e0;
        u64 field_1e8;
    };
    Unk_c88050_Self* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70_0, field_1f0, 0x1f0);
struct Unk_c88050_Arg1_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c88050_Local70 {
    Unk_c88050_Local70_0* field_0;
    struct {
        Unk_c88050_Self_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_c88050_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c88050_Local70, field_18, 0x18);
template <>
struct std::__1::vector<
    std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>,
    Unk_2771620_Allocator<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_c88050_Self_398 {
    Unk_c88050_Local70_0* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_c88050_Self_398, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c88050_Self_398, field_8, 0x8);
struct Unk_c88050_Self {
    u64 _0[0x1];
    Unk_c88050_Self_8* field_8;
    u8 _10[0x380];
    u8 field_390[0x8];
    Unk_c88050_Self_398* field_398;
    Unk_c88050_Self_398* field_3a0;
    u64 field_3a8;
};
PKMN_OFFSET_ASSERT(Unk_c88050_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c88050_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_c88050_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_c88050_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_c88050_Self, field_3a8, 0x3a8);
struct Unk_c88050_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_c88050_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c88050_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c88050_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c88050_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c88050_Arg1, field_18, 0x18);
struct Unk_c88050_Arg1_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c88050_Arg1_18, field_48, 0x48);
struct Unk_23dd4b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dd4b8() {}
};
struct Unk_23de100 {
    virtual ~Unk_23de100();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23de100(Unk_c88050_Arg1*);
    u8 _8[0x148];
    struct {
        u8 _150[0x20];
    };
    u8 _170[0x60];
    struct {
        u8 _1d0[0x20];
    };
};
extern u32 Unk_2771620;
void Unk_c889f0(void*, void*, void*, void*);
void Unk_c88a30_update();
void Unk_c88a40_set(const Unk_c88a40*, Unk_c88a40*);
void Unk_c88a50_set(const Unk_c88a50*, Unk_c88a50*);
void Unk_c88a60_update();
void Unk_c88a70_update();
void Unk_c88a80_set(const Unk_c88a80*, Unk_c88a80_arg1*);
void Unk_c88a90_set(const Unk_c88a90*, Unk_c88a90_arg1*);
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
inline Unk_23de100::Unk_23de100(Unk_c88050_Arg1* p1_) {
    Unk_c88050_Arg1_18* p1 = p1_->field_18;
}

// 0x7100c88050
void Unk_c88050(void* a0, void* a1, u32 a2) {
    Unk_c88050_Self* self = static_cast<Unk_c88050_Self*>(a0);
    Unk_c88050_Arg1* p1_ = static_cast<Unk_c88050_Arg1*>(a1);
    Unk_c88050_Self_8* p0 = self->field_8;
    void* r0 = p0->vf2(0x250, 0x10);
    {
        Unk_2771620_Scope s0(p0);
        new (r0) Unk_23de100(p1_);
        static_cast<Unk_c88050_Local70_0*>(r0)->field_8 = p1_->field_0;
        static_cast<Unk_c88050_Local70_0*>(r0)->field_10 = p1_->field_8;
        static_cast<Unk_c88050_Local70_0*>(r0)->field_18 = p1_->field_10;
        auto* n = p1_->field_18;
        static_cast<Unk_c88050_Local70_0*>(r0)->field_20 = n;
        if (n != nullptr) {
            reinterpret_cast<Unk_c88050_Arg1_18_48*>(&n->field_48)->vf2();
        }
        static_cast<Unk_c88050_Local70_0*>(r0)->field_28 = a2;
        memset(static_cast<Unk_c88050_Local70_0*>(r0)->field_c0, 0, 0x20);
        static_cast<Unk_c88050_Local70_0*>(r0)->field_50 = 0;
        static_cast<Unk_c88050_Local70_0*>(r0)->field_58 = 0;
        static_cast<Unk_c88050_Local70_0*>(r0)->field_40 = 0;
        new (static_cast<u8*>(r0) + 0x30) Unk_23dd4b8;
        static_cast<Unk_c88050_Local70_0*>(r0)->field_38 = 0;
        static_cast<Unk_c88050_Local70_0*>(r0)->field_148 = 0;
        static_cast<Unk_c88050_Local70_0*>(r0)->field_140 = false;
        static_cast<Unk_c88050_Local70_0*>(r0)->field_48 = 0;
        memset(&static_cast<Unk_c88050_Local70_0*>(r0)->field_150, 0, 0x20);
        memset(&static_cast<Unk_c88050_Local70_0*>(r0)->field_1d0, 0, 0x20);
    }
    Unk_Hold(reinterpret_cast<Unk_Callable*>(&static_cast<Unk_c88050_Local70_0*>(r0)->field_150),
             reinterpret_cast<void*>(&Unk_c889f0), reinterpret_cast<void*>(&Unk_c88a30_update),
             reinterpret_cast<void*>(&Unk_c88a40_set), reinterpret_cast<void*>(&Unk_c88a50_set),
             self, static_cast<Unk_c88050_Local70_0*>(r0));
    Unk_Hold(reinterpret_cast<Unk_Callable*>(&static_cast<Unk_c88050_Local70_0*>(r0)->field_1d0),
             reinterpret_cast<void*>(&Unk_c88a60_update),
             reinterpret_cast<void*>(&Unk_c88a70_update), reinterpret_cast<void*>(&Unk_c88a80_set),
             reinterpret_cast<void*>(&Unk_c88a90_set), self);
    Unk_c88050_Local70 l0;
    l0.field_0 = static_cast<Unk_c88050_Local70_0*>(r0);
    l0.field_10 = 0x250;
    l0.field_8 = p0;
    l0.field_18 = 0x10;
    Unk_c88050_Self_398* p4 = self->field_398;
    if (p4 < self->field_3a0) {
        {
            Unk_2771620_Scope s1(reinterpret_cast<void*>(self->field_3a8));
            Unk_c88050_Local70_0* p5 = l0.field_0;
            l0.field_0 = nullptr;
            p4->field_0 = p5;
            reinterpret_cast<Unk_Owner*>(p4)->field_8 = reinterpret_cast<Unk_Owner*>(&l0)->field_8;
        }
        ++self->field_398;
    } else {
        reinterpret_cast<std::__1::vector<
            std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>,
            Unk_2771620_Allocator<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>>>*>(
            self->field_390)
            ->__push_back_slow_path<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>>(
                static_cast<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<std::__1::unique_ptr<Unk_c86a50, Unk_23f4660_Deleter>*>(
                        &l0)));
    }
    Unk_c88050_Local70_0* p6 = l0.field_0;
    l0.field_0 = nullptr;
    if (p6 == nullptr) {
        return;
    }
    p6->vf0();
    l0.field_8->vf3(p6, l0.field_10, l0.field_18);
}
