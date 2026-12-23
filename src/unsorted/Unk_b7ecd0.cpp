// Scope: common
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_7c2d90;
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
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    ~Unk_23c1460() { Unk_Drop(this); }
    Unk_Kept field_8;
    Unk_Callable field_10;
    Unk_Callable field_90;
};
struct Unk_b7ecd0_Self_68;
struct Unk_b7ecd0_Self_80;
struct Unk_b7ecd0_Self_c8;
struct Unk_b7ecd0_Key {
    struct {
        u64 x[3];
    } field_0;
    u64 field_18;
};
struct Unk_b7ecd0_Self {
    u64 _0[0xd];
    Unk_b7ecd0_Self_68* field_68;
    u32 field_70;
    u8 _74[0xc];
    Unk_b7ecd0_Self_80* field_80;
    Unk_b7ecd0_Key field_88;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    Unk_b7ecd0_Self_c8* field_c8;
    Unk_b7ecd0_Self_68* field_d0;
    u64 field_d8;
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self, field_e0, 0xe0);
struct Unk_b7ecd0_Arg1 {
    u64 _0[0x2];
    Unk_b7ecd0_Self_68* field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b7ecd0_Self_80* field_20;
    Unk_b7ecd0_Key field_28;
};
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Arg1, field_28, 0x28);
struct Unk_b7ecd0_Self_c8_8;
struct Unk_b7ecd0_Self_c8 {
    u64 _0[0x1];
    Unk_b7ecd0_Self_c8_8* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self_c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self_c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self_c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self_c8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self_c8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self_c8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self_c8, field_b0, 0xb0);
struct Unk_b7ecd0_Self_c8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b7ecd0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_b7ecd0_Local170 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x118];
};
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Local170, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Local170, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Local170, field_10, 0x10);
struct Unk_b7ecd0_S0 {
    u64 _0[0x7];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_b7ecd0_S0, field_38, 0x38);
struct Unk_b7ecd0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self_80, field_48, 0x48);
struct Unk_b7ecd0_Self_c8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7ecd0_Self_c8_8, field_48, 0x48);
struct Unk_23d08c0 {
    Unk_23d08c0() {}
    Unk_23d08c0(const Unk_23d08c0&);
};
struct Unk_23c1440 {
    virtual void vf0();
    virtual void vf1();
    u64 field_8;
    alignas(16) u8 field_10[0x100];
};
extern u32 Unk_2771620;
void Unk_7c2d90_set(Unk_7c2d90*, u64);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
u32 Unk_b7f700(void*, void*, void*, void*);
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

// 0x7100b7ecd0
void Unk_b7ecd0(Unk_b7ecd0_Self* self, Unk_b7ecd0_Arg1* p1_) {
    Unk_b7ecd0_Self_68* p0 = p1_->field_10;
    self->field_68 = p0;
    u32 v0 = p1_->field_18;
    self->field_70 = v0;
    Unk_Share(self->field_80, p1_->field_20);
    void* p3 = &p1_->field_28;
    void* p4 = &self->field_88;
    self->field_88.field_0 = p1_->field_28.field_0;
    u64 v1 = p1_->field_28.field_18;
    self->field_88.field_18 = v1;
    Unk_b7ecd0_Local170 l0;
    Unk_7c2d90_set(reinterpret_cast<Unk_7c2d90*>(&l0), v1);
    u64 v2 = l0.field_0;
    u64 v3 = l0.field_8;
    Unk_b7ecd0_Self_80* p5 = self->field_80;
    self->field_a8 = v2;
    self->field_b0 = v3;
    u32 r0;
    {
        Unk_239a418_Ref<Unk_23d08c0> l1 =
            p5 != nullptr ? Unk_Lock<Unk_23d08c0>(reinterpret_cast<Unk_239a418_Handle*>(p5))
                          : Unk_239a418_Ref<Unk_23d08c0>();
        Unk_23d08c0* p6 = l1.m_ptr;
        u64 v4 = reinterpret_cast<Unk_b7ecd0_S0*>(static_cast<u8*>(p3) - 0x28)->field_38;
        u64 l2;
        l2 = v4;
        r0 = Unk_b7f700(&l0, p6, p4, &l2);
    }
    if (r0 == 1) {
        u64 v5 = l0.field_0;
        self->field_b8 = v5;
        u64 v6 = l0.field_10;
        self->field_c0 = v6;
    }
    Unk_b7ecd0_Self_68* p7 = self->field_68;
    void* r1 = p7->vf2(0x110, 0x10);
    Unk_b7ecd0_Self_c8* r2;
    {
        Unk_2771620_Scope s0(p7);
        r2 = reinterpret_cast<Unk_b7ecd0_Self_c8*>(new (r1) Unk_23c1440());
    }
    Unk_b7ecd0_Self_c8* p8 = self->field_c8;
    self->field_c8 = r2;
    u64* p15;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_23c1460*>(p8)->~Unk_23c1460();
        u64 v9 = self->field_e0;
        Unk_b7ecd0_Self_68* p14 = self->field_d0;
        u64 v10 = self->field_d8;
        p14->vf3(p8, v10, v9);
        p15 = &self->field_e0;
    } else {
        p15 = &self->field_e0;
    }
    *&self->field_d0 = p7;
    *&self->field_d8 = 0x110;
    *p15 = 0x10;
}
