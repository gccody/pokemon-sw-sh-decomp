// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_bb5e90;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_23b8128;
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
struct Unk_bb32b0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23b8128<Unk_bb5e90>* vf2(u64, u64);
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
struct Unk_bb32b0_Self_1d0_2a8;
template <>
struct Unk_23b8128<Unk_bb5e90> {
    Unk_23b8128(Unk_239a418_Allocator*, u8);
    u64 _0[0x1];
    Unk_bb32b0_Self_8* field_8;
    Unk_23b8128<Unk_bb5e90>* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x80];
    u8 field_d0[0x30];
    u64 field_100;
    u8 _108[0x198];
    void* field_2a0;
    Unk_bb32b0_Self_1d0_2a8* field_2a8;
    u8 _2b0[0x10];
    void* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_bb5e90>, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_bb5e90>, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_bb5e90>, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_bb5e90>, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_bb5e90>, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_bb5e90>, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_bb5e90>, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_bb5e90>, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_bb5e90>, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23b8128<Unk_bb5e90>, field_2c0, 0x2c0);
struct Unk_bb32b0_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb32b0_Self_1d8;
struct Unk_bb32b0_Self {
    u64 _0[0x1];
    Unk_bb32b0_Self_8* field_8;
    u8 _10[0x188];
    u8 field_198[0x8];
    u8 field_1a0[0x2b];
    bool field_1cb;
    u8 _1cc[0x4];
    Unk_23b8128<Unk_bb5e90>* field_1d0;
    Unk_bb32b0_Self_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_bb32b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bb32b0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_bb32b0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_bb32b0_Self, field_1cb, 0x1cb);
PKMN_OFFSET_ASSERT(Unk_bb32b0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_bb32b0_Self, field_1d8, 0x1d8);
struct Unk_bb32b0_Local38 {
    Unk_bb32b0_Local38() {}
    Unk_bb32b0_Local38(const Unk_bb32b0_Local38&);
    Unk_bb32b0_Self_1d8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bb32b0_Local38, field_0, 0x0);
struct Unk_bb32b0_Self_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bb32b0_Self_1d0_2a8 {
    u64 _0[0x2d];
    void* field_168;
};
PKMN_OFFSET_ASSERT(Unk_bb32b0_Self_1d0_2a8, field_168, 0x168);
struct Unk_6ae890_Result_40;
struct Unk_6ae890_Result {
    u64 _0[0x8];
    Unk_6ae890_Result_40* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6ae890_Result, field_48, 0x48);
struct Unk_6ae890_Result_40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_6ae890_Result_40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6ae890_Result_40, field_8, 0x8);
struct Unk_bb32b0_Self_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bb32b0_Self_1d8, field_48, 0x48);
extern u32 Unk_2771620;
Unk_6ae890_Result* Unk_6ae890(void*);
void Unk_6d7610(void*, u64);
Unk_bb32b0_Local38 Unk_bb6eb0(void*, u16, u64, bool);
struct Unk_bb3860_Params;
template <class T>
void Unk_11f2320(void*, u16, bool);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_24ba170;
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

// 0x7100bb32b0
bool Unk_bb32b0(void* a0) {
    Unk_bb32b0_Self* self = static_cast<Unk_bb32b0_Self*>(a0);
    void* p0 = Unk_24ba170;
    Unk_bb32b0_Self_8* p1 = self->field_8;
    Unk_23b8128<Unk_bb5e90>* r0;
    {
        Unk_2771620_Scope s0(p1);
        r0 = p1->vf2(0x380, 0x10);
        if (r0 == nullptr) {
            p1->vf23();
        }
        new (r0) Unk_23b8128<Unk_bb5e90>(reinterpret_cast<Unk_239a418_Allocator*>(p1), 0x5a);
        r0->field_8 = p1;
        r0->field_10 = r0;
        r0->field_18 = 0x380;
        r0->field_20 = 0x10;
    }
    if (r0 != nullptr) {
        reinterpret_cast<Unk_bb32b0_Self_1d0_48*>(&r0->field_48)->vf2();
    }
    Unk_23b8128<Unk_bb5e90>* p2 = self->field_1d0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_bb32b0_Self_1d0_48*>(&p2->field_48)->vf3();
        self->field_1d0 = nullptr;
    }
    self->field_1d0 = r0;
    Unk_6ae890_Result* r1 = Unk_6ae890(p0);
    u64 v0 = r1->field_48;
    if (v0 != 2) {
        return false;
    }
    Unk_6ae890_Result_40* p3 = r1->field_40;
    Unk_23b8128<Unk_bb5e90>* p4 = self->field_1d0;
    u64 v1 = p3->field_0;
    void* p5 = p4->field_2a0;
    Unk_6d7610(p5, v1);
    Unk_23b8128<Unk_bb5e90>* p6 = self->field_1d0;
    u64 v2 = p3->field_8;
    void* p7 = p6->field_2a0;
    Unk_6d7610(p7, v2);
    Unk_23b8128<Unk_bb5e90>* p8 = self->field_1d0;
    u64 v3 = p8->field_100;
    void* p9 = p8->field_d0;
    p8->field_100 = v3 + 1;
    Unk_bb32b0_Local38 l0 = Unk_bb6eb0(p9, static_cast<u16>(v3), 0, false);
    Unk_bb32b0_Self_1d8* p10 = self->field_1d8;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_bb32b0_Self_1d8_48*>(&p10->field_48)->vf3();
        self->field_1d8 = nullptr;
    }
    Unk_bb32b0_Self_1d8* p11 = l0.field_0;
    Unk_23b8128<Unk_bb5e90>* p12 = self->field_1d0;
    self->field_1d8 = p11;
    Unk_11f2320<Unk_bb3860_Params>(p12, 0, true);
    Unk_23b8128<Unk_bb5e90>* p13 = self->field_1d0;
    p13->field_2c0 = self->field_198;
    Unk_23b8128<Unk_bb5e90>* p14 = self->field_1d0;
    Unk_bb32b0_Self_1d0_2a8* p15 = p14->field_2a8;
    if (p15 != nullptr) {
        p15->field_168 = self->field_1a0;
    }
    self->field_1cb = false;
    return true;
}
