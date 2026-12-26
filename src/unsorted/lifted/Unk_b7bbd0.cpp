// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Handle;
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_23d1328 {
    Unk_23d1328(void*, void*, u32, u32);
    ~Unk_23d1328();
};
struct Unk_b7bbd0_Self;
struct Unk_b7bbd0_Arg2 {
    Unk_23d1328* field_0;
    Unk_b7bbd0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b7bbd0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7bbd0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7bbd0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7bbd0_Arg2, field_18, 0x18);
struct Unk_b7bbd0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_b7bbd0_S0 {
    Unk_b7bbd0_Self* field_0;
    Unk_b7bbd0_Self* field_8;
    u8 _10[0x18];
};
PKMN_OFFSET_ASSERT(Unk_b7bbd0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7bbd0_S0, field_8, 0x8);
struct Unk_b7e1b0_Result_38;
struct Unk_b7e1b0_Result {
    u64 _0[0x1];
    s32 field_8;
    u8 _c[0x2c];
    Unk_b7e1b0_Result_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_b7e1b0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7e1b0_Result, field_38, 0x38);
struct Unk_b7e1b0_Result_38 {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7e1b0_Result_38, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b7e1b0_Result_38, field_48, 0x48);
struct Unk_b7ffa0_Self_a0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b7ffa0_Self_a0, field_54, 0x54);
struct Unk_b7ffa0_S0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b7ffa0_S0, field_54, 0x54);
struct Unk_b7ffa0_Self {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x18];
    Unk_b7ffa0_Self_a0* field_a0;
    u8 field_a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b7ffa0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b7ffa0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b7ffa0_Self, field_a8, 0xa8);
struct Unk_23d08c0 {
    Unk_23d08c0() {}
    Unk_23d08c0(const Unk_23d08c0&);
};
struct Unk_b806a0_Self_a0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b806a0_Self_a0, field_54, 0x54);
struct Unk_b806a0_S0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b806a0_S0, field_54, 0x54);
struct Unk_b806a0_Self {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x18];
    Unk_b806a0_Self_a0* field_a0;
    u8 field_a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b806a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b806a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b806a0_Self, field_a8, 0xa8);
extern u32 Unk_2771620;
Unk_b7e1b0_Result* Unk_b7e1b0(void*, u32, void*, u32, u32, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_1f234c4;
extern u8 Unk_1f234c8;
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
class Unk_239a418_Handle;
bool Unk_b659b0(Unk_23d08c0* self, Unk_239a418_Ref<Unk_239a418_Handle> handle);
bool Unk_b67fd0(u64, void*);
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

// 0x7100b7bbd0
void Unk_b7bbd0(void* a0, void* a1, void* a2) {
    Unk_b7bbd0_Self* self = static_cast<Unk_b7bbd0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_b7bbd0_Arg2* p2_ = static_cast<Unk_b7bbd0_Arg2*>(a2);
    void* r0 = self->vf2(0x60, 8);
    Unk_23d1328* r1;
    {
        Unk_2771620_Scope s0(self);
        r1 = new (r0) Unk_23d1328(self, Unk_ByValue(Unk_239a418_Ref<void>(*p1_)), 0xb, 0x18);
    }
    Unk_23d1328* p0 = p2_->field_0;
    p2_->field_0 = r1;
    Unk_b7bbd0_Self** p1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_23d1328*>(p0)->~Unk_23d1328();
        p2_->field_8->vf3(p0, p2_->field_10, p2_->field_18);
        p1 = &p2_->field_8;
    } else {
        p1 = &p2_->field_8;
    }
    *p1 = self;
    *&p2_->field_10 = 0x60;
    *&p2_->field_18 = 8;
    u32 v0 = Unk_1f234c4;
    u32 v1 = 0;
    do {
        u32 v2 = reinterpret_cast<u32*>(&Unk_1f234c8)[v1];
        Unk_b7e1b0_Result* r2 =
            Unk_b7e1b0(p2_->field_0, v1, self, v2, v0, Unk_ByValue(Unk_239a418_Ref<void>()));
        s64 v3 = static_cast<s64>(static_cast<s32>(v2));
        s64 v4 = 0;
        do {
            if (v4 < r2->field_8) {
                Unk_b7e1b0_Result_38* p2 = r2->field_38;
                if (p2->field_48 <= static_cast<u64>(v4)) {
                    abort();
                }
                Unk_b7bbd0_S0* p3 = &static_cast<Unk_b7bbd0_S0*>(p2->field_40)[v4];
                p3->field_0 = self;
                p3->field_8 = self;
            }
            v4 = v4 + 1;
        } while (v4 < v3);
        u32 v5 = v1 + 1;
        v1 = v5;
    } while (static_cast<u64>(v1) < 0x18);
}

// 0x7100b7ffa0
bool Unk_b7ffa0(void* a0) {
    Unk_b7ffa0_Self* self = static_cast<Unk_b7ffa0_Self*>(a0);
    Unk_b7ffa0_Self_a0* p0 = self->field_a0;
    bool v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            bool r0;
            {
                Unk_239a418_Ref<Unk_23d08c0> l0 =
                    self->field_80 != nullptr
                        ? Unk_Lock<Unk_23d08c0>(static_cast<Unk_239a418_Handle*>(self->field_80))
                        : Unk_239a418_Ref<Unk_23d08c0>();
                r0 = Unk_b659b0(reinterpret_cast<Unk_23d08c0*>(reinterpret_cast<u64>(l0.m_ptr)),
                                Unk_239a418_Ref<Unk_239a418_Handle>(
                                    reinterpret_cast<Unk_239a418_Handle*>(self->field_a0)));
            }
            v0 = r0;
        } else {
            v0 = true;
        }
    } else {
        v0 = true;
    }
    u64 v1 = 0;
    bool v2 = v0;
    do {
        Unk_b7ffa0_S0* p1 =
            reinterpret_cast<Unk_b7ffa0_S0*>(*reinterpret_cast<u64*>(self->field_a8 + v1));
        bool v5;
        if (p1 != nullptr) {
            u32 v3 = __atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE);
            s32 v4 = v2 & v3 == 0;
            if (v3 != 0) {
                if (!!v2) {
                    bool r1;
                    {
                        Unk_239a418_Ref<Unk_23d08c0> l1 =
                            self->field_80 != nullptr
                                ? Unk_Lock<Unk_23d08c0>(
                                      static_cast<Unk_239a418_Handle*>(self->field_80))
                                : Unk_239a418_Ref<Unk_23d08c0>();
                        r1 = Unk_b659b0(
                            reinterpret_cast<Unk_23d08c0*>(reinterpret_cast<u64>(l1.m_ptr)),
                            Unk_239a418_Ref<Unk_239a418_Handle>(
                                reinterpret_cast<Unk_239a418_Handle*>(
                                    *reinterpret_cast<u64*>(self->field_a8 + v1))));
                    }
                    v5 = r1;
                } else {
                    v5 = v4 != 0;
                }
            } else {
                v5 = v4 != 0;
            }
        } else {
            v5 = v2;
        }
        v1 = v1 + 8;
        v2 = v5;
    } while (v1 != 0x40);
    return v2;
}

// 0x7100b806a0
bool Unk_b806a0(void* a0) {
    Unk_b806a0_Self* self = static_cast<Unk_b806a0_Self*>(a0);
    Unk_b806a0_Self_a0* p0 = self->field_a0;
    bool v0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            bool r0;
            {
                Unk_239a418_Ref<Unk_23d08c0> l0 =
                    self->field_80 != nullptr
                        ? Unk_Lock<Unk_23d08c0>(static_cast<Unk_239a418_Handle*>(self->field_80))
                        : Unk_239a418_Ref<Unk_23d08c0>();
                r0 = Unk_b67fd0(reinterpret_cast<u64>(l0.m_ptr),
                                Unk_ByValue(Unk_239a418_Ref<Unk_b806a0_Self_a0>(self->field_a0)));
            }
            v0 = r0;
        } else {
            v0 = true;
        }
    } else {
        v0 = true;
    }
    u64 v1 = 0;
    bool v2 = v0;
    do {
        Unk_b806a0_S0* p1 =
            reinterpret_cast<Unk_b806a0_S0*>(*reinterpret_cast<u64*>(self->field_a8 + v1));
        bool v5;
        if (p1 != nullptr) {
            u32 v3 = __atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE);
            s32 v4 = v2 & v3 == 0;
            if (v3 != 0) {
                if (!!v2) {
                    bool r1;
                    {
                        Unk_239a418_Ref<Unk_23d08c0> l1 =
                            self->field_80 != nullptr
                                ? Unk_Lock<Unk_23d08c0>(
                                      static_cast<Unk_239a418_Handle*>(self->field_80))
                                : Unk_239a418_Ref<Unk_23d08c0>();
                        r1 = Unk_b67fd0(reinterpret_cast<u64>(l1.m_ptr),
                                        Unk_ByValue(Unk_239a418_Ref<void>(reinterpret_cast<void*>(
                                            *reinterpret_cast<u64*>(self->field_a8 + v1)))));
                    }
                    v5 = r1;
                } else {
                    v5 = v4 != 0;
                }
            } else {
                v5 = v4 != 0;
            }
        } else {
            v5 = v2;
        }
        v1 = v1 + 8;
        v2 = v5;
    } while (v1 != 0x40);
    return v2;
}
struct Unk_b7bdc0_Self;
void Unk_b7bdc0(Unk_b7bdc0_Self*, void*);

// 0x7100b7bb40
void Unk_b7bb40(void* a0, void* a1, void* a2, void* a3) {
    void** p1_ = static_cast<void**>(a1);
    {
        Unk_239a418_Ref<void> l0((*p1_));
        Unk_b7bbd0(a0, &l0, a2);
    }
    Unk_b7bdc0(static_cast<Unk_b7bdc0_Self*>(a0), a3);
}
