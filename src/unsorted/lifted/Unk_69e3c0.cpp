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
namespace bcat {
struct DeliveryCacheProgress;
}
}  // namespace nn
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
struct Unk_69e3c0_Local60_0;
struct Unk_69e3c0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_69e3c0_Local60_0* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_69e3c0_Local60_0 {
    virtual void vf0();
    u64 field_8;
    u8 field_10[0x38];
    u64 field_48;
    u8 _50[0x218];
    u32 field_268;
    u8 _26c[0x4];
    Unk_69e3c0_Local60_0* field_270;
};
PKMN_OFFSET_ASSERT(Unk_69e3c0_Local60_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69e3c0_Local60_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69e3c0_Local60_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_69e3c0_Local60_0, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_69e3c0_Local60_0, field_270, 0x270);
struct nn::bcat::DeliveryCacheProgress {
    DeliveryCacheProgress();
};
struct Unk_69e3c0_Local60 {
    Unk_69e3c0_Local60_0* field_0;
    Unk_69e3c0_Self_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_69e3c0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_69e3c0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69e3c0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69e3c0_Local60, field_18, 0x18);
struct Unk_69e3c0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_69e3c0_Local60 vf2();
};
struct Unk_69e3c0_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_69e3c0_Self_50_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69e3c0_Self_50_20, field_48, 0x48);
struct Unk_69e3c0_Self_50;
struct Unk_69e3c0_Self {
    u64 _0[0x1];
    Unk_69e3c0_Self_8* field_8;
    u8 _10[0x40];
    Unk_69e3c0_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_69e3c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69e3c0_Self, field_50, 0x50);
struct Unk_69e3c0_Self_50 {
    u64 _0[0x4];
    Unk_69e3c0_Self_50_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_69e3c0_Self_50, field_20, 0x20);
struct __attribute__((visibility("hidden"))) Unk_23a23d0 {
    virtual ~Unk_23a23d0();
    virtual void vf2();
    virtual void vf3();
    Unk_23a23d0() {}
};
class Unk_24141d8;
extern u32 Unk_2771620;
void Unk_69eb70(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2778b6c __attribute__((visibility("hidden")));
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

// 0x710069e3c0
u64 Unk_69e3c0(void* a0, const Unk_239a418_Ref<Unk_24141d8>& a1) {
    Unk_69e3c0_Self* self = static_cast<Unk_69e3c0_Self*>(a0);
    Unk_69e3c0_Arg1_0* const* p1_ = reinterpret_cast<Unk_69e3c0_Arg1_0* const*>(&a1.m_ptr);
    Unk_69e3c0_Local60 l0;
    Unk_69e3c0_Self_50* p0;
    Unk_69e3c0_Self_8* p1;
    Unk_69e3c0_Local60_0* r0;
    nn::bcat::DeliveryCacheProgress* p2;
    u32 v0;
    Unk_69e3c0_Self_50_20* p3;
    Unk_69e3c0_Local60_0* p4;
    Unk_69e3c0_Local60_0* p5;
    Unk_69e3c0_Local60_0* p6;
    Unk_69e3c0_Local60_0* p7;
    u64 v1;
label0:;
    p0 = self->field_50;
    if (!(p0->field_20->field_48 > 9)) {
    label1:;
        p1 = self->field_8;
        r0 = p1->vf2(0x278, 8);
        {
            Unk_2771620_Scope s0(p1);
            p2 = reinterpret_cast<nn::bcat::DeliveryCacheProgress*>(r0->field_10);
            v0 = Unk_2778b6c + 1;
            Unk_2778b6c = v0;
            new (r0) Unk_23a23d0;
            r0->field_8 = static_cast<u64>(v0);
            new (p2) nn::bcat::DeliveryCacheProgress();
            r0->field_268 = 1;
            r0->field_270 = nullptr;
        }
        p3 = p0->field_20;
        l0.field_0 = r0;
        l0.field_8 = p1;
        l0.field_10 = 0x278;
        l0.field_18 = 8;
        Unk_69eb70(p3, &l0);
        p4 = l0.field_0;
        l0.field_0 = nullptr;
        if (p4 != nullptr) {
        label2:;
            p4->vf0();
            l0.field_8->vf3(p4, l0.field_10, l0.field_18);
        }
    label3:;
        new (&l0) Unk_69e3c0_Local60((*p1_)->vf2());
        p5 = l0.field_0;
        l0.field_0 = nullptr;
        if (p5 != nullptr) {
        label4:;
            reinterpret_cast<Unk_69e3c0_Local60_0_48*>(&p5->field_48)->vf2();
        }
    label5:;
        p6 = r0->field_270;
        r0->field_270 = p5;
        if (p6 != nullptr) {
        label6:;
            reinterpret_cast<Unk_69e3c0_Local60_0_48*>(&p6->field_48)->vf3();
        }
    label7:;
        if (p5 != nullptr) {
        label8:;
            reinterpret_cast<Unk_69e3c0_Local60_0_48*>(&p5->field_48)->vf3();
        }
    label9:;
        p7 = l0.field_0;
        if (p7 != nullptr) {
        label10:;
            reinterpret_cast<Unk_69e3c0_Local60_0_48*>(&p7->field_48)->vf3();
            l0.field_0 = nullptr;
        }
    label11:;
        v1 = r0->field_8;
    label12:;
        return v1;
    }
label13:;
label14:;
    return static_cast<u64>(-1);
}
