// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <vector>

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
struct Unk_617ff0_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3();
};
struct Unk_617ff0_Self_368;
struct Unk_619f00_Item;
template <typename>
struct Unk_2771620_Allocator;
template <>
struct std::__1::vector<Unk_619f00_Item, Unk_2771620_Allocator<Unk_619f00_Item>> {
    template <typename... Args>
    void __emplace_back_slow_path(Args&&...);
};
struct Unk_617ff0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x358];
    Unk_617ff0_Self_368* field_368;
    Unk_617ff0_Self_368* field_370;
    Unk_617ff0_Self_368* field_378;
    u64 field_380;
    u8 _388[0x158];
    u64 field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_617ff0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_617ff0_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_617ff0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_617ff0_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_617ff0_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_617ff0_Self, field_4e0, 0x4e0);
struct Unk_617ff0_Self_368_0_0;
struct Unk_617ff0_Self_368 {
    Unk_617ff0_Self_368_0_0** field_0;
    Unk_617ff0_Self_368_0_0** field_8;
    u8 _10[0x38];
};
PKMN_OFFSET_ASSERT(Unk_617ff0_Self_368, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_617ff0_Self_368, field_8, 0x8);
struct Unk_617ff0_Self_368_0_0 {
    u64 _0[0x3b];
    bool field_1d8;
    u8 _1d9[0x3];
    u32 field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_617ff0_Self_368_0_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_617ff0_Self_368_0_0, field_1dc, 0x1dc);
extern u32 Unk_2771620;
void Unk_61b200(void*, void*, void*, void*);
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

// 0x7100617ff0
void Unk_617ff0(void* a0, void* a1, void* a2) {
    Unk_617ff0_Self* self = static_cast<Unk_617ff0_Self*>(a0);
    Unk_617ff0_Arg2* p2_ = static_cast<Unk_617ff0_Arg2*>(a2);
    void* l0;
    void* l1;
    Unk_617ff0_Self_368* p0;
    Unk_617ff0_Self_368* p1;
    u32 v0;
    Unk_617ff0_Self_368_0_0** p2;
    Unk_617ff0_Self_368_0_0** p3;
    Unk_617ff0_Self_368_0_0** p4;
    Unk_617ff0_Self_368_0_0* p5;
    u64 v1;
    Unk_617ff0_Self_368_0_0** p6;
    u32 v2;
    l0 = p2_;
    if (!p2_->vf3()) {
        return;
    }
    l1 = self->field_8;
    p0 = self->field_370;
    if (p0 < self->field_378) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_380));
            Unk_61b200(p0, l1, a1, l0);
        }
        ++self->field_370;
    } else {
        reinterpret_cast<std::vector<Unk_619f00_Item, Unk_2771620_Allocator<Unk_619f00_Item>>*>(
            reinterpret_cast<u64>(self) + 0x368)
            ->__emplace_back_slow_path(l1, *static_cast<u64*>(a1), l0);
    }
    p1 = self->field_368;
    if (p1 == self->field_370) {
        v0 = 0;
    label0:;
        p2 = self->field_370[-1].field_0;
        p3 = self->field_370[-1].field_8;
        if (p2 != p3) {
            p4 = p2;
            do {
                p5 = *p4;
                if (p5->field_1dc != v0) {
                    p5->field_1dc = v0;
                    (*p4)->field_1d8 = 1 != 0;
                }
                p4 = p4 + 1;
            } while (p3 != p4);
        }
        v1 = self->field_4e0 | 2;
        self->field_4e0 = v1;
        return;
    }
    p6 = p1->field_0;
    if (p1->field_8 != p6) {
        v2 = (*p6)->field_1dc;
        v0 = v2;
    } else {
        v0 = 0;
    }
    goto label0;
}
