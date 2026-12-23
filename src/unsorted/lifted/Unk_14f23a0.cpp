// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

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
struct Unk_14f23a0_S0 {
    u8 _0[0x143];
    bool field_143;
};
PKMN_OFFSET_ASSERT(Unk_14f23a0_S0, field_143, 0x143);
struct Unk_14f23a0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14f23a0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14f23a0_Self_70;
struct Unk_14f23a0_Self_78;
struct Unk_14f23a0_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_14f23a0_Self_70* field_70;
    Unk_14f23a0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14f23a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14f23a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14f23a0_Self, field_78, 0x78);
struct Unk_14f23a0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14f23a0_Self_78, field_48, 0x48);
struct Unk_14f23a0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14f23a0_Self_70, field_48, 0x48);
struct Unk_14f24e0_S0 {
    u64 _0[0x28];
    bool field_140;
};
PKMN_OFFSET_ASSERT(Unk_14f24e0_S0, field_140, 0x140);
struct Unk_14f24e0_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14f24e0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14f24e0_Self_70;
struct Unk_14f24e0_Self_78;
struct Unk_14f24e0_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_14f24e0_Self_70* field_70;
    Unk_14f24e0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14f24e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14f24e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14f24e0_Self, field_78, 0x78);
struct Unk_14f24e0_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14f24e0_Self_78, field_48, 0x48);
struct Unk_14f24e0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14f24e0_Self_70, field_48, 0x48);
struct Unk_14f2620_S0 {
    u64 _0[0x28];
    bool field_140;
};
PKMN_OFFSET_ASSERT(Unk_14f2620_S0, field_140, 0x140);
struct Unk_14f2620_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14f2620_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14f2620_Self_70;
struct Unk_14f2620_Self_78;
struct Unk_14f2620_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_14f2620_Self_70* field_70;
    Unk_14f2620_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14f2620_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14f2620_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14f2620_Self, field_78, 0x78);
struct Unk_14f2620_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14f2620_Self_78, field_48, 0x48);
struct Unk_14f2620_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14f2620_Self_70, field_48, 0x48);
struct Unk_14f2750_S0 {
    u8 _0[0x143];
    bool field_143;
};
PKMN_OFFSET_ASSERT(Unk_14f2750_S0, field_143, 0x143);
struct Unk_14f2750_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14f2750_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14f2750_Self_70;
struct Unk_14f2750_Self_78;
struct Unk_14f2750_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_14f2750_Self_70* field_70;
    Unk_14f2750_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14f2750_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14f2750_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14f2750_Self, field_78, 0x78);
struct Unk_14f2750_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14f2750_Self_78, field_48, 0x48);
struct Unk_14f2750_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14f2750_Self_70, field_48, 0x48);
struct Unk_14f2890_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14f2890_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14f2890_S0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_14f2890_S0, field_60, 0x60);
struct Unk_14f2890_Self;
struct Unk_14f2890_Arg1 {
    Unk_14f2890_Self** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14f2890_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f2890_Arg1, field_8, 0x8);
struct Unk_14f2890_Self_70;
struct Unk_14f2890_Self_78;
struct Unk_14f2890_Self {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x18];
    Unk_14f2890_Self_70* field_70;
    Unk_14f2890_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_14f2890_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14f2890_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14f2890_Self, field_78, 0x78);
struct Unk_14f2890_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14f2890_Self_78, field_48, 0x48);
struct Unk_14f2890_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14f2890_Self_70, field_48, 0x48);
struct Unk_14f7720_Self_0_18;
struct Unk_14f7720_Self_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_14f7720_Self_0_18* field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_14f7720_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f7720_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14f7720_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14f7720_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14f7720_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14f7720_Self_0, field_28, 0x28);
struct Unk_14f7720_Arg1;
struct Unk_14f7720_Self {
    Unk_14f7720_Self_0* field_0;
    Unk_14f7720_Arg1* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_14f7720_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14f7720_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14f7720_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14f7720_Self, field_18, 0x18);
struct Unk_14f7720_Self_0_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_14f7720_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_14f7720_Self_0* vf2(u64, u64);
    virtual Unk_14f7720_Self_0_18* vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
bool Unk_14e8a40(void*);
extern u32 Unk_2771620;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_14f7720_Self_0_18* Unk_65d700();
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

// 0x71014f23a0
void Unk_14f23a0(Unk_239a418* a0, bool a1) {
    Unk_14f23a0_Self* self = reinterpret_cast<Unk_14f23a0_Self*>(a0);
    void* p0 = &self->field_50;
    if (Unk_14e8a40(p0)) {
        reinterpret_cast<Unk_14f23a0_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_143 = 1 != 0;
    }
    Unk_14f23a0_Self_78* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14f23a0_Self_78_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_14f23a0_Self_78_48*>(&p1->field_48)->vf3();
        Unk_14f23a0_Self_78* p2 = self->field_78;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14f23a0_Self_78_48*>(&p2->field_48)->vf2();
        }
        Unk_14f23a0(reinterpret_cast<Unk_239a418*>(p2), true);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14f23a0_Self_78_48*>(&p2->field_48)->vf3();
        }
    }
    if (!a1) {
        return;
    }
    Unk_14f23a0_Self_70* p3 = self->field_70;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14f23a0_Self_70_48*>(&p3->field_48)->vf2();
    reinterpret_cast<Unk_14f23a0_Self_70_48*>(&p3->field_48)->vf3();
    Unk_14f23a0_Self_70* p4 = self->field_70;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14f23a0_Self_70_48*>(&p4->field_48)->vf2();
    }
    Unk_14f23a0(reinterpret_cast<Unk_239a418*>(p4), true);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14f23a0_Self_70_48*>(&p4->field_48)->vf3();
}

// 0x71014f24e0
void Unk_14f24e0(Unk_239a418* a0, bool a1) {
    Unk_14f24e0_Self* self = reinterpret_cast<Unk_14f24e0_Self*>(a0);
    void* p0 = &self->field_50;
    if (Unk_14e8a40(p0)) {
        reinterpret_cast<Unk_14f24e0_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_140 = 1 != 0;
    }
    Unk_14f24e0_Self_78* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14f24e0_Self_78_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_14f24e0_Self_78_48*>(&p1->field_48)->vf3();
        Unk_14f24e0_Self_78* p2 = self->field_78;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14f24e0_Self_78_48*>(&p2->field_48)->vf2();
        }
        Unk_14f24e0(reinterpret_cast<Unk_239a418*>(p2), true);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14f24e0_Self_78_48*>(&p2->field_48)->vf3();
        }
    }
    if (!a1) {
        return;
    }
    Unk_14f24e0_Self_70* p3 = self->field_70;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14f24e0_Self_70_48*>(&p3->field_48)->vf2();
    reinterpret_cast<Unk_14f24e0_Self_70_48*>(&p3->field_48)->vf3();
    Unk_14f24e0_Self_70* p4 = self->field_70;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14f24e0_Self_70_48*>(&p4->field_48)->vf2();
    }
    Unk_14f24e0(reinterpret_cast<Unk_239a418*>(p4), true);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14f24e0_Self_70_48*>(&p4->field_48)->vf3();
}

// 0x71014f2620
void Unk_14f2620(Unk_239a418* a0, bool a1) {
    Unk_14f2620_Self* self = reinterpret_cast<Unk_14f2620_Self*>(a0);
    void* p0 = &self->field_50;
    if (Unk_14e8a40(p0)) {
        reinterpret_cast<Unk_14f2620_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_140 = false;
    }
    Unk_14f2620_Self_78* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14f2620_Self_78_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_14f2620_Self_78_48*>(&p1->field_48)->vf3();
        Unk_14f2620_Self_78* p2 = self->field_78;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14f2620_Self_78_48*>(&p2->field_48)->vf2();
        }
        Unk_14f2620(reinterpret_cast<Unk_239a418*>(p2), true);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14f2620_Self_78_48*>(&p2->field_48)->vf3();
        }
    }
    if (!a1) {
        return;
    }
    Unk_14f2620_Self_70* p3 = self->field_70;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14f2620_Self_70_48*>(&p3->field_48)->vf2();
    reinterpret_cast<Unk_14f2620_Self_70_48*>(&p3->field_48)->vf3();
    Unk_14f2620_Self_70* p4 = self->field_70;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14f2620_Self_70_48*>(&p4->field_48)->vf2();
    }
    Unk_14f2620(reinterpret_cast<Unk_239a418*>(p4), true);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14f2620_Self_70_48*>(&p4->field_48)->vf3();
}

// 0x71014f2750
void Unk_14f2750(Unk_239a418* a0, bool a1) {
    Unk_14f2750_Self* self = reinterpret_cast<Unk_14f2750_Self*>(a0);
    void* p0 = &self->field_50;
    if (Unk_14e8a40(p0)) {
        reinterpret_cast<Unk_14f2750_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_143 = 1 != 0;
    }
    Unk_14f2750_Self_78* p1 = self->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14f2750_Self_78_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_14f2750_Self_78_48*>(&p1->field_48)->vf3();
        Unk_14f2750_Self_78* p2 = self->field_78;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14f2750_Self_78_48*>(&p2->field_48)->vf2();
        }
        Unk_14f2750(reinterpret_cast<Unk_239a418*>(p2), true);
        if (p2 != nullptr) {
            reinterpret_cast<Unk_14f2750_Self_78_48*>(&p2->field_48)->vf3();
        }
    }
    if (!a1) {
        return;
    }
    Unk_14f2750_Self_70* p3 = self->field_70;
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14f2750_Self_70_48*>(&p3->field_48)->vf2();
    reinterpret_cast<Unk_14f2750_Self_70_48*>(&p3->field_48)->vf3();
    Unk_14f2750_Self_70* p4 = self->field_70;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14f2750_Self_70_48*>(&p4->field_48)->vf2();
    }
    Unk_14f2750(reinterpret_cast<Unk_239a418*>(p4), true);
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14f2750_Self_70_48*>(&p4->field_48)->vf3();
}

// 0x71014f2890
void Unk_14f2890(Unk_239a418* a0, void* a1, bool a2) {
    Unk_14f2890_Self* self = reinterpret_cast<Unk_14f2890_Self*>(a0);
    Unk_14f2890_Arg1* p1_ = static_cast<Unk_14f2890_Arg1*>(a1);
    void* p0 = &self->field_50;
    if (Unk_14e8a40(p0) &&
        reinterpret_cast<Unk_14f2890_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_60 ==
            p1_->field_8) {
        Unk_14f2890_Self** p1 = p1_->field_0;
        if (*p1 == nullptr) {
            *p1 = self;
        }
    }
    Unk_14f2890_Self_78* p2 = self->field_78;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14f2890_Self_78_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_14f2890_Self_78_48*>(&p2->field_48)->vf3();
        Unk_14f2890_Self_78* p3 = self->field_78;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_14f2890_Self_78_48*>(&p3->field_48)->vf2();
        }
        Unk_14f2890(reinterpret_cast<Unk_239a418*>(p3), p1_, true);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_14f2890_Self_78_48*>(&p3->field_48)->vf3();
        }
    }
    if (!a2) {
        return;
    }
    Unk_14f2890_Self_70* p4 = self->field_70;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14f2890_Self_70_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_14f2890_Self_70_48*>(&p4->field_48)->vf3();
    Unk_14f2890_Self_70* p5 = self->field_70;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_14f2890_Self_70_48*>(&p5->field_48)->vf2();
    }
    Unk_14f2890(reinterpret_cast<Unk_239a418*>(p5), p1_, true);
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_14f2890_Self_70_48*>(&p5->field_48)->vf3();
}

// 0x71014f7720
Unk_14f7720_Self_0_18* Unk_14f7720(void* a0, void* a1) {
    Unk_14f7720_Self* self = static_cast<Unk_14f7720_Self*>(a0);
    Unk_14f7720_Arg1* p1_ = static_cast<Unk_14f7720_Arg1*>(a1);
    memset(self, 0, 0x20);
    Unk_14f7720_Self_0* r0 = p1_->vf2(0x30, 8);
    Unk_14f7720_Self_0_18* p2;
    {
        Unk_2771620_Scope s0(p1_);
        memset(r0, 0, 0x30);
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        Unk_14f7720_Self_0_18* p1;
        if (r1 != nullptr) {
            u64 v0 = r1->field_80;
            if (v0 != 0) {
                Unk_14f7720_Self_0_18* p0 =
                    reinterpret_cast<Unk_14f7720_Self_0_18**>(reinterpret_cast<u8*>(r1) - 0x8)[v0];
                p1 = p0;
            } else {
                p1 = nullptr;
            }
        } else {
            p1 = nullptr;
        }
        if (p1 == nullptr) {
            Unk_14f7720_Self_0_18* r2 = Unk_65d700();
            p2 = r2;
        } else {
            p2 = p1;
        }
        r0->field_18 = p2;
        r0->field_20 = 0;
        r0->field_28 = 0;
    }
    Unk_14f7720_Self_0* p3 = self->field_0;
    self->field_0 = r0;
    Unk_14f7720_Self_0_18* p4;
    Unk_14f7720_Arg1** p5;
    if (p3 != nullptr) {
        u64 v1 = p3->field_0;
        if (v1 != 0) {
            p3->field_8 = v1;
            p3->field_18->vf3(v1, p3->field_10 - v1, 8);
        }
        Unk_14f7720_Self_0_18* r3 = self->field_8->vf3(p3, self->field_10, self->field_18);
        p4 = r3;
        p5 = &self->field_8;
    } else {
        p4 = p2;
        p5 = &self->field_8;
    }
    *p5 = p1_;
    *&self->field_10 = 0x30;
    *&self->field_18 = 8;
    return p4;
}
