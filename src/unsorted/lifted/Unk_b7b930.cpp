// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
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
struct Unk_23d1308 {
    Unk_23d1308(void*, u32);
    ~Unk_23d1308();
};
struct Unk_b7b930_Self;
struct Unk_b7b930_Arg3 {
    Unk_23d1308* field_0;
    Unk_b7b930_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b7b930_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7b930_Arg3, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7b930_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7b930_Arg3, field_18, 0x18);
struct Unk_b7b930_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_b7b930_Locale8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b7b930_Locale8, field_78, 0x78);
struct Unk_b7b930_Local128 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_b7b930_Local128, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7b930_Local128, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7b930_Local128, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7b930_Local128, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b7b930_Local128, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b7b930_Local128, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b7b930_Local128, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b7b930_Local128, field_38, 0x38);
struct Unk_Tag {
    u8 field_0;
};
PKMN_OFFSET_ASSERT(Unk_Tag, field_0, 0x0);
extern u32 Unk_2771620;
void* Unk_b7d290(void*, u32, void*, u32);
void Unk_b7c450(void*, u32, u64);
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

// 0x7100b7b930
void Unk_b7b930(void* a0, Unk_Tag a1, u64 a2, void* a3) {
    Unk_b7b930_Self* self = static_cast<Unk_b7b930_Self*>(a0);
    Unk_b7b930_Arg3* p3_ = static_cast<Unk_b7b930_Arg3*>(a3);
    void* r0 = self->vf2(0x58, 8);
    Unk_23d1308* r1;
    {
        Unk_2771620_Scope s0(self);
        r1 = new (r0) Unk_23d1308(self, 0x10);
    }
    Unk_23d1308* p0 = p3_->field_0;
    p3_->field_0 = r1;
    Unk_b7b930_Self** p1;
    if (p0 != nullptr) {
        p0->~Unk_23d1308();
        p3_->field_8->vf3(p0, p3_->field_10, p3_->field_18);
        p1 = &p3_->field_8;
    } else {
        p1 = &p3_->field_8;
    }
    *p1 = self;
    *&p3_->field_10 = 0x58;
    *&p3_->field_18 = 8;
    Unk_b7b930_Locale8 l0;
    l0.field_0 = a2;
    l0.field_8 = a2 + 8;
    l0.field_10 = a2 + 0x10;
    l0.field_18 = a2 + 0x18;
    l0.field_20 = a2 + 0x20;
    l0.field_28 = a2 + 0x28;
    l0.field_30 = a2 + 0x30;
    l0.field_38 = a2 + 0x38;
    l0.field_40 = a2 + 0x40;
    l0.field_48 = a2 + 0x48;
    l0.field_50 = a2 + 0x50;
    l0.field_58 = a2 + 0x58;
    l0.field_60 = a2 + 0x60;
    l0.field_68 = a2 + 0x68;
    l0.field_70 = a2 + 0x70;
    l0.field_78 = a2 + 0x78;
    Unk_b7b930_Local128 l1;
    l1.field_0 = 0x100000001;
    l1.field_8 = 0x100000001;
    l1.field_10 = 0x100000001;
    l1.field_18 = 0x100000001;
    l1.field_20 = 0x100000001;
    l1.field_28 = 0x100000001;
    l1.field_30 = 0x100000001;
    l1.field_38 = 0x100000001;
    u32 v0 = 0;
    s32 v1 = 1;
    for (;;) {
        void* r2 = Unk_b7d290(p3_->field_0, v0, self, v1);
        if (v1 >= 1) {
            void* p2 = reinterpret_cast<void*>(reinterpret_cast<u64*>(&l0)[v0]);
            u32 v2 = 0;
            do {
                Unk_b7c450(r2, v2, static_cast<u64*>(p2)[v2]);
                u32 v3 = v2 + 1;
                v2 = v3;
            } while (v1 != static_cast<s32>(static_cast<u64>(v2)));
        }
        u32 v4 = v0 + 1;
        if (static_cast<u64>(v4) == 0x10) {
            break;
        }
        u32 v5 = reinterpret_cast<u32*>(&l1)[v4];
        v0 = v4;
        v1 = v5;
    }
}
