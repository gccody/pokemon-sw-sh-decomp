// Scope: common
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_Tag {};
struct Unk_23d1328 {
    Unk_23d1328(void*, void*, u32, u32);
    ~Unk_23d1328();
};
struct Unk_b7b5b0_Self;
struct Unk_b7b5b0_Arg5 {
    Unk_23d1328* field_0;
    Unk_b7b5b0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b7b5b0_Arg5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7b5b0_Arg5, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7b5b0_Arg5, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7b5b0_Arg5, field_18, 0x18);
struct Unk_b7b5b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
inline s32 Unk_One() {
    return 1;
}
struct Unk_b7b5b0_S0 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x18];
};
PKMN_OFFSET_ASSERT(Unk_b7b5b0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7b5b0_S0, field_8, 0x8);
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
void Unk_b7b5b0(void*, void*, u32, u64, u64, void*);
void Unk_b7b930(void*, Unk_Tag, u64, void*);
extern u32 Unk_2771620;
Unk_b7e1b0_Result* Unk_b7e1b0(void*, u32, void*, u32, u32, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_1f234c4;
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

// 0x7100b7b4f0
void Unk_b7b4f0(void* a0, void* a1, u64 a2, u64 a3, u64 a4, void* a5, void* a6) {
    void** p1_ = static_cast<void**>(a1);
    {
        Unk_239a418_Ref<void> l0((*p1_));
        Unk_b7b5b0(a0, &l0, 9, a2, a3, a5);
    }
    Unk_b7b930(a0, Unk_Tag(), a4, a6);
}

// 0x7100b7b5b0
void Unk_b7b5b0(void* a0, void* a1, u32 a2, u64 a3, u64 a4, void* a5) {
    Unk_b7b5b0_Self* self = static_cast<Unk_b7b5b0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_b7b5b0_Arg5* p5_ = static_cast<Unk_b7b5b0_Arg5*>(a5);
    void* r0 = self->vf2(0x60, 8);
    Unk_23d1328* r1;
    {
        Unk_2771620_Scope s0(self);
        Unk_239a418_Ref<void> value(*p1_);
        r1 = new (r0) Unk_23d1328(self, &value, a2, 0x18);
    }
    Unk_23d1328* p0 = p5_->field_0;
    p5_->field_0 = r1;
    Unk_b7b5b0_Self** p1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_23d1328*>(p0)->~Unk_23d1328();
        p5_->field_8->vf3(p0, p5_->field_10, p5_->field_18);
        p1 = &p5_->field_8;
    } else {
        p1 = &p5_->field_8;
    }
    *p1 = self;
    *&p5_->field_10 = 0x60;
    *&p5_->field_18 = 8;
    u64* p3 = reinterpret_cast<u64*>(a3);
    u64* p4 = reinterpret_cast<u64*>(a4);
    u64* values0[24] = {
        &p3[0],  &p3[1],  &p3[2],  &p3[3],  &p3[4],  &p3[5],  &p3[6],  &p3[7],
        &p3[8],  &p3[9],  &p3[10], &p3[11], &p3[12], &p3[13], &p3[14], &p3[15],
        &p3[16], &p3[17], &p3[15], &p3[16], &p3[17], &p3[18], &p3[19], &p3[19],
    };
    u64* values1[24] = {
        &p4[0],  &p4[1],  &p4[2],  &p4[3],  &p4[4],  &p4[5],  &p4[6],  &p4[7],
        &p4[8],  &p4[9],  &p4[10], &p4[11], &p4[12], &p4[13], &p4[14], &p4[15],
        &p4[16], &p4[17], &p4[15], &p4[16], &p4[17], &p4[18], &p4[19], &p4[19],
    };
    s32 counts[24] = {
        Unk_One(), Unk_One(), Unk_One(), Unk_One(), Unk_One(), Unk_One(), Unk_One(), Unk_One(),
        Unk_One(), Unk_One(), Unk_One(), Unk_One(), Unk_One(), Unk_One(), Unk_One(), Unk_One(),
        Unk_One(), Unk_One(), Unk_One(), Unk_One(), Unk_One(), Unk_One(), Unk_One(), Unk_One(),
    };
    u32 v2 = Unk_1f234c4;
    for (u32 i = 0; i < 24; ++i) {
        Unk_b7e1b0_Result* result =
            Unk_b7e1b0(p5_->field_0, i, self, counts[i], v2, Unk_ByValue(Unk_239a418_Ref<void>()));
        for (s32 j = 0; j < counts[i]; ++j) {
            if (j < result->field_8) {
                Unk_b7e1b0_Result_38* p2 = result->field_38;
                if (p2->field_48 <= static_cast<u64>(j))
                    abort();
                Unk_b7b5b0_S0* p5 = &static_cast<Unk_b7b5b0_S0*>(p2->field_40)[j];
                u64 v0 = values0[i][j];
                u64 v1 = values1[i][j];
                p5->field_0 = v0;
                p5->field_8 = v1;
            }
        }
    }
}
