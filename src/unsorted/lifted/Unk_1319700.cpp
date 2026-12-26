// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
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
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_23bc550;
struct Unk_1319700_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bc550* vf2(u64, u64);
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23bc550 {
    Unk_23bc550(u64);
    u64 _0[0x1];
    Unk_1319700_Arg1* field_8;
    Unk_23bc550* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bc550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_48, 0x48);
struct Unk_1319700_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1319700_S0 {
    u32 field_0;
    u8 _4[0x4];
    Unk_23bc550* field_8;
    u32 field_10;
    u8 field_14;
    u8 _15[0x3];
};
PKMN_OFFSET_ASSERT(Unk_1319700_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1319700_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1319700_S0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1319700_S0, field_14, 0x14);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_131d130_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_131d130_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_131d130_Self_18b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_131d130_Self {
    u64 _0[0x1];
    Unk_131d130_Self_8* field_8;
    u8 _10[0x1898];
    u32 field_18a8;
    u32 field_18ac;
    Unk_23a0e68* field_18b0;
    Unk_23a0e68* field_18b8;
};
PKMN_OFFSET_ASSERT(Unk_131d130_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_131d130_Self, field_18a8, 0x18a8);
PKMN_OFFSET_ASSERT(Unk_131d130_Self, field_18ac, 0x18ac);
PKMN_OFFSET_ASSERT(Unk_131d130_Self, field_18b0, 0x18b0);
PKMN_OFFSET_ASSERT(Unk_131d130_Self, field_18b8, 0x18b8);
extern u32 Unk_2771620;
bool Unk_135a1a0(Unk_239a418*, u64);
u32 Unk_8e04c0(void*, u8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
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

// 0x7101319700
u32 Unk_1319700(u64 a0, void* a1, u32 a2, void* a3, u32 a4) {
    Unk_1319700_Arg1* p1_ = static_cast<Unk_1319700_Arg1*>(a1);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(Unk_24ba4e0->field_1b8));
    u32 v5;
    if (a4 != 0) {
        u64 v0 = 0;
        Unk_1319700_S0* p1 = reinterpret_cast<Unk_1319700_S0*>(
            reinterpret_cast<u8*>(static_cast<Unk_Stride<0x18>*>(reinterpret_cast<void*>(a0)) +
                                  a2) +
            0x78);
        u32 v1 = a2;
        do {
            u8 v2 = static_cast<u8*>(a3)[v0];
            bool v3;
            switch (v2) {
                case 2:
                case 5:
                case 8: {
                    v3 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p0.m_ptr), 0xbf8cdf02032a1569);
                    break;
                }
                default: {
                    v3 = true;
                    break;
                }
            }
            Unk_1319700_S0* p3;
            u32 v4;
            if (v3) {
                Unk_23bc550* r0;
                {
                    Unk_2771620_Scope s0(p1_);
                    r0 = p1_->vf2(0x190, 0x10);
                    if (r0 == nullptr) {
                        p1_->vf23();
                    }
                    new (r0) Unk_23bc550(reinterpret_cast<u64>(p1_));
                    r0->field_8 = p1_;
                    r0->field_10 = r0;
                    r0->field_18 = 0x190;
                    r0->field_20 = 0x10;
                }
                if (r0 != nullptr) {
                    reinterpret_cast<Unk_1319700_Result_48*>(&r0->field_48)->vf2();
                }
                Unk_23bc550* p2 = p1->field_8;
                if (p2 != nullptr) {
                    reinterpret_cast<Unk_1319700_Result_48*>(&p2->field_48)->vf3();
                    p1->field_8 = nullptr;
                }
                p1->field_8 = r0;
                p1->field_0 = static_cast<u8*>(a3)[v0];
                p1->field_10 = Unk_8e04c0(r0, static_cast<u8*>(a3)[v0]);
                p1->field_14 = static_cast<u8*>(a3)[v0];
                p3 = p1 + 1;
                v4 = v1 + 1;
            } else {
                p3 = p1;
                v4 = v1;
            }
            v0 = v0 + 1;
            p1 = p3;
            v1 = v4;
        } while (v0 < a4);
        v5 = v1;
    } else {
        v5 = a2;
    }
    return v5;
}

// 0x710131d130
void Unk_131d130(void* a0) {
    Unk_131d130_Self* self = static_cast<Unk_131d130_Self*>(a0);
    Unk_131d130_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a0e68* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a0e68(0x40);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_131d130_Self_18b0_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p1 = self->field_18b0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_131d130_Self_18b0_48*>(&p1->field_48)->vf3();
        self->field_18b0 = nullptr;
    }
    self->field_18b0 = r1;
    self->field_18a8 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r2->field_80;
    if (v1 <= 0xf) {
        reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p0);
    } else {
        abort();
    }
    ++r2->field_80;
    Unk_23a0e68* r3 = p0->vf2(0x80, 8);
    if (r3 == nullptr) {
        p0->vf23();
    }
    new (r3) Unk_23a0e68(0x40);
    r3->field_8 = p0;
    r3->field_10 = r3;
    r3->field_18 = 0x80;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_131d130_Self_18b0_48*>(&r3->field_48)->vf2();
    }
    Unk_23a0e68* p2 = self->field_18b8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_131d130_Self_18b0_48*>(&p2->field_48)->vf3();
        self->field_18b8 = nullptr;
    }
    self->field_18b8 = r3;
    self->field_18ac = 0;
}
